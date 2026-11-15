//  @ 0xc376b9c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c376c7c) */

int * FUN_0c376b9c(int param_1,int param_2,uint param_3,int *param_4,uint param_5,int param_6,
                  int param_7,int param_8)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  int *piVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int unaff_r4;
  int iVar11;
  int unaff_r5;
  int iVar12;
  short sVar13;
  int unaff_r6;
  int *piVar14;
  int *unaff_r7;
  int *piVar15;
  int unaff_r8;
  int unaff_r9;
  int *piVar16;
  int unaff_r10;
  int unaff_r11;
  int iVar17;
  int in_r12;
  int in_lr;
  int iVar18;
  bool bVar19;
  bool bVar20;
  undefined4 uStack_84;
  char *pcStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  undefined1 auStack_6c [4];
  int iStack_68;
  int *piStack_64;
  int *piStack_60;
  int iStack_5c;
  int *piStack_58;
  int iStack_54;
  int *piStack_50;
  int iStack_4c;
  int *piStack_48;
  int iStack_44;
  int *piStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  int *piStack_28;
  
  iVar11 = *(int *)(param_1 + 0x1c);
  uStack_84 = 0;
  pcStack_80 = (char *)0x0;
  uStack_7c = 0;
  if (iVar11 == 0) {
    func_0x0c4726ae(&uStack_84);
    return (int *)0x0;
  }
  piStack_58 = (int *)0x0;
  iStack_54 = 0;
  piStack_50 = (int *)0x0;
  iStack_4c = 0;
  piStack_48 = (int *)0x0;
  iStack_44 = 0;
  piStack_40 = (int *)0x0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  uStack_70 = uStack_70 & 0xffffff00;
  iStack_30 = 0;
  uStack_2c = uStack_2c & 0xffff0000;
  uStack_78 = param_3;
  uStack_74 = param_3;
  func_0x0c470f48(auStack_6c,1,0,&uStack_7c);
  if (piStack_64 != (int *)0x0) {
    func_0x0c46925c(piStack_64,&piStack_58);
  }
  piStack_64 = (int *)((int)piStack_64 + 0x30);
  func_0x0c37d6f4(&uStack_84,auStack_6c);
  func_0x0c472688(auStack_6c);
  func_0x0c472672(&piStack_58);
  pcStack_80[-0xffffffff00000030] = '\0';
  pcStack_80[-0xffffffff0000002f] = '\0';
  pcStack_80[-0xffffffff0000002e] = '\0';
  pcStack_80[-0xffffffff0000002d] = '\0';
  *(int *)(pcStack_80 + -0x2c) = param_2;
  *(int *)(pcStack_80 + -0x28) = param_2;
  *(uint *)(pcStack_80 + -0x24) = param_3;
  FUN_0c376aa0(pcStack_80 + -0x20,*(undefined4 *)(param_1 + 0x10),&uStack_78);
  iVar18 = 0xc376c55;
  FUN_0c376808(pcStack_80 + -0x14,*(undefined4 *)(param_1 + 0x14));
  *(int *)(pcStack_80 + -8) = iVar11;
  iVar17 = 0x5555555;
  *(undefined2 *)(pcStack_80 + -4) = (undefined2)param_5;
  pcStack_80[-2] = (char)param_6;
  iVar11 = param_3 - param_2;
  iVar12 = 1;
  do {
    pcVar2 = pcStack_80;
    piVar4 = *(int **)(pcStack_80 + -8);
    pcVar8 = pcStack_80 + -0x30;
    if (piVar4 != (int *)0x0) {
      iVar18 = 0xc376c9f;
      piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,pcVar8);
    }
    iVar10 = *(int *)(pcVar2 + -0x30) + 1000;
    bVar20 = SBORROW4(iVar10,9);
    bVar19 = iVar10 == 9;
    puVar5 = &UNK_0c376cb4;
    switch(iVar10) {
    case 0:
      goto code_r0x0c3f6cdc;
    case 1:
    case 2:
    case 3:
    case 4:
      goto code_r0x0c3f6c84;
    case 5:
    case 6:
    case 9:
      uVar6 = (uint)piVar4 >> 0x1d;
      bVar19 = false;
      goto code_r0x0c3f6dbc;
    case 7:
      puVar5 = (undefined *)0xcb400000;
      goto code_r0x0c3f6cec;
    case 8:
      piVar4 = (int *)0x30;
      goto code_r0x0c3f6d74;
    default:
      iVar18 = 0xc376c89;
      func_0x0c064b80();
    }
  } while( true );
