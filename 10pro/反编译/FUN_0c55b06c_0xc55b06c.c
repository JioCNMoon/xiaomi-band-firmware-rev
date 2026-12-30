// FUN_0c55b06c @ 0xc55b06c  (thumb)

int FUN_0c55b06c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int iStack00000000;
  
  *unaff_r4 = param_1;
  unaff_r4[1] = param_2;
  iStack00000000 = *param_4;
  FUN_0c130d20(6,0x2cbd6168,0x2cbd5fb8,0x2cd36c4c);
  func_0x0c4c8980();
  piVar1 = (int *)FUN_0c1349c4(0x2011cc20);
  iVar2 = FUN_0c55940c();
  if ((iVar2 < 0) || (cRam2011cc15 != '\0')) {
    if (iRam2011cc48 == 0) goto LAB_0c55b1ce;
    if (*(int *)(iRam2011cc48 + 0x4c) == 0) {
      uRam2011cc16 = 1;
      if (*(int *)(iRam2011cc48 + 0x20) != 0) {
        func_0x0c4c8960();
      }
      iVar2 = FUN_0c55a370(3);
      return iVar2;
    }
  }
  else {
    if (piVar1[2] < 2) {
      iStack00000000 = piVar1[1];
      iVar2 = FUN_0c12a8bc();
      if (iRam2011cc48 == 0) {
        return iVar2;
      }
      if (*(int *)(iRam2011cc48 + 0x24) == 0) {
        iVar2 = piVar1[2] * 0xe10 + piVar1[1] * 0x3c + *piVar1;
        if (0x1c1f < iVar2) {
          iVar2 = 0x1c20;
        }
      }
      else {
        func_0x0c4c9490();
        iVar2 = piVar1[2] * 0xe10 + piVar1[1] * 0x3c + *piVar1;
        if (0x1c1f < iVar2) {
          iVar2 = 0x1c20;
        }
        if (iRam2011cc48 == 0) {
          return iVar2 * 0x38e38e39;
        }
      }
      if (*(int *)(iRam2011cc48 + 0xbc) == 0) {
        return 0;
      }
      iVar2 = func_0x0c4c90a8(*(int *)(iRam2011cc48 + 0xbc),iVar2 / 0x48,0);
      return iVar2;
    }
    if (iRam2011cc48 == 0) {
LAB_0c55b1ce:
      iVar2 = FUN_0c130d20(3,0x2cbd5fe8,0x2cbd4ddc,0x2cd36c20);
      return iVar2;
    }
    if (*(int *)(iRam2011cc48 + 0x4c) == 0) {
      uRam2011cc16 = 1;
      if (*(int *)(iRam2011cc48 + 0x20) != 0) {
        func_0x0c4c8960();
      }
      iVar2 = FUN_0c55a370(4);
      return iVar2;
    }
  }
  iVar2 = FUN_0c130d20(3,0x2cbd6004,0x2cbd4ddc,0x2cd36c20);
  return iVar2;
}


