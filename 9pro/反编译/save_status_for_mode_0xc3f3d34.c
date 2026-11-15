// save_status_for_mode @ 0xc3f3d34  (thumb)

int save_status_for_mode(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3e92c8(param_1,param_2,0x2c75dad0,7);
  if (iVar1 != 0) {
    iVar1 = FUN_0c3ebde4(param_1,param_2);
    if (iVar1 != 0) {
      uVar2 = func_0x0c0fff38(param_1,0xfffffffe,0);
      func_0x0c06a09c(0x2c75c2ef,uVar2);
    }
    iVar1 = -1;
  }
  return iVar1;
}


