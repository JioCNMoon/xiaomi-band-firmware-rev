// FUN_0c24c8cc @ 0xc24c8cc  (thumb)

int FUN_0c24c8cc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iStack_2c;
  
  if (*(int *)(param_1 + 0x4b4) == 0) {
    iVar6 = *(int *)(param_1 + 0x668);
joined_r0x0c24c9fe:
    if ((iVar6 != 0) && ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x1a) < 0)) {
      iStack_2c = 0;
LAB_0c24c908:
      iVar6 = *(int *)(param_1 + 0xcc0);
      if (iVar6 == 0) {
        iVar6 = *(int *)(param_2 + 0x50);
      }
      if (((*(int *)(*(int *)(param_2 + 0x1c4) + 0x44) << 0x1e < 0) ||
          (iVar1 = FUN_0c2611c0(0x2cb4162c,iVar6), iVar1 != 0)) ||
         (iVar1 = func_0x0c4c9518(iVar6,0x2cb42b3c), iVar1 == 0)) {
        bVar7 = true;
      }
      else {
        iVar1 = func_0x0c4c9518(iVar6,0x2cb431d4);
        bVar7 = iVar1 == 0;
      }
      FUN_0c25fcb0(param_1,2);
      piVar2 = (int *)FUN_0c23dbd8(param_1,*(undefined4 *)(param_1 + 0x668),iVar6,
                                   *(undefined4 *)(param_1 + 0xc2c),bVar7);
      FUN_0c25fcd8(param_1,2);
      if (piVar2 == (int *)0x0) {
        if (iStack_2c != 0) goto LAB_0c24ca24;
      }
      else {
        iVar6 = 0;
        iVar1 = 8;
        piVar8 = piVar2;
        do {
          iVar10 = piVar8[2];
          if (iVar10 != 0) {
            if (iVar6 == 0) {
              iVar10 = FUN_0c240ccc(param_3,0x2cb431d8,8);
              if (iVar10 != 0) goto LAB_0c24cab2;
              iVar9 = piVar8[1];
              iVar3 = func_0x0c4c85b0(iVar9);
              iVar10 = piVar8[2];
              iVar4 = func_0x0c4c85b0(iVar10);
              iVar3 = iVar4 + iVar3 + 1;
              if (0x1ffd < (uint)(iVar3 + iVar1)) goto LAB_0c24cac0;
              uVar5 = 0x2cb31d9c;
            }
            else {
              iVar9 = piVar8[1];
              iVar3 = func_0x0c4c85b0(iVar9);
              iVar4 = func_0x0c4c85b0(iVar10);
              iVar3 = iVar3 + iVar4 + 1;
              if (0x1ffd < (uint)(iVar1 + iVar3)) {
LAB_0c24cac0:
                if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                  FUN_0c23f820(param_1,0x2cb431e4,iVar9);
                }
                FUN_0c23e100(piVar2);
                goto LAB_0c24ca96;
              }
              uVar5 = 0x2cb431c8;
            }
            iVar10 = FUN_0c240e3c(param_3,0x2cb43224,uVar5,iVar9,iVar10);
            if (iVar10 != 0) {
LAB_0c24cab2:
              FUN_0c23e100(piVar2);
              return iVar10;
            }
            iVar10 = iVar6;
            if (iVar6 != 0) {
              iVar10 = 1;
            }
            iVar6 = iVar6 + 1;
            iVar1 = iVar1 + iVar10 * 2 + iVar3;
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
        FUN_0c23e100(piVar2);
        if (iStack_2c != 0) {
          if (iVar6 == 0) goto LAB_0c24ca24;
          uVar5 = 0x2cb431c8;
          goto LAB_0c24ca38;
        }
LAB_0c24ca96:
        if (iVar6 != 0) goto LAB_0c24ca9c;
      }
    }
LAB_0c24ca02:
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0c2617ec(param_1,0x2cb431cc,6);
    iVar6 = *(int *)(param_1 + 0x668);
    if (iVar1 != 0) goto joined_r0x0c24c9fe;
    iStack_2c = *(int *)(param_1 + 0x4b4);
    if ((iVar6 != 0) && ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x1a) < 0)) goto LAB_0c24c908;
    if (iStack_2c == 0) goto LAB_0c24ca02;
LAB_0c24ca24:
    iVar6 = FUN_0c240ccc(param_3,0x2cb431d8,8);
    if (iVar6 != 0) {
      return iVar6;
    }
    uVar5 = 0x2cb31d9c;
    iVar6 = 0;
LAB_0c24ca38:
    iVar1 = FUN_0c240e3c(param_3,0x2cb4c494,uVar5,iStack_2c);
    if ((iVar6 != -1) && (iVar1 == 0)) {
LAB_0c24ca9c:
      iVar6 = FUN_0c240ccc(param_3,0x2cb66f84,2);
      return iVar6;
    }
  }
  return iVar1;
}


