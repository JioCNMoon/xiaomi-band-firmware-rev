// FUN_0c27ed6c @ 0xc27ed6c  (thumb)

int FUN_0c27ed6c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar2 = FUN_0c279208(*(undefined4 *)(param_1 + 4),param_1 + 0x48,param_2,param_4,param_4);
  if (iVar2 != 0) {
    return -0x11;
  }
  while (uVar3 = FUN_0ca26840(param_2,2), uVar3 == 0xffffffff) {
    piVar1 = (int *)FUN_0ca40254();
    if (*piVar1 != 4) {
      piVar1 = (int *)FUN_0ca40254();
      return -*piVar1;
    }
  }
  iVar2 = FUN_0c278c90(param_2,1);
  if (iVar2 != 0) {
    return iVar2;
  }
  if ((uVar3 & 3) == 2) {
    uVar3 = 0x8000;
  }
  else if ((uVar3 & 3) == 1) {
    uVar3 = 0x4000;
  }
  else {
    uVar3 = 0xc000;
  }
  iVar2 = *(int *)(param_1 + 0x6c);
  if ((iVar2 != -1) && (iVar2 != param_2)) {
    return -0x10;
  }
  if (param_2 < 0) {
    FUN_0ca3dfe4(0x2cbe5d14,0x1a4,0,iVar2,unaff_r4,unaff_r5,unaff_r7,in_lr);
    return -0x10;
  }
  uVar3 = uVar3 | *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = uVar3;
  if (*(char *)(param_1 + 8) == '\f') {
    if ((int)(uVar3 << 7) < 0) {
      iVar2 = FUN_0c280fec(param_2,1);
      if (iVar2 != 0) goto LAB_0c27d7e2;
      uVar3 = *(uint *)(param_1 + 0x30);
    }
    if (((int)(uVar3 << 6) < 0) && (iVar2 = FUN_0c281018(param_2,1,0x3c), iVar2 != 0)) {
LAB_0c27d7e2:
      piVar1 = (int *)FUN_0ca40254();
      return -*piVar1;
    }
  }
  *(int *)(param_1 + 0x6c) = param_2;
  return 0;
}


