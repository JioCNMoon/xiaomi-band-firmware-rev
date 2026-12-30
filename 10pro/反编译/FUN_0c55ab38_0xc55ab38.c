// FUN_0c55ab38 @ 0xc55ab38  (thumb)

int FUN_0c55ab38(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  int unaff_r4;
  int unaff_r7;
  
  iVar3 = *(int *)(unaff_r4 + 8);
  **(int **)(*(int *)(unaff_r4 + 0x10) + 0x40) = *(int *)(unaff_r4 + 0x10);
  if (iVar3 == 0x12) {
    iVar1 = FUN_0c130d20(6,0x2cbd6028,0x2cbd4ddc,0x2cd36ac4);
    if (iRam2011cc48 != 0) {
      iVar3 = iRam2011cc48;
      if (*(int *)(iRam2011cc48 + 0x40) != 0) {
        func_0x0c4c8a30();
        iVar3 = iRam2011cc48;
        *(undefined4 *)(iRam2011cc48 + 0x30) = 0;
        *(undefined4 *)(iVar3 + 0x34) = 0;
        *(undefined4 *)(iVar3 + 0x3c) = 0;
      }
      iVar3 = *(int *)(iVar3 + 0x20);
      if (iVar3 != 0) {
        uVar2 = FUN_0c125c38(0x2cbd5940);
        FUN_0c40a950(iVar3,uVar2);
      }
      iVar1 = FUN_0c5595a8();
      if (iRam200da600 != -1) {
        iVar3 = iRam200da600;
        FUN_0c130d20(6,0x2cbd6050,0x2cbd4ddc,0x2cd36ac4,iRam200da600);
        if ((*(int *)(iRam2011cc48 + 0x20) != 0) &&
           (iVar1 = func_0x0c4c81c0(*(int *)(iRam2011cc48 + 0x20),1), iVar1 != 0)) {
          func_0x0c4c91b0(*(undefined4 *)(iRam2011cc48 + 0x20),1);
        }
        iVar1 = iRam2011cc48;
        if (*(int *)(iRam2011cc48 + 0x4c) != 0) {
          func_0x0c4c8de8();
          iVar1 = iRam2011cc48;
          *(undefined4 *)(iRam2011cc48 + 0x4c) = 0;
        }
        uRam2011cc16 = 0;
        if (*(int *)(iVar1 + 0x50) == 0) {
          uVar4 = (undefined1)iRam200da600;
        }
        else {
          func_0x0c4c8c08();
          iVar1 = iRam2011cc48;
          uVar4 = (undefined1)iRam200da600;
          *(undefined4 *)(iRam2011cc48 + 0x50) = 0;
        }
        uRam2011cc14 = 0;
        if (*(int *)(iVar1 + 0x4c) == 0) {
          uRam2011cc16 = 1;
          if (*(int *)(iVar1 + 0x20) != 0) {
            func_0x0c4c8960();
          }
          iVar1 = FUN_0c55a370(uVar4);
        }
        else {
          iVar1 = FUN_0c130d20(3,0x2cbd6004,0x2cbd4ddc,0x2cd36c20,iVar3);
        }
      }
      iRam200da600 = -1;
      if (((cRam2011cc50 != '\0') && (iVar1 = iRam2011cc4c, iRam2011cc4c != 0)) &&
         (iVar1 = func_0x0c4c8fb0(), iVar3 = iRam2011cc4c, iVar1 != 0)) {
        uVar2 = FUN_0c125c38(0x2cbd5d84);
        iVar1 = func_0x0c4c9490(iVar3,uVar2);
      }
    }
  }
  else {
    iVar1 = (int)*(short *)(unaff_r7 + 0x4b38e778);
    if (iVar3 == 0x15) {
      FUN_0c130d20(6,0x2cbd6068,0x2cbd4ddc,0x2cd36b6c);
      iVar3 = FUN_0c7a0608(&UNK_0c618e8d,0);
      return iVar3;
    }
  }
  return iVar1;
}


