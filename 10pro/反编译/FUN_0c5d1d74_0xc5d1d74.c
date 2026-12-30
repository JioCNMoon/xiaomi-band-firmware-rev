// FUN_0c5d1d74 @ 0xc5d1d74  (thumb)

void FUN_0c5d1d74(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cbf52d0,0x2cbb23e4,0x2cd41a08,param_4);
    return;
  }
  iVar1 = FUN_0c5d0898(iVar2,1);
  if (((iVar1 != 0) && (iVar2 = FUN_0c5d0898(iVar2,7), iVar2 == 0)) &&
     (iVar2 = FUN_0c4ba2a4(), iVar2 == 0)) {
    FUN_0c130d20(6,0x2cbf52e4,0x2cbb23e4,0x2cd41a08,param_4);
    FUN_0c5cd820(1,0);
    return;
  }
  return;
}


