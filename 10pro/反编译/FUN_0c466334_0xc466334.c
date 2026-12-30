// FUN_0c466334 @ 0xc466334  (thumb)

void FUN_0c466334(undefined4 param_1,int param_2)

{
  undefined1 auStack_34 [6];
  undefined2 uStack_2e;
  undefined4 uStack_28;
  
  if (param_2 != 0x12) {
    if (((param_2 == 0x15) && (cRam20110eb4 != '\0')) && (iRam20110eb0 != 0)) {
      FUN_0c7a0608(&UNK_0c526255,0);
    }
    return;
  }
  FUN_0c4056b0();
  func_0x0c4c8980(auStack_34,0,0x2c);
  uStack_2e = 0x14;
  uStack_28 = 0x20110eb8;
  (*pcRam200eb6e0)(auStack_34);
  return;
}