code_r0x0c3f6e4a:
  if ((1 < iVar12) && ((4 < (int)uStack_74 || ((2 < (int)uStack_74 && (0x3fb < iVar17)))))) {
    if (pcVar2[2] == '\0') {
      iVar12 = func_0x0c3ed01c(pcVar2,5,(int)(short)((short)unaff_r4 - (short)iStack_5c),param_4);
      if (0 < iVar12) {
        piVar4 = (int *)func_0x0c18b3e0(2,0x2c6768b5,0x2c75c6fe,0x49,0x2c6768b5);
        goto code_r0x0c3f5e58;
      }
      if (*pcVar2 == '\0') {
        iVar12 = (int)pcVar2[5];
        if ((3 < iVar12) && ((iVar17 < 0x438 || (6 < iVar12)))) {
          piVar4 = (int *)func_0x0c18b3e0(2,0x2c6768b5,0x2c75c713,0x49,0x2c6768b5,iVar12);
          goto code_r0x0c3f5e58;
        }
        if ((((0 < *(int *)(pcVar2 + 0x154)) &&
             (*(int *)(pcVar2 + 0x13c) - *(int *)(pcVar2 + 0x154) < 0x32)) &&
            ('\x03' < pcVar2[0xbe])) || (pcVar2[1] != '\0')) {
          piVar4 = (int *)func_0x0c18b3e0(2,0x2c6768b5,0x2c75c727,0x49,0x2c6768b5,(int)pcVar2[0xbe],
                                          *(undefined4 *)(pcVar2 + 0x13c));
          goto code_r0x0c3f5e58;
        }
      }
    }
    if (*(int *)(pcVar2 + 0x2f8) == 0) {
      *(int *)(pcVar2 + 0x2f8) = iStack_5c + -10;
    }
    func_0x0c4404b8(1,unaff_r5 + 10,6,0,pcVar2,iVar11);
    func_0x0c4404b8(1,(int)*(short *)(pcVar2 + iStack_3c * 0x28 + 0x16a),5,0,pcVar2);
    func_0x0c4404b8(1,(int)*(short *)(pcVar2 + iStack_38 * 0x28 + 0x16a),4,0,pcVar2);
    func_0x0c4404b8(1,(int)*(short *)(pcVar2 + iStack_34 * 0x28 + 0x16a),3,0,pcVar2);
    func_0x0c4404b8(1,(int)*(short *)(pcVar2 + uStack_2c * 0x28 + 0x16a),2,0,pcVar2);
    piVar4 = (int *)func_0x0c4404b8(1);
    uStack_70 = 2;
  }
  goto code_r0x0c3f5e58;
