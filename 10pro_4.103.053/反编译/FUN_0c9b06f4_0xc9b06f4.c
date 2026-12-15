// FUN_0c9b06f4 @ 0xc9b06f4  (thumb)

undefined4 FUN_0c9b06f4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_20 [16];
  
  if ((cRam2011f3b0 == '\x01') && (uVar2 = (uint)bRam2011f3ee, (int)(uVar2 << 0x1f) < 0)) {
    if (param_1 == 1) {
      if ((int)(uVar2 << 0x1e) < 0) {
        auStack_20[0] = 0;
        (*pcRam2011f574)(0x87,auStack_20);
        return 0;
      }
    }
    else if ((param_1 == 0) && ((int)(uVar2 << 0x1d) < 0)) {
      auStack_20[0] = 0;
      (*pcRam2011f574)(0x87,auStack_20);
      return 0;
    }
    iVar1 = FUN_0c99cb7c(0x13);
    if (iVar1 != 0) {
      iVar3 = param_1;
      if (param_1 != 0) {
        iVar3 = 1;
      }
      *(undefined4 *)(iVar1 + 0xc) = 0x4e13000;
      *(undefined2 *)(iVar1 + 0x10) = 2;
      *(undefined4 *)(iVar1 + 2) = 0x40007;
      *(char *)(iVar1 + 0x12) = (char)(iVar3 << 7);
      iVar1 = FUN_0c9a961c(uRam2011f57c);
      if (iVar1 == 0) {
        FUN_0c9ab118(0x2011f3b4,0x6b,100);
        if (param_1 == 1) {
          uRam2011f3b1 = 0x13;
        }
        else {
          uRam2011f3b1 = 0x14;
        }
        cRam2011f3b0 = 6;
        return 0;
      }
    }
  }
  return 3;
}


