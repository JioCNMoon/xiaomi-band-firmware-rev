// FUN_0c4efb2c @ 0xc4efb2c  (thumb)

void FUN_0c4efb2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  iVar1 = FUN_0c4c0ef4(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  if (iVar1 == 0) {
    param_3 = *(undefined4 *)(param_1 + 0x10);
    param_4 = *(undefined4 *)(param_1 + 0x14);
  }
  FUN_0c4c19b0(param_2,0,uVar2,uVar3,param_3,param_4,0,0);
  return;
}


