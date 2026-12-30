// FUN_0c177e08 @ 0xc177e08  (thumb)

undefined4 FUN_0c177e08(int param_1,int *param_2,uint *param_3)

{
  ulonglong uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  iVar5 = *param_2;
  uVar10 = *(uint *)(param_1 + 4) & 0x7fffffff;
  if (iVar5 < (int)uVar10) {
    uVar6 = 0;
    uVar4 = 0;
    iVar9 = iVar5;
    do {
      uVar2 = FUN_0c14b04c(param_1,iVar9);
      if (9 < uVar2 - 0x30) {
        if (iVar5 == iVar9) goto LAB_0c177e48;
        break;
      }
      uVar1 = (ulonglong)uVar6;
      uVar7 = (uint)(uVar1 * 10);
      uVar8 = uVar7 + uVar2;
      iVar9 = iVar9 + 1;
      uVar6 = uVar8 - 0x30;
      uVar4 = uVar4 * 10 + (int)(uVar1 * 10 >> 0x20) +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar7,uVar2) + -1 + (uint)(0x2f < uVar8);
    } while (iVar9 < (int)uVar10);
    uVar3 = 0;
    *param_3 = uVar6;
    param_3[1] = uVar4;
    *param_2 = iVar9;
  }
  else {
LAB_0c177e48:
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


