// insert_message_immidiately @ 0xc0ec030  (thumb)

void insert_message_immidiately(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_100 [240];
  
  if (cRam200babdc == '\0') {
    cRam200babdc = '\x01';
    func_0x0c06b0e8(6,0x2c642e16,0x2c640109,0x2c6460bd);
    func_0x0c4349c0(auStack_100,0,0xf0);
    func_0x0c4349f0(auStack_100,param_1,6);
    FUN_0c0ea0cc(0x24,auStack_100);
    iVar1 = FUN_0c0e8f18();
    if (iVar1 != 0) {
      widget_refresh_rainbow(0x200ba49e);
    }
  }
  return;
}


