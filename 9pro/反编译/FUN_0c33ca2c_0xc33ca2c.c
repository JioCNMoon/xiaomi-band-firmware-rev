// FUN_0c33ca2c @ 0xc33ca2c  (thumb)

void FUN_0c33ca2c(undefined4 param_1,uint param_2)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  uint uStack00000014;
  uint uStack00000018;
  uint uStack0000001c;
  uint uStack00000020;
  uint uStack00000024;
  uint uStack00000028;
  uint uStack0000002c;
  uint uStack00000030;
  uint uStack00000034;
  
  do {
    uStack00000030 = (uint)*(byte *)(unaff_r4 + 0x2a);
    uStack0000002c = (uint)*(byte *)(unaff_r4 + 0x29);
    uStack00000028 = (uint)*(byte *)(unaff_r4 + 0x28);
    uStack00000024 = (uint)*(byte *)(unaff_r4 + 0x27);
    uStack00000020 = (uint)*(byte *)(unaff_r4 + 0x26);
    uStack0000001c = (uint)*(byte *)(unaff_r4 + 0x25);
    uStack00000018 = (uint)*(byte *)(unaff_r4 + 0x24);
    uStack00000014 = (uint)*(byte *)(unaff_r4 + 0x23);
    uStack00000010 = (uint)*(byte *)(unaff_r4 + 0x22);
    uStack0000000c = (uint)*(byte *)(unaff_r4 + 0x21);
    uStack00000008 = (uint)*(byte *)(unaff_r4 + 0x20);
    uStack00000004 = (uint)*(byte *)(unaff_r4 + 0x1f);
    uStack00000000 = (uint)*(byte *)(unaff_r4 + 0x1e);
    uStack00000034 = param_2;
    FUN_0c06b0e8(7);
    do {
      iVar2 = unaff_r4;
      unaff_r5 = unaff_r5 + 1;
      unaff_r4 = iVar2 + 0x50;
      if ((int)(uint)*(ushort *)(unaff_r6 + 10) <= unaff_r5) {
        return;
      }
      iVar1 = FUN_0c41d874();
    } while ((iVar1 == 0) || (iVar1 = FUN_0c3413d0(7), iVar1 == 0));
    param_2 = (uint)*(byte *)(iVar2 + 0x7b);
  } while( true );
}


