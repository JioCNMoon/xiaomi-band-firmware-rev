// FUN_0c3bebe8 @ 0xc3bebe8  (thumb)

void FUN_0c3bebe8(void)

{
  int iVar1;
  int *in_r3;
  int *unaff_r4;
  uint uStack00000000;
  int iStack00000004;
  
  iStack00000004 = unaff_r4[0x4c];
  unaff_r4[0x4d] = *in_r3;
  uStack00000000 = (uint)*(byte *)(unaff_r4 + 0x4e);
  FUN_0c130d20(6,0x2cb7b184,0x2cb7aefc);
  if ((unaff_r4[0x4d] != 1) || ((char)unaff_r4[0x4e] != '\0')) {
    unaff_r4[0x4c] = 0;
    if (((char)unaff_r4[0x4b] == '\0') && (iVar1 = FUN_0c39d68c(), *(short *)(iVar1 + 4) != 6)) {
      FUN_0c130d20(6,0x2cb7b1bc,0x2cb7aefc);
      *(undefined1 *)(unaff_r4 + 0x4b) = 1;
      (**(code **)(*unaff_r4 + 0x10))();
      (**(code **)(*unaff_r4 + 0x10))();
      if ((char)unaff_r4[0x46] == '\x02') {
        (**(code **)(*unaff_r4 + 0x10))();
      }
    }
    return;
  }
  iVar1 = unaff_r4[0x4c];
  unaff_r4[0x4c] = iVar1 + 1;
  if (iVar1 + 1 < 300) {
    return;
  }
  if ((char)unaff_r4[0x4b] == '\0') {
    return;
  }
  iVar1 = FUN_0c39d68c();
  if (*(short *)(iVar1 + 4) == 6) {
    return;
  }
  FUN_0c130d20(6,0x2cb7b1a4,0x2cb7aefc);
  *(undefined1 *)(unaff_r4 + 0x4b) = 0;
  (**(code **)(*unaff_r4 + 0x14))();
  (**(code **)(*unaff_r4 + 0x14))();
  if ((char)unaff_r4[0x46] != '\x02') {
    return;
  }
  (**(code **)(*unaff_r4 + 0x14))();
  return;
}


