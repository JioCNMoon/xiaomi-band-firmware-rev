// FUN_0c4c9ff8 @ 0xc4c9ff8  (thumb)

uint FUN_0c4c9ff8(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int unaff_r4;
  
  if (((param_1 & 0xfffffff) != 0 || param_2 != 0) && (iRam20114498 == 0)) {
    if (*(int *)(unaff_r4 + 0x50) == 1) {
      iRam20114498 = 1;
    }
    else {
      FUN_0c4c9db0();
    }
  }
  switch(param_4 * 8) {
  case 0x10:
    uVar1 = *(uint *)(unaff_r4 + 0x14);
    break;
  case 0x18:
    if ((iRam20114304 == 0) ||
       (uVar1 = uRam20114300, (int)((uint)*(byte *)(iRam20114304 + 0x14) << 0x1f) < 0)) {
      uVar1 = *(uint *)(unaff_r4 + 0x50);
    }
    break;
  case 0x20:
    uVar1 = *(uint *)(unaff_r4 + 0x50);
    if (cRam201142fc != '\0') {
      uVar1 = 0x57e41;
    }
    break;
  case 0x28:
    uVar1 = *(uint *)(unaff_r4 + 0xa0);
    break;
  case 0x40:
    uVar1 = FUN_0c4ba58c(7);
    if (*(uint *)(unaff_r4 + 0x54) < uVar1) {
      return uVar1 - *(uint *)(unaff_r4 + 0x54);
    }
  default:
    uVar1 = 0;
    break;
  case 0x48:
    uVar1 = (uint)(0.0 < *(float *)(unaff_r4 + 0x28)) * (int)*(float *)(unaff_r4 + 0x28);
    break;
  case 0x60:
    uVar1 = (uint)*(ushort *)(unaff_r4 + 0x8e);
    break;
  case 0x68:
    uVar1 = *(uint *)(unaff_r4 + 0x5c);
    break;
  case 0x70:
    uVar1 = *(uint *)(unaff_r4 + 0xa4);
    break;
  case 0x88:
    uVar1 = *(uint *)(unaff_r4 + 0x6c);
  }
  return uVar1;
}


