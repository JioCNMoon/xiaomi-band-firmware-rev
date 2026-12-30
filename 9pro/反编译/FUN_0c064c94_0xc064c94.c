// FUN_0c064c94 @ 0xc064c94  (thumb)

void FUN_0c064c94(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c0649a4(param_1,0,1,param_4,param_4);
  if (iVar1 < 0) {
    nfc_bridge_stack_msgq_init();
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    if (param_1 == 0) {
      FUN_0c064c80();
    }
    *(undefined1 *)(param_1 + 2) = 4;
  }
  return;
}


