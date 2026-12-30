// FUN_0c55ab50 @ 0xc55ab50  (thumb)

void FUN_0c55ab50(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  
  if (param_2 == 0x12) {
    FUN_0c130d20(6,0x2cbd6028,0x2cbd4ddc,0x2cd36ac4);
    if (iRam2011cc48 != 0) {
      iVar4 = iRam2011cc48;
      if (*(int *)(iRam2011cc48 + 0x40) != 0) {
        func_0x0c4c8a30();
        iVar4 = iRam2011cc48;
        *(undefined4 *)(iRam2011cc48 + 0x30) = 0;
        *(undefined4 *)(iVar4 + 0x34) = 0;
        *(undefined4 *)(iVar4 + 0x3c) = 0;
      }
      iVar4 = *(int *)(iVar4 + 0x20);
      if (iVar4 != 0) {
        uVar1 = FUN_0c125c38(0x2cbd5940);
        FUN_0c40a950(iVar4,uVar1);
      }
      FUN_0c5595a8();
      if (iRam200da600 != -1) {
        iVar4 = iRam200da600;
        FUN_0c130d20(6,0x2cbd6050,0x2cbd4ddc,0x2cd36ac4,iRam200da600);
        if ((*(int *)(iRam2011cc48 + 0x20) != 0) &&
           (iVar2 = func_0x0c4c81c0(*(int *)(iRam2011cc48 + 0x20),1), iVar2 != 0)) {
          func_0x0c4c91b0(*(undefined4 *)(iRam2011cc48 + 0x20),1);
        }
        iVar2 = iRam2011cc48;
        if (*(int *)(iRam2011cc48 + 0x4c) != 0) {
          func_0x0c4c8de8();
          iVar2 = iRam2011cc48;
          *(undefined4 *)(iRam2011cc48 + 0x4c) = 0;
        }
        uRam2011cc16 = 0;
        if (*(int *)(iVar2 + 0x50) == 0) {
          uVar3 = (undefined1)iRam200da600;
        }
        else {
          func_0x0c4c8c08();
          iVar2 = iRam2011cc48;
          uVar3 = (undefined1)iRam200da600;
          *(undefined4 *)(iRam2011cc48 + 0x50) = 0;
        }
        uRam2011cc14 = 0;
        if (*(int *)(iVar2 + 0x4c) == 0) {
          uRam2011cc16 = 1;
          if (*(int *)(iVar2 + 0x20) != 0) {
            func_0x0c4c8960();
          }
          FUN_0c55a370(uVar3);
        }
        else {
          FUN_0c130d20(3,0x2cbd6004,0x2cbd4ddc,0x2cd36c20,iVar4);
        }
      }
      iRam200da600 = -1;
      if (((cRam2011cc50 != '\0') && (iRam2011cc4c != 0)) &&
         (iVar2 = func_0x0c4c8fb0(), iVar4 = iRam2011cc4c, iVar2 != 0)) {
        uVar1 = FUN_0c125c38(0x2cbd5d84);
        func_0x0c4c9490(iVar4,uVar1);
      }
    }
  }
  else if (param_2 == 0x15) {
    FUN_0c130d20(6,0x2cbd6068,0x2cbd4ddc,0x2cd36b6c);
    FUN_0c7a0608(&UNK_0c618e8d,0);
    return;
  }
  return;
}


