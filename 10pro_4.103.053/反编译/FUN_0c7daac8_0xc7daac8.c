// FUN_0c7daac8 @ 0xc7daac8  (thumb)

undefined4 FUN_0c7daac8(undefined4 param_1,undefined2 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_cc;
  undefined2 uStack_c0;
  undefined2 uStack_be;
  undefined2 uStack_bc;
  undefined2 uStack_ba;
  undefined2 uStack_b8;
  undefined2 uStack_b6;
  undefined2 uStack_b4;
  undefined2 uStack_b2;
  undefined4 uStack_b0;
  undefined1 auStack_70 [84];
  int iStack_1c;
  
  uVar2 = func_0x0c596e18(auStack_70,0,0x58);
  uStack_be = 0;
  uStack_b4 = 0;
  uStack_b2 = 0;
  uStack_bc = (undefined2)*(undefined4 *)(iRam201121e0 + 4);
  uStack_ba = (undefined2)((uint)*(undefined4 *)(iRam201121e0 + 4) >> 0x10);
  uStack_b8 = (undefined2)uVar2;
  uStack_b6 = (undefined2)((uint)uVar2 >> 0x10);
  uStack_c0 = param_2;
  (**(code **)(*(int *)(iRam201121e0 + 0x1c) + 0x7c))(*(int *)(iRam201121e0 + 0x1c),&uStack_c0);
  if (iStack_1c == 0) {
    FUN_0ca4ef40(3,0,0x2cca2e14,0x2cc946f0,0x2cde7054);
    uVar2 = 0;
  }
  else {
    if (*(char *)(iStack_1c + 0x54) == '\0') {
      uVar2 = FUN_0c88ee44(param_1);
      cVar1 = *(char *)(iStack_1c + 0x54);
    }
    else {
      uVar2 = func_0x0c597170();
      FUN_0c909364(uVar2,0x20119d34,0xff,0);
      uStack_cc = CONCAT13(uStack_cc._3_1_,0xaa0000);
      uStack_cc = CONCAT22(uStack_cc._2_2_,0xaaaa);
      func_0x0c5966a0(uVar2,uStack_cc,0);
      cVar1 = *(char *)(iStack_1c + 0x54);
    }
    if (cVar1 == '\0') {
      uVar3 = FUN_0c909348(0x20119d34);
      FUN_0c88eedc(uVar2,uVar3,0x2ccf7e8c,iStack_1c);
      if (*(char *)(iStack_1c + 0x55) == '\0') {
        uVar3 = FUN_0c909348(0x20119d34);
        FUN_0c88eedc(uVar2,uVar3,0x2cbe8de4,iStack_1c + 0xb);
        uVar3 = FUN_0c909348(0x20119f38);
        FUN_0c88eedc(uVar2,uVar3,0x2cbf3794,iStack_1c + 0x14);
      }
      else {
        uVar3 = FUN_0c909348(0x20119f5c);
        FUN_0c88eedc(uVar2,uVar3,0x2cbe8de4,iStack_1c + 0x14);
        uVar3 = FUN_0c909348(0x20119d34);
        FUN_0c88eedc(uVar2,uVar3,0x2cbe8de4,iStack_1c + 0xb);
      }
      FUN_0c88eeac(uVar2,0,0xaaaaaa);
      FUN_0c88eeac(uVar2,1,0xaaaaaa);
      uStack_b0 = CONCAT13(uStack_b0._3_1_,0xaaaaaa);
      FUN_0c88eeac(uVar2,2,uStack_b0);
      return uVar2;
    }
    func_0x0c596e18(&uStack_b0,0,0x40);
    FUN_0ca46938(&uStack_b0,0x40,0x2cbebd3c,iStack_1c,iStack_1c + 0xb);
    func_0x0c595c20(uVar2,&uStack_b0);
  }
  return uVar2;
}


