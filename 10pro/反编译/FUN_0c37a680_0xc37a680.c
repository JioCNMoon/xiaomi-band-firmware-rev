// FUN_0c37a680 @ 0xc37a680  (thumb)

void FUN_0c37a680(uint param_1,uint param_2,undefined4 param_3)

{
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint in_lr;
  uint uVar1;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  
  switch(param_3) {
  case 0:
    uVar1 = unaff_r5 + 1;
    unaff_r5 = uVar1 & 0xffff;
    *(short *)(unaff_r4 + 0x46) = (short)uVar1;
    break;
  case 1:
    uVar1 = param_2 + 1;
    param_2 = uVar1 & 0xffff;
    *(short *)(unaff_r4 + 0x44) = (short)uVar1;
    break;
  case 2:
    uVar1 = unaff_r6 + 1;
    unaff_r6 = uVar1 & 0xffff;
    *(short *)(unaff_r4 + 0x42) = (short)uVar1;
    break;
  case 3:
    uVar1 = param_1 + 1;
    param_1 = uVar1 & 0xffff;
    *(short *)(unaff_r4 + 0x40) = (short)uVar1;
    break;
  default:
    uVar1 = in_lr + 1;
    in_lr = uVar1 & 0xffff;
    *(short *)(unaff_r4 + 0x3e) = (short)uVar1;
  }
  *(undefined1 *)(unaff_r4 + 0x3d) = 1;
  uStack00000000 = unaff_r5;
  uStack00000004 = param_2;
  uStack00000008 = unaff_r6;
  uStack0000000c = param_1;
  uStack00000010 = in_lr;
  FUN_0c130d20(6,0x2cb73540,0x2cb73538);
  return;
}


