// FUN_0c55ad84 @ 0xc55ad84  (thumb)

void FUN_0c55ad84(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_38;
  
  if (iRam2011cc48 != 0) {
    uVar1 = func_0x0c4c8310();
    switch(uVar1) {
    case 0:
      FUN_0c130d20(6,0x2cbd60c8,0x2cbd4ddc,0x2cd36b78);
      iVar3 = FUN_0c9ae6a8();
      iVar2 = iVar3;
      FUN_0c130d20(6,0x2cbd5fc8,0x2cbd60e0,0x2cd36b78,iVar3);
      if (iVar3 < 0xb) {
        if (iRam2011cc48 == 0) {
          FUN_0c130d20(3,0x2cbd5fe8,0x2cbd4ddc,0x2cd36c20,iVar2);
          uRam200da600 = uVar1;
        }
        else if (*(int *)(iRam2011cc48 + 0x4c) == 0) {
          cRam2011cc16 = '\x01';
          if (*(int *)(iRam2011cc48 + 0x20) != 0) {
            func_0x0c4c8960();
          }
          FUN_0c55a370(0);
          uRam200da600 = uVar1;
        }
        else {
          FUN_0c130d20(3,0x2cbd6004,0x2cbd4ddc,0x2cd36c20,iVar2);
          uRam200da600 = uVar1;
        }
      }
      else {
        iVar3 = FUN_0c55940c();
        if ((iVar3 < 0) || (cRam2011cc15 != '\0')) {
          if (iRam2011cc48 == 0) {
            FUN_0c130d20(3,0x2cbd5fe8,0x2cbd4ddc,0x2cd36c20,iVar2);
          }
          else if (*(int *)(iRam2011cc48 + 0x4c) == 0) {
            cRam2011cc16 = '\x01';
            if (*(int *)(iRam2011cc48 + 0x20) != 0) {
              func_0x0c4c8960();
            }
            FUN_0c55a370(2);
          }
          else {
            FUN_0c130d20(3,0x2cbd6004,0x2cbd4ddc,0x2cd36c20,iVar2);
          }
          uRam200da600 = 2;
        }
        else {
          LOG10E(0xd);
          FUN_0c5556a4(1);
          FUN_0c55531c();
          if ((iRam2011cc48 != 0) && (*(int *)(iRam2011cc48 + 0x24) != 0)) {
            func_0x0c4c8d60(*(int *)(iRam2011cc48 + 0x24),0x2cb2a444,0,0,0);
          }
        }
      }
      break;
    case 1:
      FUN_0c130d20(6,0x2cbd60f0,0x2cbd4ddc,0x2cd36b78);
      uRam2011cc28 = 1;
      LOG10E(0xd);
      FUN_0c5556a4(3);
      break;
    case 2:
      FUN_0c130d20(6,0x2cbd6108,0x2cbd4ddc,0x2cd36b78);
      LOG10E(0xd);
      FUN_0c5556a4(1);
      break;
    case 3:
      FUN_0c130d20(6,0x2cbd6120,0x2cbd4ddc,0x2cd36b78);
      func_0x0c4c8980(auStack_44,0,0x2c);
      uStack_40 = 0x290001;
      uStack_38 = 0x200eb708;
      (*pcRam200eb6e4)(auStack_44);
      break;
    case 4:
      FUN_0c55563c();
      FUN_0c555730();
      break;
    case 5:
      uVar1 = FUN_0c55563c();
      FUN_0c130d20(6,0x2cbd5ab8,0x2cbd4ddc,0x2cd36b78,uVar1);
      iVar2 = FUN_0c55563c();
      if (0 < iVar2) {
        uRam2011cc34 = uRam2011cc34 | 0x10;
        FUN_0c55563c();
        FUN_0c5557e4();
        LOG10E(0x14);
        FUN_0c55581c();
        iVar2 = FUN_0c31ae94(0x2cbd6130,0);
        if ((iVar2 == 0) && (cRam2011cc16 == '\0')) {
          FUN_0c130d20(6,0x2cbd6148,0x2cbd4ddc,0x2cd36b78);
          func_0x0c4c8980(auStack_44,0,0x2c);
          uStack_40 = 0x290005;
          (*pcRam200eb6e4)(auStack_44);
        }
        if ((*(int *)(iRam2011cc48 + 0x20) != 0) &&
           (iVar2 = func_0x0c4c81c0(*(int *)(iRam2011cc48 + 0x20),1), iVar2 != 0)) {
          func_0x0c4c91b0(*(undefined4 *)(iRam2011cc48 + 0x20),1);
        }
        if (iRam2011cc30 != 0) {
          FUN_0c2239dc();
        }
        FUN_0c5556a4(4);
      }
    }
  }
  return;
}


