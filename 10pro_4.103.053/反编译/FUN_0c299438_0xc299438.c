// FUN_0c299438 @ 0xc299438  (thumb)

undefined4 FUN_0c299438(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *(undefined4 *)(param_2 + 0x34) = 0xc299321;
  *(undefined4 *)(param_2 + 0x38) = 0xc299339;
  iVar1 = FUN_0c28d344(param_2 + 0x14,0x2cbe76e4,0x38,0xc299339,param_4);
  if (iVar1 == 0) {
    *(undefined1 *)(param_2 + 0xc) = 1;
    return 0;
  }
  if (*(int *)(param_2 + 0x2c) == 0) {
    FUN_0c29cd8c(param_1,0x2cbe8ab8);
  }
  else {
    FUN_0c29cd8c(param_1,0x2cbe8a88);
  }
  return 0x3d;
}


