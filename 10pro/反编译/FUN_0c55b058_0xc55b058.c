// FUN_0c55b058 @ 0xc55b058  (thumb)

int FUN_0c55b058(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [36];
  
  if (iRam2011cc24 < 0) {
LAB_0c55b068:
    uRam2011cc20 = 0;
    iRam2011cc24 = 0;
  }
  else {
    uRam2011cc20 = FUN_0c555650();
    iRam2011cc24 = 0;
    uRam2011cc1c = FUN_0c555650();
    if (iRam2011cc24 < 0) goto LAB_0c55b068;
    if (-iRam2011cc24 < (int)(uint)(0x1517e < uRam2011cc20)) {
      uRam2011cc20 = 0x1517f;
      iRam2011cc24 = 0;
    }
  }
  uVar3 = uRam2011cc1c;
  FUN_0c130d20(6,0x2cbd6168,0x2cbd5fb8,0x2cd36c4c,uRam2011cc1c);
  func_0x0c4c8980(auStack_38,0,0x20);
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
      iVar2 = FUN_0c12a8bc(auStack_38,0x20,0x2cb2a444,piVar1[2],piVar1[1],*piVar1);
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
        func_0x0c4c9490(*(int *)(iRam2011cc48 + 0x24),auStack_38);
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
      iVar2 = FUN_0c130d20(3,0x2cbd5fe8,0x2cbd4ddc,0x2cd36c20,uVar3);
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
  iVar2 = FUN_0c130d20(3,0x2cbd6004,0x2cbd4ddc,0x2cd36c20,uVar3);
  return iVar2;
}


