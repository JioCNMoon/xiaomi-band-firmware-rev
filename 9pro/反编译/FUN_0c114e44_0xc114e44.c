// FUN_0c114e44 @ 0xc114e44  (thumb)

short FUN_0c114e44(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  sVar1 = (ushort)bRam200bc195 + sRam200bc196;
  iVar3 = (bRam200bc1ef - 1) * 0x3c + 0x200bc0ac;
  for (iVar2 = 0; iVar2 < (int)(uint)bRam200bc1ef; iVar2 = iVar2 + 1) {
    if (*(char *)(iVar3 + 0x19) == '\0') {
      sVar1 = (ushort)*(byte *)(iVar3 + 0x35) + sVar1 + *(short *)(iVar3 + 0x36);
    }
    iVar3 = iVar3 + -0x3c;
  }
  return sVar1;
}


