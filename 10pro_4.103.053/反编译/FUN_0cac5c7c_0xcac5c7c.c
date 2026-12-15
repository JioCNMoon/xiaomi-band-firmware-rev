// FUN_0cac5c7c @ 0xcac5c7c  (thumb)

void FUN_0cac5c7c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 in_lr;
  
  uVar1 = FUN_0cac51c8(0x104);
  *param_2 = uVar1;
  FUN_0cac5bdc(param_1,uVar1);
  FUN_0cac5c2c(param_1,param_2 + 1);
  iVar2 = FUN_0cac51c8(0x18);
  param_2[7] = iVar2;
  FUN_0cac47d8(iVar2,0,0x14,1,unaff_r4,in_lr);
  uVar1 = FUN_0cac51c8(0x50);
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  *(undefined2 *)(iVar2 + 0x10) = 0;
  *(undefined2 *)(iVar2 + 0x12) = 0x14;
  return;
}


