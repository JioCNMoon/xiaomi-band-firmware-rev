// FUN_0ca1b408 @ 0xca1b408  (thumb)

int FUN_0ca1b408(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined1 auStack_21 [9];
  
  for (piVar5 = *(int **)(param_1 + 0x28); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    uVar9 = CONCAT44(param_2,param_1);
    if (piVar5 == (int *)param_2) goto FUN_0ca18020;
  }
  param_3 = 0;
  uVar9 = FUN_0ca3dfe4(0x2ccf87fc,0x1776,0);
FUN_0ca18020:
  iVar3 = (int)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  uVar6 = *(uint *)(iVar3 + 0x30);
  if ((uVar6 & 2) == 0) {
    FUN_0ca3dfe4(0x2ccf87fc,0xdfd);
  }
  else {
    if ((int)(uVar6 << 0xd) < 0) {
      iVar1 = FUN_0ca17e4c();
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar6 = *(uint *)(iVar3 + 0x30);
    }
    uVar7 = *(uint *)(iVar3 + 0x34);
    uVar8 = uVar7;
    if ((int)(uVar6 << 0x14) < 0) {
      uVar4 = *(uint *)(iVar3 + 0x2c);
      if (uVar7 < uVar4) {
        uVar8 = uVar4;
      }
      if (uVar7 < uVar4) {
        *(uint *)(iVar3 + 0x34) = uVar4;
      }
    }
    if (param_4 + uVar8 <= *(uint *)(iVar2 + 0x70)) {
      if (((uVar6 & 0x20000) == 0) && (*(uint *)(iVar3 + 0x2c) < uVar8)) {
        *(uint *)(iVar3 + 0x34) = *(uint *)(iVar3 + 0x2c);
        do {
          auStack_21[0] = 0;
          iVar1 = FUN_0ca17a44(iVar2,iVar3,auStack_21,1);
          if (iVar1 < 0) {
            return iVar1;
          }
        } while (*(uint *)(iVar3 + 0x34) < uVar8);
      }
      iVar2 = FUN_0ca17a44(iVar2,iVar3,param_3,param_4);
      if (iVar2 < 0) {
        return iVar2;
      }
      *(uint *)(iVar3 + 0x30) = *(uint *)(iVar3 + 0x30) & 0xfff7ffff;
      return iVar2;
    }
  }
  return -0x1b;
}


