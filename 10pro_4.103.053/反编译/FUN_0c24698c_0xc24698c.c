// FUN_0c24698c @ 0xc24698c  (thumb)

int FUN_0c24698c(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6)

{
  int extraout_r1;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (param_4 == -1) {
    iVar1 = *(int *)(param_3 + 0x10);
    iVar5 = iVar1 + 0x30;
    uVar2 = *(uint *)(iVar1 + ~((*(uint *)(iVar1 + 0x18) & 0x38) << 2 ^ 3));
    while (uVar2 != 0) {
      iVar3 = uVar2 + 0x1fffffff;
      iVar1 = iVar5 + iVar3 * 8;
      if (*(int *)(iVar1 + 4) == 0x38) {
        if (((0x3f < *(byte *)(iVar1 + 3)) ||
            (*(int *)(iVar3 * 8 + *(int *)(param_3 + 0x14) + 4) != -7)) ||
           (iVar5 = 0,
           (*(uint *)(*(int *)(*(int *)(param_3 + 0x14) + iVar3 * 8) + 4) & 0x7fffffff) != 0))
        goto LAB_0c246998;
        break;
      }
      uVar2 = *(uint *)(iVar5 + iVar3 * 8) & 0x3ffffff;
    }
    iVar1 = FUN_0c21b398(param_1,iVar5,param_5,param_6);
    iVar5 = -1;
    if (iVar1 != 0) {
      uVar6 = FUN_0c231374(param_1,iVar1,1);
      iVar3 = (int)((ulonglong)uVar6 >> 0x20);
      if (-1 < iVar1) {
        iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar1 * 4);
        if (((*(int *)(iVar4 + 8) == -0x40000000) || ((*(byte *)(iVar4 + 0xb) & 0xc0) == 0x80)) &&
           (*(int *)(iVar4 + 4) != -0x80000000)) {
          FUN_0c246808(param_1,0x2cbd8db4,(int)uVar6,iVar3,0x2cbefbd8);
          iVar3 = extraout_r1;
        }
        if (0xd3 < iVar1) {
          FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar1);
        }
      }
      if (iVar3 != 6) {
        iVar5 = FUN_0c2255e8(param_1,0x38,param_3,0xffffffff,0x38);
        iVar5 = iVar5 >> 0x1f;
      }
    }
  }
  else {
LAB_0c246998:
    iVar5 = 0;
  }
  return iVar5;
}


