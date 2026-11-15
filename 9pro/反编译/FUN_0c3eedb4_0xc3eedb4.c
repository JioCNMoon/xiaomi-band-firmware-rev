//  @ 0xc3eedb4  (thumb)

undefined4 FUN_0c3eedb4(char *param_1)

{
  char cVar1;
  short sVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  short sStack_58;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  
  if ((((*(int *)(param_1 + 0x154) < 1) ||
       (0x59 < *(int *)(param_1 + 0x13c) - *(int *)(param_1 + 0x154))) || (param_1[0xbe] < '\x05'))
     && (param_1[1] == '\0')) {
    cVar1 = param_1[0xb8];
    iVar12 = (int)cVar1;
    if (iVar12 < 10) {
      return 0;
    }
    iVar18 = 1;
    bVar4 = cVar1 - 1;
    iVar7 = (int)(char)bVar4;
    pcVar10 = param_1 + 0xb8;
    iVar9 = 0;
    iVar14 = 0;
    iVar15 = 0;
    cVar5 = '\0';
    cVar3 = '\0';
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_3c = 0;
    uStack_34 = 0;
    uStack_2c = 0;
    do {
      uVar13 = (uint)bVar4;
      iVar17 = (int)*(short *)(param_1 + uVar13 * 0x28 + 0x170);
      iVar8 = (int)(short)(int)((float)(longlong)iVar17 * 1.6);
      if ((((((char)((char)iVar18 + (char)(iVar18 / 3) * -3) == '\0') &&
            (*(short *)(param_1 + uVar13 * 0x28 + 0x16e) + 0xf < 0 ==
             SCARRY4((int)*(short *)(param_1 + uVar13 * 0x28 + 0x16e),0xf))) &&
           ((iVar17 < 0x19 &&
            ((iVar16 = uVar13 * 0x28, iVar8 < *(short *)(param_1 + iVar16 + 0x198) &&
             (iVar8 < *(short *)(param_1 + (uVar13 - 1) * 0x28 + 0x170))))))) &&
          (param_1[(uVar13 - 1) * 0x28 + 0x161] < '\x03')) &&
         ((*(short *)(param_1 + iVar16 + 0x196) + 0xf < 0 !=
           SCARRY4((int)*(short *)(param_1 + iVar16 + 0x196),0xf) &&
          (0xc < *(int *)(param_1 + (uVar13 + 2) * 0x28 + 0x174) -
                 *(int *)(param_1 + iVar16 + 0x1a0))))) {
        cVar5 = cVar5 + '\x01';
      }
      if ((((iVar18 << 0x1f < 0) || (iVar18 == 10)) ||
          (*(short *)(param_1 + uVar13 * 0x28 + 0x16e) + 0xf < 0 !=
           SCARRY4((int)*(short *)(param_1 + uVar13 * 0x28 + 0x16e),0xf))) || (0x27 < iVar17)) {
LAB_0c3eef30:
        if (uVar13 == 0) {
          if (*(short *)(param_1 + 0x194) < *(short *)(param_1 + 0x16c)) goto LAB_0c3eeff4;
LAB_0c3eef40:
          if ((*(short *)(param_1 + (uVar13 - 1) * 0x28 + 0x16c) <
               *(short *)(param_1 + uVar13 * 0x28 + 0x16c)) &&
             (*(short *)(param_1 + uVar13 * 0x28 + 0x194) <
              *(short *)(param_1 + uVar13 * 0x28 + 0x16c))) goto LAB_0c3eeff4;
        }
        else {
          if (((int)uVar13 < iVar7) ||
             (*(short *)(param_1 + uVar13 * 0x28 + 0x16c) <=
              *(short *)(param_1 + (uVar13 - 1) * 0x28 + 0x16c))) goto LAB_0c3eef40;
LAB_0c3eeff4:
          iVar8 = (int)*(short *)(param_1 + uVar13 * 0x28 + 0x16e);
          if (iVar8 + 0xf < 0 != SCARRY4(iVar8,0xf)) {
            if (((0x1e < iVar17) &&
                (0x82 < (int)param_1[uVar13 * 0x28 + 0x163] + (int)param_1[uVar13 * 0x28 + 0x164]))
               && (iVar9 < 5)) {
              *(byte *)((int)&uStack_30 + iVar9) = bVar4;
              iVar9 = (int)(char)((char)iVar9 + '\x01');
            }
            if ((((iVar8 + 0x32 < 0 != SCARRY4(iVar8,0x32)) && (0x6e < iVar17)) &&
                ((0x96 < (int)param_1[uVar13 * 0x28 + 0x163] + (int)param_1[uVar13 * 0x28 + 0x164]
                 || ((0xdc < iVar17 &&
                     (0x78 < (int)param_1[uVar13 * 0x28 + 0x163] +
                             (int)param_1[uVar13 * 0x28 + 0x164])))))) && (iVar15 < 5)) {
              *(byte *)((int)&uStack_38 + iVar15) = bVar4;
              iVar15 = (int)(char)((char)iVar15 + '\x01');
            }
          }
        }
        if ((((*param_1 == '\x01') && (0x3c < iVar17)) &&
            (*(short *)(param_1 + uVar13 * 0x28 + 0x16e) + 0x23 < 0 !=
             SCARRY4((int)*(short *)(param_1 + uVar13 * 0x28 + 0x16e),0x23))) && (iVar14 < 5)) {
          *(byte *)((int)&uStack_40 + iVar14) = bVar4;
          iVar14 = (int)(char)((char)iVar14 + '\x01');
        }
      }
      else {
        iVar16 = (int)*(short *)(param_1 + uVar13 * 0x28 + 0x198);
        if (iVar16 <= iVar8) goto LAB_0c3eef30;
        iVar19 = (int)*(short *)(param_1 + (uVar13 - 1) * 0x28 + 0x170);
        if (((iVar19 <= iVar8) || ('\x02' < param_1[(uVar13 - 1) * 0x28 + 0x161])) ||
           (*(short *)(param_1 + uVar13 * 0x28 + 0x196) + 0x19 < 0 ==
            SCARRY4((int)*(short *)(param_1 + uVar13 * 0x28 + 0x196),0x19))) goto LAB_0c3eef30;
        if ((5 < uVar13 - 3) ||
           (iVar16 == iVar19 * 3 || iVar16 + iVar19 * -3 < 0 != SBORROW4(iVar16,iVar19 * 3))) {
          cVar3 = cVar3 + '\x01';
          goto LAB_0c3eef30;
        }
      }
      bVar4 = bVar4 - 1;
      cVar6 = (char)iVar18 + '\x01';
      iVar18 = (int)cVar6;
    } while (cVar6 != '\v');
    if (((3 < iVar9) && (*(int *)(param_1 + 0x60) == 1)) &&
       ((5 < *(int *)(param_1 + 0x68) &&
        (iVar9 = FUN_0c3eec04(param_1,pcVar10,iVar9,&uStack_30,0x19,10,3), 0 < iVar9)))) {
      return 3;
    }
    if ((3 < iVar15) && (iVar9 = FUN_0c3eec04(param_1,pcVar10,iVar15,&uStack_38,0xf,6,2), 0 < iVar9)
       ) {
      return 4;
    }
    if (((*param_1 == '\x01') && (3 < iVar14)) &&
       (iVar9 = FUN_0c3eec04(param_1,pcVar10,iVar14,&uStack_40,0x14,10,3), iVar9 != 0)) {
      return 5;
    }
    if (('\x02' < cVar5) || ('\x03' < cVar3)) {
      if (*(int *)(param_1 + 0x2f8) == 0) {
        *(int *)(param_1 + 0x2f8) = *(int *)(param_1 + (char)(cVar1 + -10) * 0x28 + 0x174) + -10;
      }
      sStack_58 = (short)cVar1;
      if (cVar5 < '\x03') {
        func_0x0c4404b8(1,*(short *)(param_1 + (iVar12 + -9) * 0x28 + 0x166) + 10,9,0,param_1);
        pcVar10 = param_1 + sStack_58 * 0x28;
        for (iVar12 = 7; iVar12 != 0; iVar12 = iVar12 + -1) {
          if ((int)(char)iVar12 << 0x1f < 0) {
            func_0x0c4404b8(1,(int)(short)(*(short *)(pcVar10 + 0x52) + *(short *)(pcVar10 + 0x2a)),
                            iVar12,0,param_1);
          }
          pcVar10 = pcVar10 + 0x28;
        }
      }
      else {
        func_0x0c4404b8(1,*(short *)(param_1 + (iVar12 + -10) * 0x28 + 0x166) + 10,10,0,param_1);
        uVar13 = 9;
        pcVar10 = param_1 + sStack_58 * 0x28;
        do {
          uVar11 = (uVar13 & 0xff) / 3;
          cVar1 = (char)uVar11 + (char)(uVar11 << 1);
          if ((char)uVar13 != cVar1) {
            sVar2 = *(short *)(pcVar10 + 2);
            if ((char)((char)uVar13 - cVar1) == '\x02') {
              sVar2 = sVar2 + *(short *)(pcVar10 + -0x26);
            }
            func_0x0c4404b8(1,(int)sVar2,uVar13,0,param_1);
          }
          uVar13 = uVar13 - 1;
          pcVar10 = pcVar10 + 0x28;
        } while (uVar13 != 0);
      }
      return 2;
    }
  }
  return 0;
}


