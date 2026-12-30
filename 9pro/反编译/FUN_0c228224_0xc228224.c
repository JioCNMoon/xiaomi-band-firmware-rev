// FUN_0c228224 @ 0xc228224  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c228224(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  char *pcVar4;
  
  if (((param_1 != 0) && (cRam200cb06c == '\x01')) && (0 < *(int *)(param_1 + 0x1c))) {
    pcVar4 = *(char **)(param_1 + 0x18);
    FUN_0c06b0e8(3,0x2c69f209,0x2c69cf80,0x2c6a0d23,*pcVar4,((uint)(byte)pcVar4[4] << 0x1e) >> 0x1f,
                 pcVar4[4] & 1);
    pbVar2 = _test_local_device_class_callback;
    if (*pcVar4 == '\0') {
      bRam200cb760 = (byte)(((uint)(byte)pcVar4[4] << 0x1e) >> 0x1f);
      bRam200a405c = pcVar4[4] & 1;
      func_0x0c4349c0(_test_local_device_class_callback,0,0x90);
      if ((int)((uint)(byte)pcVar4[4] << 0x1f) < 0) {
        FUN_0c227448();
        bVar1 = pcVar4[4];
        if (((bVar1 & 2) == 0) && (iVar3 = FUN_0c2e6b90(), iVar3 != 2)) {
          *pbVar2 = bVar1 & 2;
        }
        else {
          *pbVar2 = 5;
          FUN_0c1da288(&UNK_0c2a81c5,10000,0);
        }
      }
      else {
        *pbVar2 = 1;
      }
      FUN_0c227e0c(0);
    }
  }
  return;
}


