// FUN_0c00de94 @ 0xc00de94  (thumb)

void FUN_0c00de94(void)

{
  ushort extraout_r1;
  ushort *unaff_r4;
  ushort uStack00000006;
  
  FUN_0c009842();
  uRam40003008 = 0x82;
  uStack00000006 = extraout_r1 & 0xfff7;
  FUN_0c006504();
  if ((int)((uint)*unaff_r4 << 0x1c) < 0) {
    FUN_0c006454(0x3135,&stack0x00000006);
    uStack00000006 = uStack00000006 & 0xfff7;
    FUN_0c006504(0x3135);
  }
  return;
}


