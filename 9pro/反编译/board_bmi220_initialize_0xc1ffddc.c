// board_bmi220_initialize @ 0xc1ffddc  (thumb)

void board_bmi220_initialize(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  func_0x0c1baf58(param_1,0x148,0x27d1,param_4,param_4);
  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar3 != 0) {
    uVar2 = *(uint *)(param_1 + 0x30);
    if ((uVar2 != 0) && (uVar2 = (uint)**(byte **)(uVar2 + 0x24), uVar2 != 0)) {
      uVar2 = 1;
    }
    iVar4 = *(int *)(param_1 + 0x28);
    if (iVar4 == 0) {
      iVar4 = 1;
    }
    else if ((short)((*(short *)(iVar4 + 0x1a) + 1) - *(short *)(iVar4 + 0x16)) < 0x33) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
    sVar1 = (*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16);
    if (uVar2 == 0) {
      if (sVar1 < 0x31) {
        if (iVar4 == 0) {
          uVar5 = 0x87;
        }
        else {
          uVar5 = 0xb9;
        }
      }
      else if (sVar1 < 0x61) {
        if (iVar4 == 0) {
          uVar5 = 0xb7;
        }
        else {
          uVar5 = 0xe9;
        }
      }
      else if (iVar4 == 0) {
        uVar5 = 0xe7;
      }
      else {
        uVar5 = 0x119;
      }
    }
    else if (sVar1 < 0x31) {
      if (iVar4 == 0) {
        uVar5 = 0xaf;
      }
      else {
        uVar5 = 0xe1;
      }
    }
    else if (sVar1 < 0x61) {
      if (iVar4 == 0) {
        uVar5 = 0xdf;
      }
      else {
        uVar5 = 0x111;
      }
    }
    else if (iVar4 == 0) {
      uVar5 = 0x10f;
    }
    else {
      uVar5 = 0x141;
    }
    func_0x0c1baf58(param_1,0x148,uVar5,iVar4,param_4);
  }
  return;
}


