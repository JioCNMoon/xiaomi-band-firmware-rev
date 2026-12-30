// FUN_0c55abfc @ 0xc55abfc  (thumb)

void FUN_0c55abfc(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int *unaff_r4;
  undefined4 *unaff_r5;
  
  FUN_0c130d20();
  iVar3 = *unaff_r4;
  if (*(int *)(iVar3 + 0x20) != 0) {
    iVar2 = func_0x0c4c81c0(*(int *)(iVar3 + 0x20),1);
    iVar3 = *unaff_r4;
    if (iVar2 != 0) {
      func_0x0c4c91b0(*(undefined4 *)(iVar3 + 0x20),1);
      iVar3 = *unaff_r4;
    }
  }
  if (*(int *)(iVar3 + 0x4c) != 0) {
    func_0x0c4c8de8();
    iVar3 = *unaff_r4;
    *(undefined4 *)(iVar3 + 0x4c) = 0;
  }
  uRam2011cc16 = 0;
  if (*(int *)(iVar3 + 0x50) == 0) {
    uVar4 = (undefined1)*unaff_r5;
  }
  else {
    func_0x0c4c8c08();
    iVar3 = *unaff_r4;
    uVar4 = (undefined1)*unaff_r5;
    *(undefined4 *)(iVar3 + 0x50) = 0;
  }
  uRam2011cc14 = 0;
  if (*(int *)(iVar3 + 0x4c) == 0) {
    uRam2011cc16 = 1;
    if (*(int *)(iVar3 + 0x20) != 0) {
      func_0x0c4c8960();
    }
    FUN_0c55a370(uVar4);
  }
  else {
    FUN_0c130d20(3,0x2cbd6004,0x2cbd4ddc,0x2cd36c20);
  }
  *unaff_r5 = 0xffffffff;
  if (((cRam2011cc50 != '\0') && (iRam2011cc4c != 0)) &&
     (iVar2 = func_0x0c4c8fb0(), iVar3 = iRam2011cc4c, iVar2 != 0)) {
    uVar1 = FUN_0c125c38(0x2cbd5d84);
    func_0x0c4c9490(iVar3,uVar1);
  }
  return;
}


