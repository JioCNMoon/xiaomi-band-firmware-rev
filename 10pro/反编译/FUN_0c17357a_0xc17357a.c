// FUN_0c17357a @ 0xc17357a  (thumb)

undefined4 FUN_0c17357a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0c4c83c0(0x11,0x2cccfd7a,param_1,param_4,param_4);
    FUN_0c124180(0x2ccdaeb6,0x51b,0x2cccfd8e);
  }
  func_0x0c4c8818();
  cVar1 = *(char *)(param_1 + 0x200ff558);
  *(undefined1 *)(param_1 + 0x200ff558) = 0xff;
  func_0x0c4c8bb0();
  if (cVar1 == -1) {
    uVar2 = 0;
  }
  else {
    FUN_0c16e460(cVar1);
    uVar2 = FUN_0c16e858(cVar1);
    FUN_0c16e658(cVar1);
  }
  return uVar2;
}


