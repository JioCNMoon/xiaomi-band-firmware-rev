// nfc_smart_switch_init @ 0xc0618a0  (thumb)

uint nfc_smart_switch_init(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  byte bStack_19;
  
  uVar1 = FUN_0c05f33c(param_1,0x3f,&bStack_19);
  if (-1 < (int)uVar1) {
    if ((bStack_19 & 0xf) == 0) {
      func_0x0c06b0e8(6,0x2c5e1ede);
LAB_0c0618c6:
      uVar1 = bStack_19 & 0xf;
    }
    else {
      uVar1 = FUN_0c06187c(param_1,0);
      if (-1 < (int)uVar1) {
        iVar2 = 0x28;
        do {
          uVar1 = FUN_0c05f33c(param_1,0x3f,&bStack_19);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
          if ((bStack_19 & 0xf) == 0) {
            func_0x0c06b0e8(6,0x2c5e1efd);
            goto LAB_0c0618c6;
          }
          func_0x0c06b0e8(6,0x2c5e1f2a);
          func_0x0c06e82c(2000);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        func_0x0c06b0e8(6,0x2c5e1f58);
        uVar1 = FUN_0c05f3ca(param_1,0x44,0xbf,0x40);
        if (-1 < (int)uVar1) {
          uVar1 = FUN_0c05f3ca(param_1,0x44,0xbf,0);
        }
      }
    }
  }
  return uVar1;
}


