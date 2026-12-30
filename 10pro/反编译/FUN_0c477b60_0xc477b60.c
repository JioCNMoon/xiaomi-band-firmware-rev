// FUN_0c477b60 @ 0xc477b60  (thumb)

void FUN_0c477b60(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int in_r3;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  undefined4 uVar17;
  int iVar18;
  int iStack_7c;
  int iStack_6c;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  
  iStack_6c = in_r3;
  lStack_68 = FUN_0c131664(0);
  FUN_0c1349ac(&lStack_68,&uStack_54);
  iVar18 = iStack_3c;
  FUN_0c130d20(6,0x2cba2918,0x2cba48a8,0x2cd22f44,uStack_40,uStack_44,uStack_48,iStack_4c,iStack_50,
               uStack_54,iStack_3c);
  iVar3 = iRam201113d8;
  iVar7 = iStack_50 + iStack_4c * 0x3c;
  iVar8 = iStack_3c;
  if (iStack_3c == 0) {
    iVar8 = 7;
  }
  if (0 < iRam201113d8) {
    iVar12 = 0;
    iStack_7c = iVar7 + 0x2760;
    uVar17 = uStack_54;
    cVar2 = '\0';
LAB_0c477bea:
    iVar4 = iStack_7c;
    cVar1 = cVar2;
    if (iVar12 < iRam201113d8) {
      iVar5 = *(int *)(iRam20111450 + -0xc);
      iVar13 = iVar12;
      iVar10 = iRam20111450;
      if ((iRam20111450 != 0x2011144c) && (iVar14 = *(int *)(iRam20111450 + 4), iVar5 <= iVar12)) {
        do {
          iVar10 = iVar14;
          iVar13 = iVar5;
          if (iVar10 == 0x2011144c) break;
          iVar5 = *(int *)(iVar10 + -0xc) + iVar13;
          iVar14 = *(int *)(iVar10 + 4);
        } while (iVar5 <= iVar12);
        if (iVar12 < iVar13) goto LAB_0c477d06;
        iVar5 = *(int *)(iVar10 + -0xc);
        iVar13 = iVar12 - iVar13;
      }
      iVar14 = *(int *)(iVar10 + -4);
      piVar11 = (int *)(iVar14 + -0x3c);
      if (iVar10 + -8 == iVar14) {
        iVar6 = 0;
      }
      else {
        iVar6 = iVar13;
        if (iVar13 != 0) {
          iVar15 = 0;
          iVar14 = *(int *)(iVar14 + 4);
          do {
            piVar11 = (int *)(iVar14 + -0x3c);
            iVar15 = iVar15 + 1;
            iVar6 = iVar15;
            if (iVar10 + -8 == iVar14) break;
            iVar6 = iVar13;
            iVar14 = *(int *)(iVar14 + 4);
          } while (iVar15 != iVar13);
        }
      }
      if (iVar6 == iVar5) goto LAB_0c477d06;
      FUN_0c130d20(6,0x2cba2944,0x2cba48a8,0x2cd22f44,iVar12,(char)piVar11[2],piVar11[1],*piVar11,
                   piVar11[5],uVar17,iVar18);
      iVar10 = piVar11[2];
      if ((char)iVar10 == '\0') goto LAB_0c477d06;
      iVar13 = piVar11[5];
      iVar5 = *piVar11 + piVar11[1] * 0x3c;
      if (iVar13 == 0x100) {
        iVar13 = FUN_0c980cac(&uStack_54);
        if ((iVar13 != 0) && (iVar7 < iVar5)) goto LAB_0c477cf0;
        iVar14 = 0;
        uVar9 = 0x15180;
        iVar13 = 1;
        do {
          uStack_60 = lStack_68 + CONCAT44(iVar14,uVar9);
          FUN_0c134990(&uStack_60);
          iVar6 = FUN_0c980cac();
          if (iVar6 != 0) goto LAB_0c477de6;
          iVar13 = iVar13 + 1;
          bVar16 = 0xfffeae7f < uVar9;
          uVar9 = uVar9 + 0x15180;
          iVar14 = iVar14 + (uint)bVar16;
        } while (iVar13 != 0x16e);
        goto LAB_0c477d06;
      }
      if (iVar13 < 0x101) {
        if ((iVar13 != 0) && (iVar13 != 0x7f)) {
LAB_0c477ca8:
          iVar14 = iVar8;
          do {
            if (iVar14 % 7 == 0) {
              uVar9 = 6;
            }
            else {
              uVar9 = iVar14 % 7 - 1;
            }
            iVar14 = iVar14 + 1;
            if (((iVar13 >> (uVar9 & 0xff)) << 0x1f < 0) && (iVar7 < iVar5)) goto LAB_0c477cf0;
            iVar5 = iVar5 + 0x5a0;
          } while (iVar14 <= iVar8 + 7);
          goto LAB_0c477d06;
        }
        if (iVar5 <= iVar7) {
          iVar5 = iVar5 + 0x5a0;
        }
      }
      else {
        if (iVar13 != 0x200) goto LAB_0c477ca8;
        iVar13 = FUN_0c980b94(&uStack_54);
        if ((iVar13 == 0) || (iVar5 <= iVar7)) {
          iVar14 = 0;
          uVar9 = 0x15180;
          iVar13 = 1;
          do {
            uStack_60 = lStack_68 + CONCAT44(iVar14,uVar9);
            FUN_0c134990(&uStack_60);
            iVar6 = FUN_0c980b94();
            if (iVar6 != 0) goto LAB_0c477de6;
            iVar13 = iVar13 + 1;
            bVar16 = 0xfffeae7f < uVar9;
            uVar9 = uVar9 + 0x15180;
            iVar14 = iVar14 + (uint)bVar16;
          } while (iVar13 != 0x16e);
          goto LAB_0c477d06;
        }
      }
      goto LAB_0c477cf0;
    }
    goto LAB_0c477d06;
  }
LAB_0c477d40:
  FUN_0c981584(0x3e,&iStack_6c,1);
  return;
LAB_0c477de6:
  iVar5 = iVar13 * 0x5a0 + iVar5;
LAB_0c477cf0:
  if ((iVar5 != -1) && (iVar4 = iVar5, cVar1 = (char)iVar10, iStack_7c <= iVar5)) {
    iVar4 = iStack_7c;
    cVar1 = cVar2;
  }
LAB_0c477d06:
  iStack_7c = iVar4;
  iVar12 = iVar12 + 1;
  cVar2 = cVar1;
  if (iVar3 == iVar12) goto LAB_0c477d20;
  goto LAB_0c477bea;
LAB_0c477d20:
  if (cVar1 != '\0') {
    iStack_6c = iStack_7c % 0x5a0;
  }
  goto LAB_0c477d40;
}


