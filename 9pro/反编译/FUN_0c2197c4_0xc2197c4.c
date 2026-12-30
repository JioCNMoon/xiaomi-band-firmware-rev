// FUN_0c2197c4 @ 0xc2197c4  (thumb)

void FUN_0c2197c4(int param_1)

{
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 5) {
    move_device_to_index();
    FUN_0c1b9fb8();
    if (iRam200cad6c != 0) {
      FUN_0c06b0e8(6,0x2c69a5c8,0x2c6c9139,0x2c69bb64);
      FUN_0c1d8698(iRam200cad6c);
      iRam200cad6c = 0;
    }
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0x100002;
    FUN_0c3ca7b4(auStack_3c);
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_48 = 3;
    FUN_0c3ddc68(&uStack_48);
  }
  return;
}


