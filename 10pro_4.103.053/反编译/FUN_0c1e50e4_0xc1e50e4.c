// FUN_0c1e50e4 @ 0xc1e50e4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

uint FUN_0c1e50e4(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  byte bVar9;
  code *extraout_r1;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  char cVar13;
  int unaff_r4;
  undefined4 unaff_r5;
  char *pcVar14;
  undefined4 *unaff_r6;
  char cVar15;
  undefined8 uVar16;
  undefined1 auStack_1f4 [12];
  uint uStack_1e8;
  int iStack_1e4;
  undefined1 auStack_1e0 [32];
  undefined2 auStack_1c0 [4];
  char cStack_1b8;
  undefined1 uStack_1b7;
  byte bStack_1b6;
  undefined4 uStack_1a8;
  undefined1 auStack_19c [12];
  uint uStack_190;
  int iStack_18c;
  undefined1 auStack_188 [24];
  undefined4 auStack_170 [2];
  undefined1 auStack_168 [304];
  uint uStack_38;
  undefined1 auStack_29 [9];
  undefined8 uStack_20;
  
  uVar11 = (uint)*(byte *)(param_3 + 4);
  switch(uVar11) {
  case 0:
    bVar9 = 0;
    cVar13 = '\0';
    break;
  case 1:
    bVar9 = 0;
    cVar13 = '\x01';
    break;
  case 2:
    bVar9 = 0;
    cVar13 = '\x02';
    break;
  case 3:
    bVar9 = 0;
    cVar13 = '\x03';
    break;
  case 4:
    bVar9 = 0;
    cVar13 = '\x04';
    break;
  case 5:
    cVar13 = '\x05';
    bVar9 = *(byte *)(param_3 + 6);
    break;
  case 6:
    uVar8 = FUN_0cab2e68();
    iVar5 = FUN_0caaad80();
    if ((iVar5 != 1) && (iVar5 = FUN_0caaf6f0(), iVar5 != 1)) {
      uVar11 = FUN_0caaf2b4(0x2cd07454);
      if (3 < uVar11) {
        FUN_0c1e805c(0x2cd0ea14);
      }
      func_0x0cbbb510(auStack_168,0,0x160);
      auStack_168[0] = 0x12;
      func_0x0cbbb510(auStack_188,0);
      FUN_0caa9eb8(auStack_19c,auStack_188);
      iVar5 = FUN_0caaa5ec(auStack_19c,0x2ce42a40,auStack_168);
      if (iVar5 == 0) {
        uVar11 = FUN_0caaf2b4(0x2cd07454);
        if (uVar11 != 0) {
          if (iStack_18c == 0) {
            iStack_18c = 0x2cbccee8;
          }
          uVar11 = FUN_0c1e805c(0x2cd0e984,iStack_18c);
        }
      }
      else {
        if (uStack_190 != 0) {
          uVar11 = FUN_0caaf2b4(0x2cd07454);
          if (4 < uVar11) {
            FUN_0c1e805c(0x2cd0e9d4,uStack_190);
          }
          uStack_1a8 = 0;
          uVar11 = FUN_0cab3534(uVar8,auStack_188,uStack_190 & 0xffff);
          return uVar11;
        }
        uVar11 = FUN_0caaf2b4(0x2cd07454);
        if (uVar11 != 0) {
          uVar11 = FUN_0c1e805c(0x2cd0e9a4);
        }
      }
      return uVar11;
    }
    uVar6 = FUN_0caaf2b4(0x2cd07454);
    if (3 < uVar6) {
      FUN_0c1e805c(0x2cd0e9f0);
    }
    iVar5 = FUN_0cab2c14(uVar8);
    if (iVar5 == 0) {
      iVar5 = FUN_0caaf2b4(0x2cd07454);
      if (iVar5 == 0) {
        return 0;
      }
      uVar8 = 0x2cd0e918;
      goto code_r0x0c1e805c;
    }
    pcVar7 = *(char **)(iVar5 + 0x270);
    if (pcVar7 == (char *)0x0) {
      iVar5 = FUN_0caaf2b4(0x2cd07454);
      if (iVar5 == 0) {
        return 0;
      }
      uVar8 = 0x2cd0e93c;
      goto code_r0x0c1e805c;
    }
    uVar6 = FUN_0caaf2b4(0x2cd0d97c);
    if (2 < uVar6) {
      FUN_0c1e805c(0x2cd0e46c);
    }
    if (*pcVar7 == '\0') {
      *pcVar7 = '\x01';
      FUN_0cabdbc0(pcVar7,0xffffffff);
    }
    FUN_0c1e80b8(*(undefined4 *)(pcVar7 + 0xec));
    uVar6 = (uint)(byte)pcVar7[3];
    if ((((uVar6 == 1) || (pcVar7[6] == '\x01')) || (pcVar7[9] == '\x01')) ||
       ((pcVar7[0xc] == '\x01' || (pcVar7[0xf] == '\x01')))) {
      uVar6 = FUN_0caaf2b4(0x2cd0d97c);
      if (uVar6 < 4) goto LAB_0cabea40;
      FUN_0c1e805c(0x2cd0e49c);
      puVar4 = *(undefined4 **)(pcVar7 + 0xec);
    }
    else if (uVar6 == 0) {
LAB_0cabea4e:
      (pcVar7 + uVar6 * 3 + 1)[0] = '\0';
      (pcVar7 + uVar6 * 3 + 1)[1] = '\x01';
      pcVar7[uVar6 * 3 + 3] = '\x01';
      uVar6 = (uint)(byte)pcVar7[3];
      if (((byte)pcVar7[3] != 0) && (uVar6 = 1, pcVar7[6] != '\0')) {
        if (pcVar7[9] == '\0') {
          uVar6 = 2;
        }
        else if (pcVar7[0xc] == '\0') {
          uVar6 = 3;
        }
        else {
          if (pcVar7[0xf] != '\0') goto LAB_0cabea34;
          uVar6 = 4;
        }
      }
      (pcVar7 + uVar6 * 3 + 1)[0] = '\x02';
      (pcVar7 + uVar6 * 3 + 1)[1] = '\x03';
      pcVar7[uVar6 * 3 + 3] = '\x01';
      uVar6 = (uint)(byte)pcVar7[3];
      if (((byte)pcVar7[3] != 0) && (uVar6 = 1, pcVar7[6] != '\0')) {
        if (pcVar7[9] == '\0') {
          uVar6 = 2;
        }
        else if (pcVar7[0xc] == '\0') {
          uVar6 = 3;
        }
        else {
          if (pcVar7[0xf] != '\0') goto LAB_0cabea34;
          uVar6 = 4;
        }
      }
      (pcVar7 + uVar6 * 3 + 1)[0] = '\0';
      (pcVar7 + uVar6 * 3 + 1)[1] = '\0';
      pcVar7[uVar6 * 3 + 3] = '\x01';
      uVar6 = (uint)(byte)pcVar7[3];
      if (((byte)pcVar7[3] != 0) && (uVar6 = 1, pcVar7[6] != '\0')) {
        if (pcVar7[9] == '\0') {
          uVar6 = 2;
        }
        else if (pcVar7[0xc] == '\0') {
          uVar6 = 3;
        }
        else {
          if (pcVar7[0xf] != '\0') goto LAB_0cabea34;
          uVar6 = 4;
        }
      }
      (pcVar7 + uVar6 * 3 + 1)[0] = '\x02';
      (pcVar7 + uVar6 * 3 + 1)[1] = '\0';
      pcVar7[uVar6 * 3 + 3] = '\x01';
      uVar6 = (uint)(byte)pcVar7[3];
      if ((byte)pcVar7[3] != 0) {
        if (pcVar7[6] == '\0') {
          uVar6 = 1;
        }
        else {
          uVar6 = 2;
          if (pcVar7[9] != '\0') {
            if (pcVar7[0xc] == '\0') {
              uVar6 = 3;
            }
            else {
              if (pcVar7[0xf] != '\0') goto LAB_0cabea34;
              uVar6 = 4;
            }
          }
        }
      }
      (pcVar7 + uVar6 * 3 + 1)[0] = '\x02';
      (pcVar7 + uVar6 * 3 + 1)[1] = '\x02';
      pcVar7[uVar6 * 3 + 3] = '\x01';
      FUN_0c1e80ec(*(undefined4 *)(pcVar7 + 0xec));
      FUN_0c1e80b8(*(undefined4 *)(pcVar7 + 0xec));
      if (pcVar7[3] == '\x01') {
        iVar5 = 0;
LAB_0cabdef4:
        FUN_0c1e80ec(*(undefined4 *)(pcVar7 + 0xec));
        uVar1 = *(ushort *)(pcVar7 + iVar5 * 3 + 1);
        uVar11 = FUN_0caaf2b4(0x2cd0d97c);
        if (3 < uVar11) {
          FUN_0c1e805c(0x2cd0dbc0,(char)uVar1,uVar1 >> 8);
        }
        uStack_20 = CONCAT44(uStack_20._4_4_,1);
        FUN_0c1e8264(*(undefined2 *)(pcVar7 + 0x10),*(undefined2 *)(pcVar7 + 0x14),&stack0xffffffec,
                     2);
        FUN_0c1e8250(*(undefined2 *)(pcVar7 + 0x10),pcVar7[0x14],0);
        iVar5 = *(int *)(pcVar7 + 0xe8);
        if (iVar5 == 0) {
          uVar11 = FUN_0c1e7328(pcVar7 + 0xe8,&UNK_0cabdf81,0);
          if (uVar11 != 0) {
            return uVar11;
          }
          iVar5 = *(int *)(pcVar7 + 0xe8);
        }
        if (iVar5 != 0) {
          *(char **)(iVar5 + 0x68) = pcVar7;
          FUN_0c1d9534();
          FUN_0c2789f0();
          if (*(char *)(iVar5 + 0x60) == '\x01') {
            uStack_20 = 3000;
            iVar5 = FUN_0c280bc0(iVar5,&UNK_0c1e7185,3000);
          }
          else {
            uStack_20 = 0;
            iVar5 = FUN_0c280bc0(iVar5,&UNK_0c1e7185,3000);
          }
          if (iVar5 == 0) {
            return 0;
          }
          uStack_20 = 0x2cd7a3902cbf0ffc;
          FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4);
          return 0x12;
        }
        uStack_20 = 0x2cd7a3902cbf0ffc;
        FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4);
        return 5;
      }
      if (pcVar7[6] == '\x01') {
        iVar5 = 1;
        goto LAB_0cabdef4;
      }
      if (pcVar7[9] == '\x01') {
        iVar5 = 2;
        goto LAB_0cabdef4;
      }
      if (pcVar7[0xc] == '\x01') {
        iVar5 = 3;
        goto LAB_0cabdef4;
      }
      uVar11 = (uint)(byte)pcVar7[0xf];
      if (uVar11 == 1) {
        iVar5 = 4;
        goto LAB_0cabdef4;
      }
      puVar4 = *(undefined4 **)(pcVar7 + 0xec);
    }
    else {
      if (pcVar7[6] == '\0') {
        uVar6 = 1;
        goto LAB_0cabea4e;
      }
      if (pcVar7[9] == '\0') {
        uVar6 = 2;
        goto LAB_0cabea4e;
      }
      if (pcVar7[0xc] == '\0') {
        uVar6 = 3;
        goto LAB_0cabea4e;
      }
      uVar6 = 4;
      if (pcVar7[0xf] == '\0') goto LAB_0cabea4e;
LAB_0cabea34:
      uVar6 = FUN_0caaf2b4(0x2cd0d97c);
      if (3 < uVar6) {
        FUN_0c1e805c(0x2cd0e4b8);
      }
LAB_0cabea40:
      puVar4 = *(undefined4 **)(pcVar7 + 0xec);
    }
    if (puVar4 == (undefined4 *)0x0) {
      uVar11 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
      return uVar11;
    }
    if (puVar4 == (undefined4 *)0x0) {
      uVar3 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
      *(undefined2 *)(unaff_r4 + 2) = uVar3;
      uStack_20 = CONCAT44(unaff_r6[1],uVar11);
      if (extraout_r1 != (code *)0x0) {
        if (cRam0000000b == '\0') {
          FUN_0ca4584c(0xf,extraout_r1,*unaff_r6);
          if (cRam0000000b == '\0') {
            (*extraout_r1)();
            cRam0000000b = '\x01';
          }
          FUN_0ca458a8(0xf);
        }
        return 0;
      }
      return 0x16;
    }
    if ((puVar4[2] & 0x7fffffff) == 0x7fffffff) {
      return 1;
    }
    uVar11 = puVar4[2] & 0x7fffffff;
    if (uVar11 == 0x7fffffff) {
      uVar11 = 0xffffffff;
    }
    if (*(uint *)(iRam200b8060 + 0x34) != uVar11) {
      return 1;
    }
    if (puVar4 == (undefined4 *)0x0) {
      puVar10 = puVar4;
      puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
      puVar10[0x12] = *puVar4;
    }
    else {
      if ((1 < (uint)puVar4[6]) || (-1 < (int)((uint)*(byte *)(puVar4 + 1) << 0x1f)))
      goto LAB_0ca456b8;
      puVar10 = *(undefined4 **)(iRam200b8060 + 0x74);
      puVar12 = (undefined4 *)puVar10[0x12];
      if (puVar12 == (undefined4 *)0x0) {
LAB_0ca456a6:
        puVar10 = (undefined4 *)0x0;
        puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
      }
      else {
        if (puVar12 == puVar4) goto LAB_0ca456ce;
        do {
          puVar10 = puVar12;
          puVar12 = (undefined4 *)*puVar10;
          if (puVar12 == (undefined4 *)0x0) goto LAB_0ca456a6;
        } while (puVar4 != puVar12);
      }
      *puVar10 = *puVar4;
    }
    *puVar4 = 0;
