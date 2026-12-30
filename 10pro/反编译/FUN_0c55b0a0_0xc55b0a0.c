// FUN_0c55b0a0 @ 0xc55b0a0  (thumb)

int FUN_0c55b0a0(void)

{
  int iVar1;
  int *unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (iRam2011cc48 == 0) goto LAB_0c55b1ce;
    if (*(int *)(iRam2011cc48 + 0x4c) == 0) {
      uRam2011cc16 = 1;
      if (*(int *)(iRam2011cc48 + 0x20) != 0) {
        func_0x0c4c8960();
      }
      iVar1 = FUN_0c55a370(3);
      return iVar1;
    }
  }
  else {
    if (unaff_r4[2] < 2) {
      iVar1 = FUN_0c12a8bc();
      if (iRam2011cc48 == 0) {
        return iVar1;
      }
      if (*(int *)(iRam2011cc48 + 0x24) == 0) {
        iVar1 = unaff_r4[2] * 0xe10 + unaff_r4[1] * 0x3c + *unaff_r4;
        if (0x1c1f < iVar1) {
          iVar1 = 0x1c20;
        }
      }
      else {
        func_0x0c4c9490();
        iVar1 = unaff_r4[2] * 0xe10 + unaff_r4[1] * 0x3c + *unaff_r4;
        if (0x1c1f < iVar1) {
          iVar1 = 0x1c20;
        }
        if (iRam2011cc48 == 0) {
          return iVar1 * 0x38e38e39;
        }
      }
      if (*(int *)(iRam2011cc48 + 0xbc) == 0) {
        return 0;
      }
      iVar1 = func_0x0c4c90a8(*(int *)(iRam2011cc48 + 0xbc),iVar1 / 0x48,0);
      return iVar1;
    }
    if (iRam2011cc48 == 0) {
LAB_0c55b1ce:
      iVar1 = FUN_0c130d20(3,0x2cbd5fe8,0x2cbd4ddc,0x2cd36c20);
      return iVar1;
    }
    if (*(int *)(iRam2011cc48 + 0x4c) == 0) {
      uRam2011cc16 = 1;
      if (*(int *)(iRam2011cc48 + 0x20) != 0) {
        func_0x0c4c8960();
      }
      iVar1 = FUN_0c55a370(4);
      return iVar1;
    }
  }
  iVar1 = FUN_0c130d20(3,0x2cbd6004,0x2cbd4ddc,0x2cd36c20);
  return iVar1;
}


