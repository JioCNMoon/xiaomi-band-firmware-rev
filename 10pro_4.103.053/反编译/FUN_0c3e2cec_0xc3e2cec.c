// FUN_0c3e2cec @ 0xc3e2cec  (thumb)

undefined4 FUN_0c3e2cec(int param_1)

{
  int iVar1;
  int iVar2;
  int iStack_28;
  int iStack_24;
  int *piStack_18;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c41bb6c();
    if (iVar1 == 0) {
      iVar1 = FUN_0c41cee0(param_1,0);
      if (iVar1 != 0) {
        func_0x0c5974a8();
        iVar2 = func_0x0c597228();
        if (iVar1 != iVar2) {
          func_0x0c597748(iVar1);
        }
      }
      FUN_0c41cf98(param_1);
      FUN_0c4b2614(param_1);
      FUN_0c4b321c(param_1 + 0x10);
      FUN_0c401cec(param_1 + 0x4c);
      FUN_0c41bd4c(param_1);
    }
    else {
      iStack_28 = 0x2cda9c6c;
      iStack_24 = param_1;
      piStack_18 = &iStack_28;
      FUN_0c401b64(param_1 + 0x4c,&iStack_28);
      if (piStack_18 == &iStack_28) {
        (**(code **)(iStack_28 + 0x10))();
      }
      else if (piStack_18 != (int *)0x0) {
        (**(code **)(*piStack_18 + 0x14))();
      }
      FUN_0c41beb4(param_1);
    }
    return 0;
  }
  FUN_0c45f594(2,0x2cc1b69c,0x2cc1b670);
  return 4;
}


