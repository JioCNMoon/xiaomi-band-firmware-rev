// FUN_0c9fd16c @ 0xc9fd16c  (thumb)

int FUN_0c9fd16c(void)

{
  int iVar1;
  int iStack_1c;
  
  FUN_0ca0f990();
  iVar1 = FUN_0ca10404(0x2cbd630c,0x1b6,&iStack_1c);
  if (iVar1 < 0) {
    FUN_0ca0f9b8();
    return iVar1;
  }
  *(undefined4 *)(iStack_1c + 0x14) = 0x2ce25dfc;
  *(ushort *)(iStack_1c + 0x10) = *(ushort *)(iStack_1c + 0x10) & 0xfff0 | 1;
  *(undefined4 *)(iStack_1c + 0x20) = 0x2012e078;
  FUN_0ca0f9b8();
  return 0;
}


