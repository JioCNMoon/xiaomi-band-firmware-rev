// FUN_0c5354f0 @ 0xc5354f0  (thumb)

void FUN_0c5354f0(void)

{
  char *pcVar1;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined1 uStack_34;
  uint uStack_30;
  
  pcVar1 = (char *)func_0x0c4c8310();
  if (pcVar1 == (char *)0x0) {
    FUN_0c130d20(3,0x2cb9976c,0x2cb988f8,0x2cd2f22c);
  }
  else {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    if (*pcVar1 == '\x01') {
      FUN_0c130d20(6,0x2cb99790,0x2cb988f8,0x2cd2f22c,*(undefined4 *)(pcVar1 + 4));
      uStack_30 = (uint)(byte)pcVar1[0xc];
      if (*(short *)(iRam201198ac + 0x16) == 2) {
        uStack_34 = 9;
        uStack_36 = 2;
      }
      else {
        uStack_36 = 0x10;
      }
      uStack_38 = 7;
      (*pcRam200eb6e4)(auStack_3c);
      return;
    }
    if (*pcVar1 == '\x02') {
      FUN_0c130d20(6,0x2cb997bc,0x2cb988f8,0x2cd2f22c,*(undefined4 *)(pcVar1 + 4));
      FUN_0c981584(0x20003,*(undefined4 *)(pcVar1 + 0x10),1);
      if (iRam201198ac != 0) {
        (*pcRam200eb69c)(*(undefined4 *)(iRam201198ac + 0x14));
      }
      if (cRam201198c8 != -1) {
        (*pcRam200eb69c)(*(undefined4 *)(iRam201198bc + 0x14));
      }
    }
  }
  return;
}


