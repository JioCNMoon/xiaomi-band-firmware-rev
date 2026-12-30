// FUN_0c556fbc @ 0xc556fbc  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c556fbc(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(4,0x2cb8b68c,0x2cb8b454,0x2cd36904);
    return;
  }
  iVar1 = FUN_0c4ba2a4();
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x18);
    if (*(char *)(iVar1 + 5) == '\0') {
      iRam2011cb98 = *(int *)(iVar1 + 8) + iRam2011cb98;
      uVar5 = (uint)(iRam2011cb98 * 100) / uRam200da4d4;
      uVar3 = uVar5;
      if (99 < uVar5) {
        uVar3 = 100;
      }
      FUN_0c55c3f4(uVar3);
      if (99 < uVar5) {
        uRam2011cb7c = func_0x0c4c7ed0(&UNK_0c617fc9,120000,0);
        func_0x0c4c7a28(uRam2011cb7c,1);
        FUN_0c130d20(6,0x2cbd5524,0x2cbd4ddc,0x2cd36904);
      }
      if (0 < iRam2011cbb0) {
        iVar6 = 0;
        iVar4 = iRam2011cbb0;
        do {
          iVar2 = iRam2011cbb4;
          iVar9 = iRam2011cbb4 + iVar6 * 0xa0;
          iVar8 = FUN_0c130c48(iVar9 + 4,*(undefined4 *)(iVar1 + 0xc),0x40);
          if (iVar8 == 0) {
            *(undefined1 *)(iVar9 + 0x98) = 1;
            if (iVar2 != 0) {
              iVar4 = aKz(0x2cbd4e14,0x2ccba568);
              if (iVar4 == 0) {
                FUN_0c130d20(6,0x2cbd556c,0x2cbd4ddc,0x2cd36904);
                return;
              }
              FUN_0c12b54c(iRam2011cbb4,0xa0,iRam2011cbb0,iVar4);
              FUN_0c130d20(6,0x2cbd558c,0x2cbd4ddc,0x2cd36904,iRam2011cbb4 + iVar6 * 0xa0 + 4);
              FUN_0c12aea0(iVar4);
            }
            FUN_0c55b470();
            iVar4 = iRam2011cbb0;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar4);
      }
      FUN_0c130d20(3,0x2cbd5540,0x2cbd4ddc,0x2cd36904);
      return;
    }
    if (*(char *)(iVar1 + 5) == '\x01') {
      FUN_0c130d20(3,0x2cbd55a8,0x2cbd4ddc,0x2cd36904);
      if (0 < iRam2011cbb0) {
        uVar7 = *(undefined4 *)(iVar1 + 0xc);
        iVar4 = 0;
        iVar6 = iRam2011cbb0;
        do {
          while( true ) {
            iVar8 = iRam2011cbb4 + iVar4 * 0xa0;
            iVar2 = FUN_0c130c48(iVar8 + 4,uVar7,0x40);
            if (iVar2 != 0) break;
            FUN_0c130d20(6,0x2cbd55d4,0x2cbd4ddc,0x2cd36904,*(undefined1 *)(iVar8 + 0x98));
            iVar4 = iVar4 + 1;
            if (iRam2011cbb0 <= iVar4) {
              return;
            }
            uVar7 = *(undefined4 *)(iVar1 + 0xc);
            iVar6 = iRam2011cbb0;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar6);
      }
    }
    else {
      FUN_0c130d20(3,0x2cbd5604,0x2cbd4ddc,0x2cd36904,*(undefined4 *)(iVar1 + 8));
      if (uRam200da4d4 == 0) {
        uRam200da4d4 = 1;
      }
      if ((uint)((*(int *)(iVar1 + 8) + iRam2011cb98) * 100) / uRam200da4d4 < 0x65) {
        FUN_0c55c3f4();
      }
    }
  }
  else {
    FUN_0c130d20(6,0x2cbd54f0,0x2cbd4ddc,0x2cd36904);
    if (cRam200da4d0 != '\0') {
      FUN_0c5569f4();
      FUN_0c55c478(1);
    }
  }
  return;
}


