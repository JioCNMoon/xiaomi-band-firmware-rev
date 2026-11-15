//  @ 0xc228224  (thumb)

void FUN_0c228224(int param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  
  bVar1 = bRam200cb06c;
  if (((param_1 != 0) && (bRam200cb06c == 1)) && (0 < *(int *)(param_1 + 0x1c))) {
    pcVar3 = *(char **)(param_1 + 0x18);
    func_0x0c06b0e8(3,0x2c69f209,0x2c69cf80,0x2c6a0d23,*pcVar3,
                    ((uint)(byte)pcVar3[4] << 0x1e) >> 0x1f,pcVar3[4] & 1);
    if (*pcVar3 == '\0') {
      bRam200cb760 = (byte)(((uint)(byte)pcVar3[4] << 0x1e) >> 0x1f);
      bRam200a405c = pcVar3[4] & 1;
      func_0x0c4349c0(0x200cb5e8,0,0x90);
      if ((int)((uint)(byte)pcVar3[4] << 0x1f) < 0) {
        FUN_0c227448();
        bVar1 = pcVar3[4];
        if (((bVar1 & 2) != 0) || (iVar2 = func_0x0c2e6b90(), bRam200cb5e8 = bVar1 & 2, iVar2 == 2))
        {
          bRam200cb5e8 = 5;
          func_0x0c1da288(&UNK_0c2a81c5,10000,0);
        }
      }
      else {
        bRam200cb5e8 = bVar1;
      }
      FUN_0c227e0c(0);
    }
  }
  return;
}


