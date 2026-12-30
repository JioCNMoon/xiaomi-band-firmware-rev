// FUN_0c7c093a @ 0xc7c093a  (FUN_0c3a2658)

undefined4 FUN_0c7c093a(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_18;
  int iStack_14;
  
  iRam2013ce3c = param_4;
  if (param_1 == 0) {
    uVar1 = 0x18a;
    uVar3 = 0x2cc9018c;
  }
  else if (param_2 == 0) {
    uVar1 = 0x18b;
    uVar3 = 0x2cc901b4;
  }
  else {
    iStack_18 = param_4;
    iStack_14 = param_4;
    uVar1 = func_0x0c4c85b0(param_2);
    iVar2 = func_0x0c13065c(param_1,0x2cc2584c);
    if (iVar2 == 0) {
      iVar2 = func_0x0c225574(param_2,uVar1,&iStack_18);
    }
    else {
      iVar2 = func_0x0c13065c(param_1,0x2cc2494c);
      if (iVar2 != 0) {
        uVar1 = 0x19c;
        uVar3 = 0x2cc9018c;
        goto LAB_0c7c09c6;
      }
      iVar2 = func_0x0c2255b4(param_2,uVar1,&iStack_18);
    }
    if (iVar2 == 0) {
      uVar1 = state_changed_cb(iStack_14 + 1,0x36);
      func_0x0c4c8db0(uVar1,iStack_18,iStack_14);
      if (iStack_18 != 0) {
        func_0x0c138ff8();
      }
      return uVar1;
    }
    if (iStack_18 != 0) {
      func_0x0c138ff8();
    }
    uVar1 = 0x1a9;
    uVar3 = 0x2cc901dc;
  }
LAB_0c7c09c6:
  func_0x0c7c0044(3,0x2cc9015c,0x2cb43fa0,uVar1,0x2cc8fed0,uVar3);
  iRam2013ce3c = uVar3;
  return 0;
}