code_r0x0c3f6c84:
  while (!bVar19) {
    piVar4 = (int *)(int)*(short *)(puVar5 + 0x168);
    if (((int)piVar4 < 0x23) && (*(short *)(puVar5 + 0x16a) < 0x23)) {
      iVar18 = (int)(char)((char)iVar18 + '\x01');
    }
    iVar12 = (int)*(short *)(puVar5 + 0x16c);
    if (param_8 < iVar12) {
      in_r12 = (int)(char)((char)in_r12 + '\x01');
    }
    if (iVar12 + 3 < 0 != SCARRY4(iVar12,3)) {
      iStack_4c = (int)(char)((char)iStack_4c + '\x01');
    }
    piVar15 = (int *)(int)(char)puVar5[0x164];
    if (0x5a < (int)piVar15) {
      uStack_74 = (uint)(char)((char)uStack_74 + '\x01');
    }
    if ((param_3 != 6) && ((int)piVar15 <= (int)piStack_48)) {
      piStack_48 = piVar15;
    }
    sVar13 = *(short *)(puVar5 + 0x170);
    piVar14 = (int *)(int)sVar13;
    iStack_54 = (int)(short)((short)iStack_54 + sVar13);
    iVar17 = (int)(short)((short)(char)puVar5[0x163] + (short)(char)puVar5[0x164] + (short)iVar17);
    if (param_3 < 4) {
      iStack_68 = (int)(short)((short)(char)puVar5[0x161] + (short)(char)puVar5[0x162] +
                              (short)iStack_68);
    }
    else {
      piStack_64 = (int *)(int)(short)((short)(char)puVar5[0x161] + (short)(char)puVar5[0x162] +
                                      (short)piStack_64);
    }
    piVar16 = piStack_60;
    if ((int)piVar14 <= (int)piStack_60) {
      if ((int)piVar14 < (int)param_4) {
        sVar13 = (short)param_4;
      }
      piVar16 = (int *)(int)sVar13;
      piVar14 = piStack_60;
    }
    piStack_60 = piVar14;
    cVar3 = (char)piStack_50;
    if (0x4f < (int)piVar15) {
      cVar3 = cVar3 + '\x01';
    }
    piStack_50 = (int *)(int)cVar3;
    if (((int)piVar4 < 0x14) &&
       (iStack_44 = (int)(char)((char)iStack_44 + '\x01'), (int)piVar4 < 0xd)) {
      pcVar8 = (char *)(int)(char)((char)pcVar8 + '\x01');
    }
    param_3 = param_3 + 1;
    puVar5 = puVar5 + -0x28;
    param_4 = piVar16;
    piStack_58 = piVar4;
    bVar19 = param_3 == 7;
  }
  if ((((5 < iVar18) && (2 < in_r12)) && (iStack_4c < 1)) &&
     (((puVar5 = (undefined *)(iStack_68 + (int)piStack_64), piVar4 = piStack_64, (int)puVar5 < 6 &&
       (piVar4 = piStack_50, 4 < (int)piStack_50)) &&
      ((piVar4 = piStack_48, 0x4a < (int)piStack_48 &&
       ((0x32 < unaff_r4 - unaff_r8 || (piVar4 = (int *)0x7a2, 0x7a2 < iStack_54)))))))) {
    piVar4 = unaff_r7;
    if (0x27 < unaff_r6 - unaff_r10) {
code_r0x0c3f6cdc:
      piVar4 = (int *)((int)piVar4 - unaff_r11);
      if (0x31 < (int)piVar4) goto code_r0x0c3f5e58;
    }
    iVar12 = (int)piStack_60 - (int)param_4;
    piVar4 = piStack_60;
code_r0x0c3f6cec:
    if (iVar12 < 0x50) {
      if (puVar5 != (undefined *)0x5) {
        iVar12 = iStack_68 - (int)piStack_64;
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        piVar4 = piStack_64;
        if (1 < iVar12) goto code_r0x0c3f5e58;
      }
      if ((((0x1d < iStack_30) || (9 < (int)piStack_28)) ||
          (piVar4 = piStack_28, iStack_30 - (int)piStack_28 < 0x15)) &&
         (((param_7 == (int)piStack_40 * 2 ||
            param_7 + (int)piStack_40 * -2 < 0 != SBORROW4(param_7,(int)piStack_40 * 2) ||
           (piVar4 = piStack_40, 0x27 < (int)piStack_40)) &&
          (((piVar4 = (int *)(param_6 - param_5),
            (in_lr - iStack_5c) + (int)piVar4 * -2 < 0 !=
            SBORROW4(in_lr - iStack_5c,(int)piVar4 * 2) || (0x55 < unaff_r9)) &&
           ((iStack_44 < 5 || (pcVar2[7] < '\x03')))))))) {
        if ((4 < (int)pcVar8) &&
           ((0 < *(short *)(pcVar2 + 0x18) && (*(int *)(pcVar2 + 0x78) < 3000)))) {
          pcVar8 = (char *)(int)*(short *)(pcVar2 + 0x30);
code_r0x0c3f6d74:
          if ((200 < (int)pcVar8) &&
             (pcVar1 = (char *)(*(short *)(pcVar2 + 0x2e) * 2),
             pcVar8 != pcVar1 &&
             (int)(pcVar8 + *(short *)(pcVar2 + 0x2e) * -2) < 0 == SBORROW4((int)pcVar8,(int)pcVar1)
             )) goto code_r0x0c3f5e58;
        }
        iVar12 = 0;
        param_2 = 0;
        do {
          piVar4 = (int *)(int)*(short *)(iVar10 + 0x168);
          if (((uint)((int)piVar4 + (5 - *(short *)(iVar10 + 0x118))) < 0xb) &&
             (uVar6 = (uint)*(short *)(iVar10 + 0x140),
             (uVar6 - (int)*(short *)(iVar10 + 0xf0)) + 5 < 0xb)) {
            if (0x10 < (int)piVar4) {
              bVar20 = SBORROW4((int)piVar4,uVar6 * 2);
              bVar19 = (int)((int)piVar4 + uVar6 * -2) < 0;
code_r0x0c3f6dbc:
              if (bVar19 == bVar20) goto code_r0x0c3f6e42;
            }
            if (((int)uVar6 < 0x11) ||
               ((int)(uVar6 + (int)piVar4 * -2) < 0 != SBORROW4(uVar6,(int)piVar4 * 2))) {
              iVar18 = (int)*(short *)(iVar10 + 0x170);
              iVar9 = (int)*(short *)(iVar10 + 0x120);
              if ((iVar18 + iVar9 * -2 < 0 != SBORROW4(iVar18,iVar9 * 2)) &&
                 (iVar9 + iVar18 * -2 < 0 != SBORROW4(iVar9,iVar18 * 2))) {
                iVar18 = (int)*(short *)(iVar10 + 0x148);
                iVar9 = (int)*(short *)(iVar10 + 0xf8);
                if ((iVar18 + iVar9 * -2 < 0 != SBORROW4(iVar18,iVar9 * 2)) &&
                   (iVar9 + iVar18 * -2 < 0 != SBORROW4(iVar9,iVar18 * 2))) {
                  if ((*(char *)(iVar10 + 0x164) < '_') && (*(char *)(iVar10 + 0x13c) < '_')) {
                    piVar4 = *(int **)(iVar10 + 0x150);
                    iVar9 = *(int *)(iVar10 + 0x14c) - *(int *)(iVar10 + 0x128);
                    iVar18 = *(int *)(iVar10 + 0x174) - (int)piVar4;
                    if ((iVar18 != iVar9 * 2 &&
                         iVar18 + iVar9 * -2 < 0 == SBORROW4(iVar18,iVar9 * 2)) ||
                       (piVar4 = *(int **)(iVar10 + 0x100),
                       iVar7 = *(int *)(iVar10 + 0x124) - (int)piVar4, iVar18 = iVar7 * 2,
                       iVar9 != iVar18 && iVar9 + iVar7 * -2 < 0 == SBORROW4(iVar9,iVar18)))
                    goto code_r0x0c3f6e42;
                  }
                  iVar18 = (int)*(short *)(iVar10 + 0xee);
                  iVar9 = (int)*(short *)(iVar10 + 0x116);
                  if ((iVar18 + iVar9 * -2 < 0 != SBORROW4(iVar18,iVar9 * 2)) &&
                     (iVar9 + iVar18 * -2 < 0 != SBORROW4(iVar9,iVar18 * 2))) {
                    iVar12 = (int)(char)((char)iVar12 + '\x01');
                  }
                }
              }
            }
          }
code_r0x0c3f6e42:
          iVar10 = iVar10 + -0x50;
          if (param_2 != 0) goto code_r0x0c3f6e4a;
          param_2 = 1;
        } while( true );
      }
    }
  }
code_r0x0c3f5e58:
  pcVar2[0x2f0] = (char)uStack_70;
  if (0 < *(int *)(pcVar2 + 0x300)) {
    piVar4 = (int *)func_0x0c3ed460(pcVar2,param_5 & 0xffff);
  }
  *(int *)(pcVar2 + 0x13c) = *(int *)(pcVar2 + 0x13c) + 1;
  return piVar4;
}


