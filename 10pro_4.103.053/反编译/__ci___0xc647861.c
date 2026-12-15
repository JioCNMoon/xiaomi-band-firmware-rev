// __ci__ @ 0xc647861  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __ci__(void)

{
  undefined1 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  int *piVar11;
  int *piVar12;
  undefined4 *unaff_r7;
  undefined1 *unaff_r10;
  int iVar13;
  int iVar14;
  undefined4 unaff_r11;
  uint uVar15;
  
  pcVar2 = _DAT_0c647a28;
  if (*_DAT_0c647a24 == '\0') {
    return;
  }
  if (*_DAT_0c647a28 == '\0') {
    unaff_r7[1] = 0;
    *pcVar2 = '\x01';
    puVar6 = (undefined4 *)func_0x0c64678c();
    if (puVar6 != (undefined4 *)0x0) {
      uVar3 = func_0x0c597318(*puVar6);
      *unaff_r7 = uVar3;
      func_0x0c595d70(*puVar6,unaff_r7[1]);
      piVar12 = _DAT_0c647c4c;
      uVar1 = *unaff_r10;
      *_DAT_0c647c4c = 0xa0;
      iVar10 = func_0x0c6467e0(uVar1);
      piVar11 = _DAT_0c647c60;
      if (iVar10 == 0) {
        iVar10 = 0x7c;
      }
      else {
        iVar10 = 0xa4;
      }
      uVar8 = unaff_r7[1];
      uVar3 = *puVar6;
      *_DAT_0c647c60 = iVar10;
      func_0x0c596d90(uVar3,uVar8);
      func_0x0c596d90(puVar6[2],unaff_r7[1]);
      uVar7 = func_0x0c596478(puVar6[2]);
      uVar9 = unaff_r7[1];
      if (0 < (int)uVar7) {
        unaff_r7[1] = unaff_r4;
        do {
          uVar3 = func_0x0c597210(puVar6[2],uVar9);
          iVar10 = (int)uVar9 >> 1;
          uVar15 = uVar9 & 1;
          uVar9 = uVar9 + 1;
          func_0x0c595e38(uVar3,uVar15 * (*piVar12 + 4),iVar10 * (*piVar11 + 0x10));
        } while (uVar7 != uVar9);
        unaff_r4 = unaff_r7[1];
      }
      func_0x0c5964b8(*puVar6,0x10);
      func_0x0c597290(puVar6[2],2,0);
      iVar10 = func_0x0c596fa0(puVar6[2]);
      iVar10 = iVar10 + 0xc;
      func_0x0c597290(puVar6[4],2,0,iVar10);
      iVar13 = func_0x0c596490(puVar6[4],1);
      if (iVar13 == 0) {
        iVar13 = func_0x0c596fa0(puVar6[4]);
        iVar10 = iVar10 + iVar13 + 0xc;
        func_0x0c597290(puVar6[3],2,0,iVar10);
      }
      else {
        func_0x0c597290(puVar6[3],2,0,iVar10);
      }
      iVar13 = func_0x0c596fa0(puVar6[3]);
      func_0x0c597290(puVar6[5],2,0,iVar13 + 0xc + iVar10);
      func_0x0c595d70(*puVar6,*unaff_r7,0);
      *(byte *)(puVar6[2] + 0x33) = *(byte *)(puVar6[2] + 0x33) | 8;
      *(byte *)(puVar6[2] + 0x33) = *(byte *)(puVar6[2] + 0x33) | 4;
    }
    piVar12 = _DAT_0c647c50;
    iVar10 = unaff_r7[2];
    _DAT_0c647c50[1] = *(int *)(iVar10 + 0x3c);
    *piVar12 = *(int *)(iVar10 + 0x38);
    uVar3 = func_0x0c597550(unaff_r4);
    *_DAT_0c647c54 = uVar3;
    iVar10 = func_0x0c597318(*unaff_r5);
    iVar13 = func_0x0c5967c8(unaff_r4);
    piVar11 = _DAT_0c647c58;
    *_DAT_0c647c58 = iVar13;
    iVar13 = func_0x0c597850(unaff_r4);
    uVar3 = unaff_r7[3];
    piVar11[1] = iVar13 - iVar10;
    func_0x0c5963f0(unaff_r4,uVar3);
    iVar10 = func_0x0c596490(unaff_r4,0x40000);
    if (iVar10 == 0) {
      func_0x0c596cf0(unaff_r4,0x40000);
    }
    func_0x0c595e38(unaff_r4,*piVar11 + *_DAT_0c647c5c,piVar11[1]);
    func_0x0c6470b8(unaff_r4,0);
  }
  else {
    piVar11 = _DAT_0c647a30;
    piVar12 = _DAT_0c647a2c;
  }
  iVar10 = *(int *)(unaff_r7[2] + 0x3c);
  if (iVar10 < 0x191) {
    if (0x4f < iVar10) goto LAB_0c64788a;
    uVar3 = unaff_r7[3];
    iVar10 = func_0x0c597318(uVar3);
    func_0x0c595d70(uVar3,iVar10 + -4,0);
  }
  else {
    uVar3 = unaff_r7[3];
    iVar10 = func_0x0c597318(uVar3);
    iVar13 = func_0x0c596ae8(uVar3);
    if (iVar10 < iVar13) {
      func_0x0c595d70(unaff_r7[3],iVar10 + 4,0);
      iVar10 = *(int *)(unaff_r7[2] + 0x3c);
      goto LAB_0c64788a;
    }
  }
  iVar10 = *(int *)(unaff_r7[2] + 0x3c);
LAB_0c64788a:
  pcVar2 = _DAT_0c647a50;
  func_0x0c595e38(unaff_r4,*piVar11 + (*(int *)(unaff_r7[2] + 0x38) - *piVar12) + *_DAT_0c647a0c,
                  piVar11[1] + (iVar10 - piVar12[1]));
  if ((*pcVar2 == '\0') && (iVar10 = func_0x0c596478(), 0 < iVar10)) {
    iVar13 = 0;
    do {
      uVar3 = func_0x0c597210();
      iVar4 = func_0x0c5967c8(unaff_r4);
      iVar5 = func_0x0c5967c8(uVar3);
      iVar4 = iVar4 - iVar5;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < 0x28) {
        iVar4 = func_0x0c597850(unaff_r4);
        iVar5 = func_0x0c597850(uVar3);
        iVar4 = iVar4 - iVar5;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < 0x28) {
          iVar10 = *_DAT_0c647a34;
          if (iVar10 <= iVar13) {
            iVar14 = iVar13 + 1;
            iVar4 = iVar10;
            iVar5 = iVar13;
          }
          else {
            iVar4 = iVar13;
            iVar5 = iVar10;
            iVar14 = iVar13;
          }
          *_DAT_0c647a34 = iVar14;
          piVar12 = _DAT_0c647a38;
          *_DAT_0c647a38 = iVar4;
          piVar12[1] = iVar5;
          *(bool *)(piVar12 + 2) = iVar10 <= iVar13;
          func_0x0c595d30(unaff_r7 + 4);
          uVar3 = _DAT_0c647a3c;
          unaff_r7[0x11] = 0xf0;
          unaff_r7[0x10] = uVar3;
          uVar3 = _DAT_0c647a44;
          unaff_r7[8] = _DAT_0c647a40;
          unaff_r7[4] = unaff_r11;
          unaff_r7[0xe] = 0;
          unaff_r7[0xf] = 0xcf000000;
          unaff_r7[5] = uVar3;
          func_0x0c597680(unaff_r7 + 4);
          *pcVar2 = '\x01';
          return;
        }
      }
      iVar13 = iVar13 + 1;
    } while (iVar10 != iVar13);
  }
  return;
}


