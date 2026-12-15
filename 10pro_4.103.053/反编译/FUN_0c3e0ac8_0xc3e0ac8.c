// FUN_0c3e0ac8 @ 0xc3e0ac8  (thumb)

void FUN_0c3e0ac8(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  uint uStack_38;
  int iStack_34;
  
  iVar2 = *(int *)(param_1 + 0x68);
  do {
    if (iVar2 == 0) {
LAB_0c3e0b64:
      if ((*(int *)(param_1 + 0x74) == 0) && (*(int *)(param_1 + -4) != 0)) {
        uVar7 = 0x2cc1b31c;
        FUN_0c3e0664(3,0x2cc1b2f0,0x2cc1b31c,0x11f,0x2cc1b290,0x2cc1b31c);
        uVar4 = *(uint *)(param_1 + -8);
        uVar6 = *(undefined4 *)
                 ((*(undefined4 **)(param_1 + -0x14))[uVar4 >> 10] + (uVar4 & 0x3ff) * 4);
        *(int *)(param_1 + -4) = *(int *)(param_1 + -4) + -1;
        *(uint *)(param_1 + -8) = uVar4 + 1;
        if (0x7ff < uVar4 + 1) {
          FUN_0c9c1eac(**(undefined4 **)(param_1 + -0x14),0x1000);
          *(int *)(param_1 + -0x14) = *(int *)(param_1 + -0x14) + 4;
          *(int *)(param_1 + -8) = *(int *)(param_1 + -8) + -0x400;
        }
        iVar2 = FUN_0c283d44(uVar6);
        if (iVar2 < 0) {
          FUN_0c3e0664(3,0x2cc1b338,0x2cc1b31c,0x124,0x2cc1b31c,uVar7);
        }
        iVar2 = FUN_0c283e08(uVar6,&UNK_0c3e0ead);
        if (iVar2 < 0) {
          FUN_0c3e0664(3,0x2cc1143c,0x2cc1b31c,0x129,0x2cc1b290,0x2cc1b31c);
        }
      }
      return;
    }
    iVar2 = *(int *)(param_1 + 100);
    uVar7 = *(undefined4 *)(iVar2 + 0x14);
    uVar8 = *(uint *)(iVar2 + 0x18);
    iVar5 = *(int *)(iVar2 + 0x28);
    iVar9 = *(int *)(iVar2 + 0x1c);
    uVar6 = *(undefined4 *)(iVar2 + 8);
    FUN_0ca4f97c(&uStack_38,0);
    uVar4 = iVar5 / 1000;
    iVar5 = (iStack_34 - iVar9) - (uint)(uStack_38 < uVar8);
    iVar2 = (int)uVar4 >> 0x1f;
    bVar10 = uVar4 < uStack_38 - uVar8;
    if ((int)((iVar2 - iVar5) - (uint)bVar10) < 0 ==
        (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)bVar10))) {
      if (*(int *)(param_1 + 0x68) != 0) {
        return;
      }
      goto LAB_0c3e0b64;
    }
    FUN_0c3e0664(3,0x2cc1b2b0,0x2cc1b31c,0x115,0x2cc1b290,0x2cc1b31c);
    FUN_0c3a0ce0(uVar6,uVar7,0xcc,0x2cc1b2d8);
    piVar1 = *(int **)(param_1 + 100);
    piVar3 = (int *)piVar1[1];
    *(int **)(*piVar1 + 4) = piVar3;
    *piVar3 = *piVar1;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
    FUN_0c9c1eac(piVar1,0x30);
    iVar2 = *(int *)(param_1 + 0x68);
  } while( true );
}