LAB_0ca456b8:
    iVar5 = FUN_0ca42720(puVar4 + 2);
    return -iVar5;
  default:
    uVar11 = FUN_0ca4ef40(3,0,0x2cbcf1d4,0x2cbcb8a4);
    return uVar11;
  }
  uVar8 = FUN_0cab2e68();
  iVar5 = FUN_0caaad80();
  if ((iVar5 != 1) && (iVar5 = FUN_0caaf6f0(), iVar5 != 1)) {
    uVar11 = FUN_0caaf2b4(0x2cd07454);
    if (3 < uVar11) {
      FUN_0c1e805c(0x2cd0e95c);
    }
    func_0x0cbbb510(auStack_170,0,0x160);
    func_0x0cbbb510(auStack_1c0,0,0x50);
    bStack_1b6 = bVar9;
    if (cVar13 != '\x05') {
      bStack_1b6 = 0;
    }
    auStack_1c0[0] = 2;
    uStack_1b7 = cVar13 == '\x05';
    auStack_170[0] = 0x140212;
    cStack_1b8 = cVar13;
    func_0x0cbbb388(auStack_168,auStack_1c0,0x50);
    func_0x0cbbb510(auStack_1e0,0);
    FUN_0caa9eb8(auStack_1f4,auStack_1e0);
    iVar5 = FUN_0caaa5ec(auStack_1f4,0x2ce42a40,auStack_170);
    if (iVar5 == 0) {
      uVar11 = FUN_0caaf2b4(0x2cd07454);
      if (uVar11 != 0) {
        if (iStack_1e4 == 0) {
          iStack_1e4 = 0x2cbccee8;
        }
        uVar11 = FUN_0c1e805c(0x2cd0e984,iStack_1e4);
      }
    }
    else {
      if (uStack_1e8 != 0) {
        uVar11 = FUN_0caaf2b4(0x2cd07454);
        if (4 < uVar11) {
          FUN_0c1e805c(0x2cd0e9d4,uStack_1e8);
        }
        uVar11 = FUN_0cab3534(uVar8,auStack_1e0,uStack_1e8 & 0xffff,0,0);
        return uVar11;
      }
      uVar11 = FUN_0caaf2b4(0x2cd07454);
      if (uVar11 != 0) {
        uVar11 = FUN_0c1e805c(0x2cd0e9a4);
      }
    }
    return uVar11;
  }
  uVar11 = FUN_0caaf2b4(0x2cd07454);
  if (3 < uVar11) {
    FUN_0c1e805c(0x2cd0e8f4);
  }
  iVar5 = FUN_0cab2c14(uVar8);
  if (iVar5 == 0) {
    iVar5 = FUN_0caaf2b4(0x2cd07454);
    if (iVar5 == 0) {
      return 0;
    }
    uVar8 = 0x2cd0e918;
  }
  else {
    iVar5 = *(int *)(iVar5 + 0x270);
    if (iVar5 != 0) {
      uStack_20._0_4_ = unaff_r5;
      uVar11 = FUN_0caaf2b4(0x2cd0d97c);
      if (2 < uVar11) {
        uVar11 = FUN_0c1e805c(0x2cd0e4e8,cVar13);
      }
      switch(cVar13) {
      case '\0':
        auStack_29[0] = 0;
        break;
      case '\x01':
      case '\x02':
        uStack_38 = 1;
        auStack_29[0] = 1;
        uVar11 = FUN_0c1e8264(*(undefined2 *)(iVar5 + 0x10),*(undefined2 *)(iVar5 + 0x12),auStack_29
                             );
        return uVar11;
      case '\x03':
        auStack_29[0] = 4;
        break;
      case '\x04':
        auStack_29[0] = 3;
        break;
      case '\x05':
        pcVar7 = (char *)0x2ce47334;
        if (bVar9 < *(byte *)(iVar5 + 0x16)) {
          cVar13 = '\x06';
        }
        do {
          pcVar14 = pcVar7 + 1;
          if (*pcVar7 == cVar13) {
            bVar2 = *(byte *)(iVar5 + 0x16);
            uVar11 = FUN_0caaf2b4(0x2cd0d97c);
            if (3 < uVar11) {
              FUN_0c1e805c(0x2cd0e580,bVar9,bVar2);
            }
            if (bVar9 == bVar2) {
              uVar11 = FUN_0caaf2b4(0x2cd0d97c);
              if (3 < uVar11) {
                uVar11 = FUN_0c1e805c(0x2cd0e5cc);
              }
            }
            else {
              if (bVar2 < bVar9) {
                cVar15 = bVar9 - bVar2;
                auStack_29[0] = 5;
                uVar16 = FUN_0ca9d338(cVar15);
                norflash_calib_magic_word_valid_4
                          ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40190000);
                bVar2 = FUN_0ca9d9bc();
                uVar11 = (uint)bVar2;
code_r0x0cabec7c:
                if (bVar9 == 100) goto code_r0x0cabecdc;
                if (uVar11 == 0) {
                  uVar11 = 1;
                }
              }
              else {
                cVar15 = bVar2 - bVar9;
                auStack_29[0] = 6;
                uVar16 = FUN_0ca9d338(cVar15);
                norflash_calib_magic_word_valid_4
                          ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40190000);
                bVar2 = FUN_0ca9d9bc();
                uVar11 = (uint)bVar2;
                if (bVar9 != 0) goto code_r0x0cabec7c;
code_r0x0cabecdc:
                uVar11 = uVar11 + 1 & 0xff;
              }
              uVar6 = FUN_0caaf2b4(0x2cd0d97c);
              if (3 < uVar6) {
                FUN_0c1e805c(0x2cd0e5fc,auStack_29[0],cVar15,uVar11);
              }
              uStack_38 = uVar11;
              uVar11 = FUN_0c1e8264(*(undefined2 *)(iVar5 + 0x10),*(undefined2 *)(iVar5 + 0x12),
                                    auStack_29,1);
            }
          }
          pcVar7 = pcVar14;
          if (pcVar14 == (char *)0x2ce4733a) {
            return uVar11;
          }
        } while( true );
      default:
        iVar5 = FUN_0caaf2b4(0x2cd0d97c);
        if (iVar5 == 0) {
          return 0;
        }
        uVar8 = 0x2cd0e55c;
        goto code_r0x0c1e805c;
      }
      uStack_38 = 1;
      uVar11 = FUN_0c1e8264(*(undefined2 *)(iVar5 + 0x10),*(undefined2 *)(iVar5 + 0x12),auStack_29);
      return uVar11;
    }
    iVar5 = FUN_0caaf2b4(0x2cd07454);
    if (iVar5 == 0) {
      return 0;
    }
    uVar8 = 0x2cd0e93c;
  }
code_r0x0c1e805c:
  uStack_20 = CONCAT44(&stack0xfffffff4,(undefined4)uStack_20);
  uVar11 = FUN_0ca4ef74(6,uVar8);
  return uVar11;
}


