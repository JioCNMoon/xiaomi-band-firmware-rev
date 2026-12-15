// FUN_0c9b05e4 @ 0xc9b05e4  (thumb)

undefined4 FUN_0c9b05e4(void)

{
  undefined1 uVar1;
  int iVar2;
  ushort uVar3;
  
  if ((((char)uRam2011f3b0 == '\x01') && ((int)((uint)bRam2011f3ee << 0x1f) < 0)) &&
     (iVar2 = FUN_0c99cb7c(0x11), iVar2 != 0)) {
    uVar3 = uRam2011f3f0;
    if (1 < uRam2011f3f0) {
      uVar3 = 2;
    }
    uRam2011f3d8 = 2;
    *(undefined2 *)(iVar2 + 4) = 4;
    uVar1 = uRam2011f3ef;
    *(undefined1 *)(iVar2 + 0xd) = 0xb0;
    *(char *)(iVar2 + 0x10) = (char)uVar3;
    *(undefined1 *)(iVar2 + 0xc) = uVar1;
    *(undefined1 *)(iVar2 + 0xe) = 0;
    *(undefined1 *)(iVar2 + 0xf) = 0;
    *(undefined2 *)(iVar2 + 2) = 5;
    iVar2 = FUN_0c9a961c(uRam2011f57c);
    if (iVar2 == 0) {
      FUN_0c9ab118(0x2011f3b4,0x6b,100);
      uRam2011f3b0 = 0x403;
      return 0;
    }
  }
  return 3;
}


