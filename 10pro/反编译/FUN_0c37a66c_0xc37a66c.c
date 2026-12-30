// FUN_0c37a66c @ 0xc37a66c  (thumb)

void FUN_0c37a66c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  uint uVar1;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  
  uStack00000000 = (uint)*(ushort *)(unaff_r4 + 0x46);
  uStack00000004 = (uint)*(ushort *)(unaff_r4 + 0x44);
  uStack00000008 = (uint)*(ushort *)(unaff_r4 + 0x42);
  uStack0000000c = (uint)*(ushort *)(unaff_r4 + 0x40);
  uStack00000010 = (uint)*(ushort *)(unaff_r4 + 0x3e);
  switch(param_3) {
  case 0:
    uVar1 = uStack00000000 + 1;
    uStack00000000 = uVar1 & 0xffff;
    *(short *)(unaff_r4 + 0x46) = (short)uVar1;
    break;
  case 1:
    uVar1 = uStack00000004 + 1;
    uStack00000004 = uVar1 & 0xffff;
    *(short *)(unaff_r4 + 0x44) = (short)uVar1;
    break;
  case 2:
    uVar1 = uStack00000008 + 1;
    uStack00000008 = uVar1 & 0xffff;
    *(short *)(unaff_r4 + 0x42) = (short)uVar1;
    break;
  case 3:
    uVar1 = uStack0000000c + 1;
    uStack0000000c = uVar1 & 0xffff;
    *(short *)(unaff_r4 + 0x40) = (short)uVar1;
    break;
  default:
    uVar1 = uStack00000010 + 1;
    uStack00000010 = uVar1 & 0xffff;
    *(short *)(unaff_r4 + 0x3e) = (short)uVar1;
  }
  *(undefined1 *)(unaff_r4 + 0x3d) = 1;
  FUN_0c130d20(6,0x2cb73540,0x2cb73538);
  return;
}


