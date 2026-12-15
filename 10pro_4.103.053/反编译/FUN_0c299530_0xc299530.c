// FUN_0c299530 @ 0xc299530  (thumb)

undefined4 FUN_0c299530(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_2 + 0x34) = 0xc299321;
  *(undefined4 *)(param_2 + 0x38) = 0xc299339;
  uVar1 = FUN_0c290ea8();
  iVar2 = func_0x0c597140(uVar1,0x2cbe8b14);
  if (iVar2 < 0) {
    iVar2 = FUN_0c28d238(param_2 + 0x14,0xfffffff1,0x2cbe76e4,0x38,param_4);
    if (iVar2 != 0) goto LAB_0c29956a;
    *(undefined4 *)(param_2 + 0x10) = 8;
    *(undefined1 *)(param_2 + 0xc) = 1;
  }
  else {
    iVar2 = FUN_0c28d238(param_2 + 0x14,0x2f,0x2cbe76e4,0x38,param_4);
    if (iVar2 != 0) {
LAB_0c29956a:
      if (*(int *)(param_2 + 0x2c) == 0) {
        FUN_0c29cd8c(param_1,0x2cbe8ab8);
      }
      else {
        FUN_0c29cd8c(param_1,0x2cbe8a88);
      }
      return 0x3d;
    }
    *(undefined1 *)(param_2 + 0xc) = 6;
  }
  return 0;
}


