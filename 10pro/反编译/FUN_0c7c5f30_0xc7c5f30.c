// FUN_0c7c5f30 @ 0xc7c5f30  (thumb)

void FUN_0c7c5f30(int param_1)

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
  
  iVar2 = *(int *)(param_1 + 0x90);
  do {
    if (iVar2 == 0) {
LAB_0c7c5fd2:
      if ((*(int *)(param_1 + 0x9c) == 0) && (*(int *)(param_1 + -4) != 0)) {
        uVar7 = 0x2cc920d4;
        FUN_0c7c5b70(3,0x2cc920a8,0x2cc920d4,0x116,0x2cc92088,0x2cc920d4);
        uVar4 = *(uint *)(param_1 + -8);
        uVar6 = *(undefined4 *)
                 ((*(undefined4 **)(param_1 + -0x14))[uVar4 >> 10] + (uVar4 & 0x3ff) * 4);
        *(int *)(param_1 + -4) = *(int *)(param_1 + -4) + -1;
        *(uint *)(param_1 + -8) = uVar4 + 1;
        if (0x7ff < uVar4 + 1) {
          FUN_0c688864(**(undefined4 **)(param_1 + -0x14),0x1000);
          *(int *)(param_1 + -0x14) = *(int *)(param_1 + -0x14) + 4;
          *(int *)(param_1 + -8) = *(int *)(param_1 + -8) + -0x400;
        }
        iVar2 = FUN_0c2266f8(uVar6);
        if (iVar2 < 0) {
          FUN_0c7c5b70(3,0x2cc92130,0x2cc920d4,0x11b,0x2cc920d4,uVar7);
        }
        iVar2 = FUN_0c226788(uVar6,&UNK_0c88631d);
        if (iVar2 < 0) {
          FUN_0c7c5b70(3,0x2cc917f8,0x2cc920d4,0x120,0x2cc92088,0x2cc920d4);
        }
      }
      return;
    }
    iVar2 = *(int *)(param_1 + 0x8c);
    uVar7 = *(undefined4 *)(iVar2 + 0x14);
    uVar8 = *(uint *)(iVar2 + 0x18);
    iVar5 = *(int *)(iVar2 + 0x28);
    iVar9 = *(int *)(iVar2 + 0x1c);
    uVar6 = *(undefined4 *)(iVar2 + 8);
    FUN_0c1315c8(&uStack_38,0);
    uVar4 = iVar5 / 1000;
    iVar5 = (iStack_34 - iVar9) - (uint)(uStack_38 < uVar8);
    iVar2 = (int)uVar4 >> 0x1f;
    bVar10 = uVar4 < uStack_38 - uVar8;
    if ((int)((iVar2 - iVar5) - (uint)bVar10) < 0 ==
        (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)bVar10))) {
      if (*(int *)(param_1 + 0x90) != 0) {
        return;
      }
      goto LAB_0c7c5fd2;
    }
    FUN_0c7c5b70(3,0x2cc920f0,0x2cc920d4,0x10c,0x2cc92088,0x2cc920d4);
    charger_fault_proc(uVar6,uVar7,0xcc,0x2cc92118);
    piVar1 = *(int **)(param_1 + 0x8c);
    piVar3 = (int *)piVar1[1];
    *(int **)(*piVar1 + 4) = piVar3;
    *piVar3 = *piVar1;
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + -1;
    FUN_0c688864(piVar1,0x30);
    iVar2 = *(int *)(param_1 + 0x90);
  } while( true );
}


