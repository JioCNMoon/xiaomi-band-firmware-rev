// FUN_0c645258 @ 0xc645258  (thumb)

void FUN_0c645258(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [68];
  
  FUN_0c130d20(6,0x2cc1241c,0x2cc10980,0x2cd49e7c);
  if (cRam20126358 == '\0') {
    func_0x0c4c8980(auStack_58,0,0x40);
    FUN_0c31adb0(0x2cb7484c,auStack_58,0x2cb88ea8);
    uRam200defe0 = FUN_0c12bcd8(auStack_58);
    if (param_1 != (undefined4 *)0x0) {
      uRam2012635c = *param_1;
      uRam20126360 = param_1[1];
      uRam20126364 = param_1[2];
    }
    FUN_0c641fdc();
    func_0x0c4c8980(auStack_78,0,0x20);
    FUN_0c31adb0(0x2cb736f4,auStack_78,0x2cb3f80c);
    iVar1 = FUN_0c12bcd8(auStack_78);
    if (iVar1 == 1) {
      uRam200defec = uRam200defec & 0xf7ffffff;
    }
    FUN_0c130d20(6,0x2cc1242c,0x2cc10980,0x2cd49e7c,uRam200defec);
    shutdown(&UNK_0c705221);
    miwear_algo_service(&UNK_0c705205);
    FUN_0c720550(&UNK_0c705245);
    cRam20126358 = '\x01';
  }
  FUN_0c130d20(6,0x2cb8e950,0x2cc10980,0x2cd49e7c);
  return;
}


