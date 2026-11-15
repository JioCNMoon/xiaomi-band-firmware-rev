// bes_board_nand_initialize @ 0xc001c60  (thumb)

undefined4 bes_board_nand_initialize(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    if (param_2 < 0xb) {
      if (param_2 == 8) {
        uVar2 = 0x8000;
      }
      else {
        uVar2 = 1;
      }
      uVar1 = func_0x0c0021d0();
      if (param_2 != 10) {
        uRam20082c94 = uRam20082c94 & ~(ushort)(1 << (param_2 & 0xff));
      }
      if ((uRam20082c94 == 0) || (param_2 == 10)) {
        uRam400800a4 = uVar2;
        if (cRam2008123b == '\0') {
          uRam40000064 = 0x40000;
        }
        else {
          uRam40080008 = 0x4000;
        }
      }
      if ((cRam2008123c != '\0') && (uRam20082c94 == 0)) {
        func_0x0c0022b8(2);
      }
      func_0x0c002270(uVar1);
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


