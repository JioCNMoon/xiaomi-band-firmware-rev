// FUN_0c417cd8 @ 0xc417cd8  (thumb)

uint FUN_0c417cd8(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  while( true ) {
    if (param_4 <= param_3) {
      return param_4;
    }
    iVar1 = FUN_0c45f2c0(param_1,param_2 + param_3,param_4 - param_3);
    if (iVar1 < 0) break;
    if (iVar1 == 0) {
      return 0xffffffc3;
    }
    param_3 = param_3 + iVar1;
  }
  uVar2 = nfc_bridge_stack_msgq_init();
  return uVar2;
}


