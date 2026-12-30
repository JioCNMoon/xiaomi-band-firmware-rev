// FUN_0c537b04 @ 0xc537b04  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c537b04(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  char cVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined *puStack_88;
  undefined *puStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  undefined1 auStack_78 [32];
  undefined *puStack_58;
  undefined *puStack_54;
  undefined1 auStack_50 [44];
  
  if (((iRam2011999c != 0) && (*(char *)(iRam2011999c + 0x2c) == '\x01')) &&
     (iVar14 = *(int *)(iRam2011999c + 0xc), iVar14 != 0)) {
    *(undefined1 *)(iRam2011999c + 0x2c) = 0;
    func_0x0c4c9570(iVar14,&UNK_0c5f7f71);
    func_0x0c4c8960(uRam201199a0,1);
    func_0x0c4c8960(*(undefined4 *)(iRam2011999c + 4),1);
    func_0x0c4c8960(*(undefined4 *)(iRam2011999c + 8),1);
    iVar4 = FUN_0c9a131c(iRam20119aa0);
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0x28) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar4 + 0x24);
      }
    }
    FUN_0c130ab8(0x20119910,iVar4 + 8,0x40);
    iVar4 = iRam20119aa0;
    cVar1 = *(char *)(iRam2011999c + 0x10);
    if (cVar1 == '\0') {
      FUN_0c130d20(6,0x2cbcc9e8,0x2cbcc9dc,0x2cd2f3b8);
    }
    else {
      iVar5 = FUN_0c9a12d0(iRam20119aa0);
      iVar4 = *(int *)(iVar4 + 0x70);
      piVar6 = (int *)FUN_0c9d5b4c();
      cVar3 = cRam20119aac;
      piVar10 = (int *)piVar6[1];
      if (piVar6 != piVar10) {
        if (cRam20119aac == '\0') {
          piVar12 = (int *)0x0;
          piVar13 = (int *)0x0;
          cVar2 = cRam20119aac;
          cVar9 = cRam20119aac;
          do {
            if (((char)piVar10[0x22] != '\x02') &&
               (((char)piVar10[0x22] != '\0' || (*(char *)((int)piVar10 + 0x91) == '\0')))) {
              iVar7 = func_0x0c4c9518(piVar10 + 2,0x20119950);
              if (iVar7 == 0) {
                piVar12 = piVar10;
                cVar2 = cVar1;
              }
              iVar7 = func_0x0c4c9518(piVar10 + 2,0x20119910);
              if (iVar7 == 0) {
                piVar13 = piVar10;
                cVar9 = cVar1;
              }
            }
            piVar10 = (int *)piVar10[1];
          } while (piVar6 != piVar10);
        }
        else {
          piVar13 = (int *)0x0;
          piVar12 = (int *)0x0;
          cVar2 = '\0';
          cVar9 = '\0';
          do {
            piVar11 = piVar10 + 2;
            if (((char)piVar10[0x22] == '\x02') &&
               (iVar7 = func_0x0c4c9518(piVar11,0x2cbcc2f4), iVar7 != 0)) {
              iVar7 = func_0x0c4c9518(piVar11,0x20119950);
              if (iVar7 == 0) {
                piVar12 = piVar10;
                cVar2 = cVar3;
              }
              iVar7 = func_0x0c4c9518(piVar11,0x20119910);
              if (iVar7 == 0) {
                piVar13 = piVar10;
                cVar9 = cVar3;
              }
            }
            piVar10 = (int *)piVar10[1];
          } while (piVar6 != piVar10);
        }
        if ((cVar9 != '\0') && (cVar2 != '\0')) {
          if (((iVar5 == iVar4 + -1) || (cRam20119998 != '\0')) && (cRam20119990 != '\0')) {
            FUN_0c130d20(6,0x2cbcca0c,0x2cbcca04,0x2cd2f3b8);
            iVar4 = *piVar12;
            *(int *)piVar12[1] = iVar4;
            cRam20119998 = '\0';
            *(int *)(iVar4 + 4) = piVar12[1];
            *piVar12 = 0;
            piVar12[1] = 0;
            *(int **)piVar13[1] = piVar12;
            *piVar12 = (int)piVar13;
            piVar12[1] = piVar13[1];
            piVar13[1] = (int)piVar12;
          }
          else {
            FUN_0c130d20(6,0x2cbcca34,0x2cbcca04,0x2cd2f3b8);
            iVar4 = *piVar12;
            *(int *)piVar12[1] = iVar4;
            *(int *)(iVar4 + 4) = piVar12[1];
            *piVar12 = 0;
            piVar12[1] = 0;
            *(int **)(*piVar13 + 4) = piVar12;
            piVar12[1] = (int)piVar13;
            *piVar12 = *piVar13;
            *piVar13 = (int)piVar12;
          }
        }
      }
    }
    func_0x0c4c7c08(iRam20119aa0,0);
    func_0x0c4c8420(iRam20119aa0,0x150);
    func_0x0c4c7b20(iRam20119aa0,0);
    func_0x0c4c89c0(iRam20119aa0,0x2e,0);
    func_0x0c4c7c60(iRam20119aa0,0x2e,0);
    func_0x0c4c8ff0(iRam20119aa0,0x18,0);
    if (*(int *)(iRam2011999c + 0x14) < 4) {
      FUN_0c9a0c68(iRam20119aa0);
      FUN_0c535f24(iRam20119aa0);
      uVar8 = FUN_0c535e64();
      iVar4 = iRam20119aa0;
      if (cRam20119aac == '\0') {
        func_0x0c4c8980(auStack_50,0,0x28);
        puStack_58 = &UNK_0c5f6aa5;
        puStack_54 = &UNK_0c5f5a01;
        FUN_0c9a05b0(iVar4,&puStack_58);
      }
      FUN_0c9a0aa0(iRam20119aa0,uVar8);
    }
    else {
      func_0x0c4c8980(auStack_78,0,0x20);
      puStack_88 = &UNK_0c5f73b1;
      puStack_84 = &UNK_0c5f68f9;
      puStack_80 = &UNK_0c5f6759;
      puStack_7c = &UNK_0c5f66d9;
      FUN_0c9a05b0(iRam20119aa0,&puStack_88);
      uVar8 = FUN_0c535e64();
      iVar4 = iRam20119aa0;
      if (cRam20119aac == '\0') {
        func_0x0c4c8980(auStack_50,0,0x28);
        puStack_54 = &UNK_0c5f5a01;
        puStack_58 = &UNK_0c5f6aa5;
        FUN_0c9a05b0(iVar4,&puStack_58);
      }
      iVar4 = iRam20119aa0;
      *(undefined1 *)(iRam2011999c + 0x10) = 0;
      FUN_0c9a0aa0(iVar4,uVar8);
      FUN_0c9a2b9c(iRam20119aa0,uVar8);
    }
    uRam20119999 = 0;
    FUN_0c537910();
    uRam20119994 = 0;
    cRam20119990 = '\0';
    cRam20119998 = '\0';
    func_0x0c4c8768(iVar14,&puStack_58);
    FUN_0c53694c(iVar14,0,0);
    func_0x0c4c8a30(uRam201199a0);
    func_0x0c4c82c0(uRam20119a9c);
    func_0x0c4c80f0(uRam20119a9c);
  }
  return;
}


