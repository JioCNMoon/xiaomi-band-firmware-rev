// FUN_0c4b0b4a @ 0xc4b0b4a  (thumb)

int FUN_0c4b0b4a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0c434630(0x11,0x2c7acffa,param_1,param_4,param_4);
    FUN_0c064b8a(0x2c7ad330,0x503,0x2c7ad00e);
  }
  uVar1 = func_0x0c4349d0();
  if (*(char *)(param_1 + 0x200eaec8) == -1) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c4ad224();
    if (iVar2 == 0) {
      iVar2 = FUN_0c4ad224(*(undefined1 *)(param_1 + 0x200eaec8));
    }
  }
  func_0x0c4347c8(uVar1);
  return iVar2;
}


