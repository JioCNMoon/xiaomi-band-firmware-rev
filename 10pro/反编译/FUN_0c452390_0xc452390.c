// FUN_0c452390 @ 0xc452390  (thumb)

void FUN_0c452390(void)

{
  char *pcVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 uStack_34;
  uint uStack_30;
  
  pcVar1 = (char *)func_0x0c4c8310();
  if (pcVar1 == (char *)0x0) {
    FUN_0c130d20(3,0x2cb9976c,0x2cb98d18,0x2cd1fce4);
  }
  else {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    if (*pcVar1 == '\x01') {
      FUN_0c130d20(6,0x2cb99790,0x2cb98d18,0x2cd1fce4,*(undefined4 *)(pcVar1 + 4));
      uStack_30 = (uint)(byte)pcVar1[0xc];
      if (*(short *)(iRam20110264 + 0x16) == 2) {
        uStack_38 = 0x20007;
        uStack_34 = 9;
      }
      else {
        uStack_38 = 0x100006;
      }
      (*pcRam200eb6e4)(auStack_3c);
      return;
    }
    if (*pcVar1 == '\x02') {
      FUN_0c130d20(6,0x2cb997bc,0x2cb98d18,0x2cd1fce4,*(undefined4 *)(pcVar1 + 4));
      FUN_0c981584(0x100002,*(undefined4 *)(pcVar1 + 0x10),1);
      if (iRam20110264 != 0) {
        (*pcRam200eb69c)(*(undefined4 *)(iRam20110264 + 0x14));
      }
      if (cRam20110280 != -1) {
        (*pcRam200eb69c)(*(undefined4 *)(iRam20110274 + 0x14));
      }
    }
  }
  return;
}


