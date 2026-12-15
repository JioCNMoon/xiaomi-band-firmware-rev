// FUN_0c6ab0f8 @ 0xc6ab0f8  (thumb)

short FUN_0c6ab0f8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  short sVar8;
  int iVar9;
  undefined8 uVar10;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x14) == 0)) ||
     (iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc624d0,0x2cc67b4c,0), iVar1 == 0)) {
    return 0;
  }
  uVar5 = (uint)*(ushort *)(param_1 + 0xe);
  if (uVar5 == 0) {
    sVar8 = 0;
  }
  else {
    uVar6 = 0;
    sVar8 = 0;
    do {
      iVar9 = *(int *)(*(int *)(param_1 + 0x14) + uVar6 * 0xc);
      if (iVar9 != 0) {
        iVar2 = (**(code **)(iRam200eb21c + 0xc))(iVar9);
        if (iVar2 != 0) {
          for (piVar7 = *(int **)(iVar1 + 8); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
            iVar2 = FUN_0c1ff808(piVar7,0x2cc1b6f0);
            if ((iVar2 != 0) && (iVar3 = FUN_0c200298(), iVar3 != 0)) {
              uVar10 = FUN_0c1fefc0(iVar2);
              uVar4 = FUN_0ca9d96c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
              iVar2 = func_0x0c597140(uVar4,iVar9);
              if (iVar2 == 0) {
                sVar8 = sVar8 + 1;
                uVar5 = (uint)*(ushort *)(param_1 + 0xe);
                goto LAB_0c6ab19c;
              }
            }
          }
        }
        uVar5 = (uint)*(ushort *)(param_1 + 0xe);
      }
LAB_0c6ab19c:
      uVar6 = uVar6 + 1;
    } while ((uVar6 & 0xffff) < uVar5);
  }
  FUN_0c1feff0(iVar1);
  return sVar8;
}


