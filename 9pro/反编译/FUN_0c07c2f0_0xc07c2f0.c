// FUN_0c07c2f0 @ 0xc07c2f0  (thumb)

undefined4 FUN_0c07c2f0(undefined4 *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    if (param_3 <= uVar3) {
      return 0;
    }
    iVar1 = FUN_0c2ff458(*param_1,param_2 + uVar3,param_3 - uVar3);
    if (iVar1 < 0) break;
    uVar3 = uVar3 + iVar1;
  }
  uVar2 = nfc_bridge_stack_msgq_init();
  return uVar2;
}


