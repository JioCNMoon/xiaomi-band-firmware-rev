// FUN_0c4c9916 @ 0xc4c9916  (thumb)

void FUN_0c4c9916(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  
  if (*(ushort *)(param_4 + 0xd8) == unaff_r4) {
    param_4 = param_4 + 0xd8;
  }
  else {
    if (*(ushort *)(param_4 + 0x10c) != unaff_r4) {
      FUN_0c130d20(4,0x2cbb3da4,0x2cb7aa24,0x2cd278dc);
      goto LAB_0c4c9888;
    }
    param_4 = param_4 + 0x10c;
  }
  if ((param_3 & 0xfffffffb) == 0x49) {
    *(undefined4 *)(param_4 + 0x10) = 0;
  }
  else {
    func_0x0c4c8980(*(undefined4 *)(param_4 + 0x10),0,*(undefined4 *)(param_4 + 0x14));
  }
LAB_0c4c9888:
  if ((*(int *)(unaff_r5 + 0x54) != 0) && (*(ushort *)(unaff_r5 + 0x50) == unaff_r4)) {
    if (uRam20114330 == unaff_r4) {
      iVar1 = 0x20114330;
    }
    else if (uRam20114364 == unaff_r4) {
      iVar1 = 0x20114364;
    }
    else if (uRam20114398 == unaff_r4) {
      iVar1 = 0x20114398;
    }
    else if (uRam201143cc == unaff_r4) {
      iVar1 = 0x201143cc;
    }
    else if (uRam20114400 == unaff_r4) {
      iVar1 = 0x20114400;
    }
    else {
      if (uRam20114434 != unaff_r4) {
        FUN_0c130d20(4,0x2cbb3da4,0x2cb7aa24,0x2cd278dc);
        return;
      }
      iVar1 = 0x20114434;
    }
    if ((unaff_r4 & 0xfffffffb) == 0x49) {
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    else {
      func_0x0c4c8980(*(undefined4 *)(iVar1 + 0x10),0,*(undefined4 *)(iVar1 + 0x14));
    }
  }
  return;
}


