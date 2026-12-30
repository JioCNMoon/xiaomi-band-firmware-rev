// FUN_0c55ad60 @ 0xc55ad60  (thumb)

void FUN_0c55ad60(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r7;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_38;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uVar3 = *(undefined4 *)(unaff_r4 + 8);
  iStack_14 = *(int *)(unaff_r4 + 0x10);
  uRamebc36069 = param_1;
  *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 8) = 0xd;
  **(int **)(iStack_14 + 0x40) = iStack_14;
  uStack_c = 0xc55ad74;
  uStack_10 = 0xebc36061;
  if (iRam2011cc48 != 0) {
    uVar3 = func_0x0c4c8310((int)*(short *)(unaff_r7 + -0x143c9f9f),uVar3);
    switch(uVar3) {
    case 0:
      FUN_0c130d20(6,0x2cbd60c8,0x2cbd4ddc,0x2cd36b78);
      iVar2 = FUN_0c9ae6a8();
      iVar1 = iVar2;
      FUN_0c130d20(6,0x2cbd5fc8,0x2cbd60e0,0x2cd36b78,iVar2);
      if (iVar2 < 0xb) {
        if (iRam2011cc48 == 0) {
          FUN_0c130d20(3,0x2cbd5fe8,0x2cbd4ddc,0x2cd36c20,iVar1);
          uRam200da600 = uVar3;
        }
        else if (*(int *)(iRam2011cc48 + 0x4c) == 0) {
          cRam2011cc16 = '\x01';
          if (*(int *)(iRam2011cc48 + 0x20) != 0) {
            func_0x0c4c8960();
          }
          FUN_0c55a370(0);
          uRam200da600 = uVar3;
        }
        else {
          FUN_0c130d20(3,0x2cbd6004,0x2cbd4ddc,0x2cd36c20,iVar1);
          uRam200da600 = uVar3;
        }
      }
      else {
        iVar2 = FUN_0c55940c();
        if ((iVar2 < 0) || (cRam2011cc15 != '\0')) {
          if (iRam2011cc48 == 0) {
            FUN_0c130d20(3,0x2cbd5fe8,0x2cbd4ddc,0x2cd36c20,iVar1);
          }
          else if (*(int *)(iRam2011cc48 + 0x4c) == 0) {
            cRam2011cc16 = '\x01';
            if (*(int *)(iRam2011cc48 + 0x20) != 0) {
              func_0x0c4c8960();
            }
            FUN_0c55a370(2);
          }
          else {
            FUN_0c130d20(3,0x2cbd6004,0x2cbd4ddc,0x2cd36c20,iVar1);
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
      uVar3 = FUN_0c55563c();
      FUN_0c130d20(6,0x2cbd5ab8,0x2cbd4ddc,0x2cd36b78,uVar3);
      iVar1 = FUN_0c55563c();
      if (0 < iVar1) {
        uRam2011cc34 = uRam2011cc34 | 0x10;
        FUN_0c55563c();
        FUN_0c5557e4();
        LOG10E(0x14);
        FUN_0c55581c();
        iVar1 = FUN_0c31ae94(0x2cbd6130,0);
        if ((iVar1 == 0) && (cRam2011cc16 == '\0')) {
          FUN_0c130d20(6,0x2cbd6148,0x2cbd4ddc,0x2cd36b78);
          func_0x0c4c8980(auStack_44,0,0x2c);
          uStack_40 = 0x290005;
          (*pcRam200eb6e4)(auStack_44);
        }
        if ((*(int *)(iRam2011cc48 + 0x20) != 0) &&
           (iVar1 = func_0x0c4c81c0(*(int *)(iRam2011cc48 + 0x20),1), iVar1 != 0)) {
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


