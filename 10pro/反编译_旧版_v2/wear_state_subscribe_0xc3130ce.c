// wear_state_subscribe @ 0xc3130ce  (FUN_0c3a2658)

undefined4 wear_state_subscribe(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[1] == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = func_0x0c175fbc();
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      func_0x0c0e5540(0x19,*param_1,0x2cb417c4,0,iVar1);
      func_0x0c138ff8(iVar1);
      uVar2 = 0;
    }
  }
  return uVar2;
}


