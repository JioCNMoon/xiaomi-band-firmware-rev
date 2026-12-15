// FUN_0c9af93c @ 0xc9af93c  (thumb)

undefined4 FUN_0c9af93c(void)

{
  short sVar1;
  int iVar2;
  undefined4 in_r3;
  uint uVar3;
  
  uVar3 = (uint)uRam2011f3d8;
  if ((uint)uRam2011f3f2 <= uVar3 + 4) {
    uVar3 = uRam2011f3f2 - 5 & 0xff;
  }
  iVar2 = FUN_0c99cb7c(uVar3 + 0x11 & 0xffff);
  if (iVar2 != 0) {
    *(undefined2 *)(iVar2 + 4) = 4;
    *(undefined2 *)(iVar2 + 0xc) = 0xd600;
    *(char *)(iVar2 + 0xe) = (char)((ushort)sRam2011f3da >> 8);
    sVar1 = sRam2011f3da;
    *(char *)(iVar2 + 0x10) = (char)uVar3;
    *(char *)(iVar2 + 0xf) = (char)sVar1;
    func_0x0cbbb388(iVar2 + 0x11,iRam2011f3d4,uVar3,sVar1,in_r3);
    sVar1 = (short)uVar3;
    *(short *)(iVar2 + 2) = sVar1 + 5;
    iVar2 = FUN_0c9a961c(uRam2011f57c,iVar2);
    if (iVar2 == 0) {
      FUN_0c9ab118(0x2011f3b4,0x6b,100);
      sRam2011f3da = sRam2011f3da + sVar1;
      uRam2011f3d8 = uRam2011f3d8 - sVar1;
      iRam2011f3d4 = iRam2011f3d4 + uVar3;
      return 1;
    }
  }
  return 0;
}


