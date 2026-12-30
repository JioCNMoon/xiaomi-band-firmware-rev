// FUN_0c5ce3b4 @ 0xc5ce3b4  (thumb)

void FUN_0c5ce3b4(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  uint unaff_r4;
  int iVar2;
  uint uVar3;
  int unaff_r7;
  ushort *unaff_r8;
  uint uVar4;
  uint unaff_r10;
  uint uStack00000000;
  uint uStack00000004;
  
  while( true ) {
    uStack00000000 = (uint)*(byte *)(param_3 + unaff_r4 * 4);
    uStack00000004 = param_2;
    FUN_0c130d20(param_1,0x2cbb2004,0x2cbb23e4);
    param_3 = *(int *)(unaff_r8 + 2);
    iVar2 = unaff_r4 * 4;
    sVar1 = (short)unaff_r4;
    unaff_r4 = unaff_r4 + 1 & 0xff;
    if ((*(short *)(iVar2 + param_3 + 2) != 0) &&
       (uVar3 = (uint)*(byte *)(param_3 + sVar1 * 4), uVar3 != 4)) break;
    if (*unaff_r8 <= unaff_r4) {
      uVar4 = *(uint *)(unaff_r7 + 4);
      uStack00000000 = 2;
      uVar3 = (unaff_r10 << 0x1b) >> 0x1d;
      uStack00000004 = uVar3;
      FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654);
      uRam201220f4 = unaff_r10 & 0xffffff83 | 0x40 | uVar3 << 2;
      FUN_0c981584(0x430001);
      FUN_0c981584(0x430004,0);
      FUN_0c981584(0x430002);
      if ((uVar4 & 0x20) != 0) {
        return;
      }
      FUN_0c4ba2a4();
      return;
    }
    param_2 = (int)*(short *)(param_3 + unaff_r4 * 4 + 2);
    param_1 = 6;
  }
  func_0x0c4c8980(unaff_r7 + 8,0,0x1a0);
  uStack00000000 = unaff_r7 + 8;
  *(uint *)(unaff_r7 + 0x1a0) = uVar3 + 5;
  FUN_0c4ee2c0(0x2e,0,0);
  uStack00000000 = 2;
  uVar3 = (unaff_r10 << 0x1b) >> 0x1d;
  uStack00000004 = uVar3;
  FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654);
  uRam201220f4 = unaff_r10 & 0xffffff83 | 0x40 | uVar3 << 2;
  FUN_0c981584(0x430001);
  FUN_0c981584(0x430004,0);
  FUN_0c981584(0x430002);
  return;
}


