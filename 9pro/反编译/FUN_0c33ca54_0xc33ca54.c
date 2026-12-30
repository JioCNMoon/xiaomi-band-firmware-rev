// FUN_0c33ca54 @ 0xc33ca54  (thumb)

void FUN_0c33ca54(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  uint uStack00000014;
  uint uStack00000018;
  
  do {
    uStack00000018 = (uint)*(byte *)(unaff_r4 + 0x24);
    uStack00000014 = (uint)*(byte *)(unaff_r4 + 0x23);
    uStack00000010 = (uint)*(byte *)(unaff_r4 + 0x22);
    uStack0000000c = (uint)*(byte *)(unaff_r4 + 0x21);
    uStack00000008 = (uint)*(byte *)(unaff_r4 + 0x20);
    uStack00000004 = (uint)*(byte *)(unaff_r4 + 0x1f);
    uStack00000000 = (uint)*(byte *)(unaff_r4 + 0x1e);
    FUN_0c06b0e8(param_1);
    do {
      unaff_r5 = unaff_r5 + 1;
      unaff_r4 = unaff_r4 + 0x50;
      if ((int)(uint)*(ushort *)(unaff_r6 + 10) <= unaff_r5) {
        return;
      }
      iVar1 = FUN_0c41d874();
    } while ((iVar1 == 0) || (iVar1 = FUN_0c3413d0(7), iVar1 == 0));
    param_1 = 7;
  } while( true );
}


