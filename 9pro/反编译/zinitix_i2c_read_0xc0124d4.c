// zinitix_i2c_read @ 0xc0124d4  (thumb)

uint zinitix_i2c_read(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  short *psVar8;
  undefined2 *puVar9;
  short sVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  undefined2 *puVar20;
  int iVar21;
  uint uStack_a8;
  uint uStack_a4;
  int iStack_a0;
  uint uStack_9c;
  uint uStack_94;
  int iStack_8c;
  uint uStack_88;
  undefined1 *puStack_84;
  int iStack_80;
  uint uStack_7c;
  int iStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  undefined1 auStack_58 [4];
  int iStack_54;
  int iStack_44;
  uint uStack_3c;
  
  iVar14 = *param_1;
  uVar11 = param_1[3] / 0x32;
  uVar15 = (int)uVar11 >> 1;
  iVar12 = (int)uVar11 >> 3;
  uVar5 = (int)uVar11 >> 2;
  uStack_7c = param_1[0x14];
  iVar18 = param_1[1];
  uStack_60 = 0;
  if ((int)param_5 < iVar12) {
    return 0xfffffffe;
  }
  uStack_a8 = (param_1[3] / 0x19) * 3;
  if ((int)param_5 <= (int)uStack_a8) {
    uStack_a8 = param_5;
  }
  uStack_94 = param_3;
  if ((int)param_3 < 2) {
    if (param_1[0x10] <= (int)uStack_a8) {
      uStack_a8 = param_1[0x10];
    }
LAB_0c012722:
    iVar6 = param_1[0xf];
    if (iVar6 == 0) {
      if (0 < (int)(uStack_a8 * param_1[2])) {
        puVar20 = (undefined2 *)(param_4 - 2);
        iVar12 = 0;
        do {
          puVar20 = puVar20 + 1;
          *puVar20 = 0;
          iVar12 = iVar12 + 1;
        } while (uStack_a8 * param_1[2] - iVar12 != 0 && iVar12 <= (int)(uStack_a8 * param_1[2]));
        return uStack_a8;
      }
      return uStack_a8;
    }
    uVar19 = uStack_a8;
    if ((int)uVar11 < (int)uStack_a8) {
      while( true ) {
        uVar5 = uVar19;
        if ((int)uVar11 <= (int)uVar19) {
          uVar5 = uVar11;
        }
        uVar5 = zinitix_i2c_read(param_1,0,0,param_4,uVar5,0);
        uVar19 = uVar19 - uVar5;
        if ((int)uVar5 < 0) break;
        param_4 = param_4 + param_1[2] * uVar5 * 2;
        if ((int)uVar19 < 1) {
          return uStack_a8;
        }
      }
      return uVar5;
    }
    iStack_a0 = iVar6;
    if ((int)uStack_a8 < (int)uVar11) {
      uVar19 = uVar15;
      if ((int)uVar15 < (int)uStack_a8) {
LAB_0c012f70:
        if (iVar6 == 0x3ea) {
          uStack_9c = 0;
          goto LAB_0c012f7e;
        }
        goto LAB_0c0127b0;
      }
      if (iVar6 != 1000) {
        if (((int)uStack_a8 <= (int)uVar5) || (uVar19 = uVar5, (int)uVar15 <= (int)uStack_a8))
        goto LAB_0c0127a2;
        goto LAB_0c012f70;
      }
      uStack_7c = (uStack_7c & 1) + uStack_7c;
      if (uVar15 != uStack_a8) {
        uStack_88 = 0;
        iStack_78 = 0;
        uStack_9c = 0;
        goto LAB_0c012592;
      }
      uStack_88 = 0;
      iStack_78 = 0;
      uStack_9c = 0;
LAB_0c0127e2:
      uStack_7c = uStack_7c + (uStack_7c & 1);
      iStack_80 = 1;
      uVar15 = param_4;
      uStack_74 = uStack_7c;
    }
    else {
LAB_0c0127a2:
      uVar19 = uStack_a8;
      if (iVar6 == 0x3ea) {
        uStack_7c = uStack_7c + (uStack_7c & 1);
        uStack_9c = 0;
LAB_0c012d72:
        iVar18 = 0;
        uStack_88 = 0;
        uVar19 = uStack_a8;
        goto LAB_0c012d78;
      }
LAB_0c0127b0:
      bVar1 = (int)uVar15 <= (int)uStack_a8;
      uStack_9c = 0;
LAB_0c0127c2:
      if ((int)uStack_a8 < (int)uVar19) {
        return 0xffffffff;
      }
      uStack_88 = 0;
      iStack_78 = 0;
      uStack_a8 = uVar19;
joined_r0x0c0127de:
      uStack_7c = (uStack_7c & 1) + uStack_7c;
      uVar19 = uStack_a8;
      if (bVar1) goto LAB_0c0127e2;
LAB_0c012592:
      if ((int)uVar15 < (int)uStack_a8) {
        uVar15 = uStack_a8;
      }
      iStack_80 = 0;
      uStack_74 = uStack_7c + (uStack_7c & 1);
      uStack_7c = uStack_7c + (uStack_7c & 1) + uVar15 * param_1[2] * 2;
      uVar15 = uStack_74;
      uVar19 = uStack_a8;
    }
    puStack_84 = auStack_58;
    if (iVar6 == 0x3ea) {
      func_0x0c0249bc(iVar18 + (int)param_1);
    }
    iVar6 = (int)(uVar19 * 1000) / param_1[3];
    if (iVar6 < 10) {
      iVar6 = 10;
    }
    param_1[8] = iVar6;
    if (uStack_9c == 0) {
      iVar6 = 1;
    }
    else {
      param_1[5] = param_1[0xc];
      if (iStack_a0 == 1000) {
        if (param_1[0xd] == 0x44d) {
          param_1[7] = 8000;
        }
        else {
          if (param_1[0xd] != 0x44e) goto LAB_0c0125ee;
          param_1[7] = 12000;
        }
      }
      else {
LAB_0c0125ee:
        param_1[7] = 16000;
      }
      iVar6 = param_6 << 1;
    }
    iVar16 = 0;
LAB_0c012622:
    do {
      iVar2 = func_0x0c0249e8(iVar18 + (int)param_1,param_1 + 4,iVar6,iVar16 == 0,puStack_84,uVar15,
                              &uStack_64,param_1[0xb],uStack_7c);
      if (iVar2 == 0) {
        iVar2 = uStack_64 * param_1[2];
      }
      else {
        if (iVar6 == 0) {
          return 0xfffffffd;
        }
        iVar2 = uVar19 * param_1[2];
        uStack_64 = uVar19;
        if (0 < iVar2) {
          iVar2 = 0;
          puVar20 = (undefined2 *)(uVar15 - 2);
          do {
            puVar20 = puVar20 + 1;
            *puVar20 = 0;
            iVar2 = iVar2 + 1;
            iVar21 = uVar19 * param_1[2];
          } while (iVar21 - iVar2 != 0 && iVar2 <= iVar21);
          iVar16 = iVar16 + uVar19;
          uVar15 = uVar15 + uVar19 * param_1[2] * 2;
          if ((int)uVar19 <= iVar16) break;
          goto LAB_0c012622;
        }
      }
      iVar16 = iVar16 + uStack_64;
      uVar15 = uVar15 + iVar2 * 2;
    } while (iVar16 < (int)uVar19);
    if (param_6 == 0) {
      if (uStack_9c == 0) {
        uVar17 = 0x11;
        puStack_84 = (undefined1 *)uStack_9c;
        uStack_70 = uStack_9c;
        uStack_a4 = uStack_9c;
        iVar18 = 0;
      }
      else {
        iVar6 = iStack_44 - (0x20 - LZCOUNT(uStack_3c));
        iVar18 = iVar6 + 0x11;
        if (param_1[0xe] == 0x3e9) {
          iVar18 = iVar6 + 0x25;
        }
        if (iVar18 != param_3 * 8 &&
            (int)(iVar18 + param_3 * -8) < 0 == SBORROW4(iVar18,param_3 * 8)) goto LAB_0c01283a;
        if (iStack_a0 == 0x3e9) {
          uStack_a4 = func_0x0c014870(puStack_84,0xc);
          if (uStack_a4 == 0) {
            uVar17 = 0x11;
            iVar18 = 0;
            puStack_84 = (undefined1 *)0x0;
            uStack_70 = 0;
            goto LAB_0c012848;
          }
          uVar15 = func_0x0c014870(puStack_84,1);
          iVar18 = func_0x0c014a0c(puStack_84,0x100);
          uStack_70 = iVar18 + 2;
          uStack_94 = param_3 - uStack_70;
          iStack_44 = iStack_44 - (0x20 - LZCOUNT(uStack_3c));
          puStack_84 = (undefined1 *)uVar15;
        }
        else {
          puStack_84 = (undefined1 *)func_0x0c014870(puStack_84,1);
          uStack_a4 = 1;
          iStack_44 = iStack_44 - (0x20 - LZCOUNT(uStack_3c));
          uStack_94 = iStack_44 + 7 >> 3;
          uStack_70 = param_3 - uStack_94;
        }
        if (iStack_44 != uStack_94 * 8 &&
            (int)(iStack_44 + uStack_94 * -8) < 0 == SBORROW4(iStack_44,uStack_94 * 8)) {
          uStack_70 = 0;
          uStack_a4 = 0;
          uStack_94 = 0;
        }
        iVar18 = 0;
        iStack_54 = iStack_54 - uStack_70;
        uVar17 = 0x11;
      }
    }
    else {
LAB_0c01283a:
      uVar17 = 0x11;
      iVar18 = 0;
      puStack_84 = (undefined1 *)0x0;
      uStack_70 = 0;
      uStack_a4 = 0;
    }
  }
  else {
    if (param_2 == 0) goto LAB_0c012722;
    iStack_a0 = param_1[0xe];
    uVar19 = param_1[0x10];
    func_0x0c01462c(auStack_58);
    uStack_9c = param_2;
    if (iStack_a0 != 0x3ea) {
      iVar6 = param_1[0xf];
      bVar1 = (int)uVar15 <= (int)uStack_a8;
      if (iVar6 < 1) goto LAB_0c0127c2;
      if (iVar6 == 0x3ea) {
        iStack_78 = param_1[2] * uVar5;
        if ((int)uStack_a8 < (int)uVar19) {
          return 0xffffffff;
        }
        uStack_88 = 1;
        uStack_a8 = uVar19;
      }
      else {
        if ((int)uStack_a8 < (int)uVar19) {
          return 0xffffffff;
        }
        uStack_88 = 0;
        iStack_78 = 0;
        uStack_a8 = uVar19;
      }
      goto joined_r0x0c0127de;
    }
    if (param_1[0xf] < 1) {
LAB_0c012f7e:
      uStack_7c = uStack_7c + (uStack_7c & 1);
      bVar1 = (int)uStack_a8 < (int)uVar19;
      uStack_a8 = uVar19;
      if (bVar1) {
        return 0xffffffff;
      }
      goto LAB_0c012d72;
    }
    if ((param_1[0xf] == 0x3ea) || (param_1[0x11] != 0)) {
      uStack_7c = uStack_7c + (uStack_7c & 1);
      bVar1 = (int)uStack_a8 < (int)uVar19;
      uStack_a8 = uVar19;
      if (bVar1) {
        return 0xffffffff;
      }
      goto LAB_0c012d72;
    }
    uVar15 = uVar5;
    if ((int)uVar19 <= (int)uVar5) {
      uVar15 = uVar19;
    }
    iVar18 = uStack_7c + (uStack_7c & 1);
    uStack_7c = uStack_7c + (uStack_7c & 1) + uVar5 * param_1[2] * 2;
    zinitix_i2c_read(param_1,0,0,iVar18,uVar15,0);
    if ((int)uStack_a8 < (int)uVar19) {
      return 0xffffffff;
    }
    uStack_88 = 1;
LAB_0c012d78:
    uStack_7c = uStack_7c + (uStack_7c & 1);
    uVar17 = 0;
    iStack_80 = 0;
    iStack_a0 = 0x3ea;
    puStack_84 = (undefined1 *)0x0;
    uStack_70 = 0;
    uStack_a4 = 0;
    iStack_78 = 0;
    uStack_74 = uStack_7c;
  }
LAB_0c012848:
  iVar6 = param_1[0xd];
  if (iVar6 < 0x450) {
    if (iVar6 < 0x44e) {
      if (iVar6 != 0x44d) goto LAB_0c012c34;
      uVar7 = 0xd;
    }
    else {
      uVar7 = 0x11;
    }
  }
  else if (iVar6 == 0x450) {
    uVar7 = 0x13;
  }
  else {
LAB_0c012c34:
    uVar7 = 0x15;
  }
  iVar14 = iVar14 + (int)param_1;
  func_0x0c022298(iVar14,0x271c,uVar7);
  func_0x0c022298(iVar14,0x2718,param_1[0xc]);
  if (uStack_a4 == 0) {
    uVar15 = (uStack_7c & 1) + iStack_78 * 2 + uStack_7c;
    if ((uStack_88 != 0) && (iStack_a0 != 0x3ea)) {
      iVar18 = uStack_7c + (uStack_7c & 1);
      uVar13 = uVar5;
      if ((int)uVar19 <= (int)uVar5) {
        uVar13 = uVar19;
      }
      zinitix_i2c_read(param_1,0,0,iVar18,uVar13,0);
    }
    iVar6 = param_1[0xd];
    if (iVar6 < 0x450) {
      if (iVar6 < 0x44e) {
        if (iVar6 != 0x44d) goto LAB_0c012f9a;
        uVar7 = 0xd;
      }
      else {
        uVar7 = 0x11;
      }
    }
    else if (iVar6 == 0x450) {
      uVar7 = 0x13;
    }
    else {
LAB_0c012f9a:
      uVar7 = 0x15;
    }
    func_0x0c022298(iVar14,0x271c,uVar7);
    func_0x0c022298(iVar14,0x2718,param_1[0xc]);
    iStack_8c = uVar15 + (uVar15 & 1);
    uStack_7c = iStack_8c;
  }
  else {
    iVar6 = param_1[0xd];
    uVar15 = uStack_7c + (uStack_7c & 1);
    if (iVar6 < 0x450) {
      if (iVar6 < 0x44e) {
        if (iVar6 != 0x44d) goto LAB_0c012f9e;
        uVar7 = 0xd;
      }
      else {
        uVar7 = 0x11;
      }
    }
    else if (iVar6 == 0x450) {
      uVar7 = 0x13;
    }
    else {
LAB_0c012f9e:
      uVar7 = 0x15;
    }
    func_0x0c022298(iVar14,0x271c,uVar7);
    func_0x0c022298(iVar14,0x2718,param_1[0xc]);
    uStack_7c = uVar15 + (uVar15 & 1) + uVar5 * param_1[2] * 2;
    iStack_8c = (uVar15 & 1) + uVar15;
    if (puStack_84 == (undefined1 *)0x0) {
      uStack_88 = (uint)puStack_84;
    }
    else {
      func_0x0c022298(iVar14,0x271a,0);
      func_0x0c020c14(iVar14,uStack_9c + uStack_94,uStack_70,iStack_8c,uVar5,0,0,uStack_7c);
      uStack_88 = 0;
      func_0x0c022298(iVar14,0xfbf,&uStack_60);
    }
  }
  func_0x0c022298(iVar14,0x271a,uVar17);
  if (iStack_a0 == 1000) {
    iStack_5c = CONCAT22(iStack_5c._2_2_,0xffff);
    if ((iStack_80 == 0) && (0 < (int)(param_1[2] * uVar19))) {
      puVar20 = (undefined2 *)(param_4 - 2);
      iVar6 = 0;
      do {
        puVar20 = puVar20 + 1;
        *puVar20 = 0;
        iVar6 = iVar6 + 1;
      } while (param_1[2] * uVar19 - iVar6 != 0 && iVar6 <= (int)(param_1[2] * uVar19));
    }
    if ((param_1[0xf] == 0x3e9) &&
       (((uStack_a4 == 0 || (puStack_84 == (undefined1 *)0x0)) || (param_1[0x11] == 0)))) {
      func_0x0c022298(iVar14,0x271a,0);
      func_0x0c020c14(iVar14,&iStack_5c,2,param_4,iVar12,0,iStack_80,uStack_7c);
    }
    uStack_a8 = 0;
  }
  else {
    if ((int)uVar19 <= (int)uVar11) {
      uVar11 = uVar19;
    }
    if (((param_1[0xf] != iStack_a0) && (0 < param_1[0xf])) && (param_1[0x11] == 0)) {
      func_0x0c022298(iVar14,0xfbc);
    }
    uVar15 = uStack_9c;
    if (param_6 != 0) {
      uVar15 = 0;
    }
    uStack_a8 = func_0x0c020c14(iVar14,uVar15,uStack_94,param_4,uVar11,auStack_58,iStack_80,
                                uStack_7c);
    if (iStack_a0 == 0x3ea) goto LAB_0c01299e;
  }
  if ((iStack_80 == 0) && (0 < (int)(param_1[2] * uVar19))) {
    psVar4 = (short *)(uStack_74 - 2);
    psVar8 = (short *)(param_4 - 2);
    iVar6 = 0;
    do {
      psVar4 = psVar4 + 1;
      psVar8 = psVar8 + 1;
      iVar16 = (int)*psVar4 + (int)*psVar8;
      if (iVar16 < 0x8000) {
        if (iVar16 + 0x8000 < 0 == SCARRY4(iVar16,0x8000)) {
          sVar10 = (short)iVar16;
        }
        else {
          sVar10 = -0x8000;
        }
      }
      else {
        sVar10 = 0x7fff;
      }
      *psVar8 = sVar10;
      iVar6 = iVar6 + 1;
    } while (param_1[2] * uVar19 - iVar6 != 0 && iVar6 <= (int)(param_1[2] * uVar19));
  }
LAB_0c01299e:
  func_0x0c022298(iVar14,0x271f,&iStack_5c);
  psVar4 = *(short **)(iStack_5c + 0x34);
  if (uStack_a4 != 0) {
    if (puStack_84 == (undefined1 *)0x0) {
      func_0x0c022298(iVar14,0xfbc);
      func_0x0c022298(iVar14,0x271a,0);
      func_0x0c020c14(iVar14,uStack_9c + uStack_94,uStack_70,iStack_8c,uVar5,0,0,uStack_7c);
      func_0x0c022298(iVar14,0xfbf,&uStack_60);
      iVar6 = param_1[2];
      iVar14 = param_1[3];
      if ((0 < iVar6) && (0 < iVar12)) {
        iStack_8c = iStack_8c + iVar12 * iVar6 * 2;
        iVar2 = param_4 + iVar6 * (uVar19 - iVar12) * 2;
        iVar16 = 0;
        do {
          iVar21 = 0;
          iVar3 = 0;
          psVar8 = psVar4;
          do {
            iVar21 = iVar21 + 1;
            sVar10 = (short)((int)*psVar8 * (int)*psVar8 >> 0xf);
            *(short *)(iVar2 + iVar3) =
                 (short)((int)(short)(0x7fff - sVar10) * (int)*(short *)(iVar2 + iVar3) +
                         (int)sVar10 * (int)*(short *)(iStack_8c + iVar3) >> 0xf);
            psVar8 = psVar8 + 48000 / iVar14;
            iVar3 = iVar3 + iVar6 * 2;
          } while (iVar12 != iVar21);
          iVar16 = iVar16 + 1;
          iStack_8c = iStack_8c + 2;
          iVar2 = iVar2 + 2;
        } while (iVar6 != iVar16);
      }
    }
    else {
      iVar14 = param_1[2];
      if (0 < iVar14) {
        iVar6 = 0;
        do {
          if (0 < iVar12) {
            *(undefined2 *)(param_4 + iVar6 * 2) = *(undefined2 *)(iStack_8c + iVar6 * 2);
            if (iVar12 != 1) {
              iVar14 = 1;
              do {
                iVar16 = param_1[2] * iVar14 + iVar6;
                iVar14 = iVar14 + 1;
                *(undefined2 *)(param_4 + iVar16 * 2) = *(undefined2 *)(iStack_8c + iVar16 * 2);
              } while (iVar12 != iVar14);
            }
            iVar14 = param_1[2];
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar14);
        iVar6 = param_1[3];
        if ((0 < iVar14) && (0 < iVar12)) {
          iVar16 = iVar14 * iVar12 * 2;
          iVar2 = 0;
          do {
            iVar3 = 0;
            iVar21 = iVar16;
            psVar8 = psVar4;
            do {
              iVar3 = iVar3 + 1;
              sVar10 = (short)((int)*psVar8 * (int)*psVar8 >> 0xf);
              *(short *)(param_4 + iVar21) =
                   (short)((int)(short)(0x7fff - sVar10) * (int)*(short *)(iStack_8c + iVar21) +
                           (int)sVar10 * (int)*(short *)(param_4 + iVar21) >> 0xf);
              psVar8 = psVar8 + 48000 / iVar6;
              iVar21 = iVar21 + iVar14 * 2;
            } while (iVar12 != iVar3);
            iVar2 = iVar2 + 1;
            iVar16 = iVar16 + 2;
          } while (iVar2 != iVar14);
        }
      }
    }
  }
  if (uStack_88 != 0) {
    if ((int)uVar19 < (int)uVar5) {
      iVar6 = param_1[2];
      iVar14 = param_1[3];
      if ((0 < iVar6) && (0 < iVar12)) {
        iVar16 = 0;
        do {
          iVar2 = 0;
          iVar21 = iVar16 << 1;
          psVar8 = psVar4;
          do {
            iVar2 = iVar2 + 1;
            sVar10 = (short)((int)*psVar8 * (int)*psVar8 >> 0xf);
            *(short *)(param_4 + iVar21) =
                 (short)((int)(short)(0x7fff - sVar10) * (int)*(short *)(iVar18 + iVar21) +
                         (int)sVar10 * (int)*(short *)(param_4 + iVar21) >> 0xf);
            psVar8 = psVar8 + 48000 / iVar14;
            iVar21 = iVar21 + iVar6 * 2;
          } while (iVar12 != iVar2);
          iVar16 = iVar16 + 1;
        } while (iVar6 != iVar16);
      }
    }
    else {
      iVar6 = param_1[2];
      iVar14 = iVar6 * iVar12;
      if (0 < iVar14) {
        iVar16 = 0;
        puVar20 = (undefined2 *)(iVar18 + -2);
        puVar9 = (undefined2 *)(param_4 - 2);
        do {
          puVar20 = puVar20 + 1;
          iVar16 = iVar16 + 1;
          puVar9 = puVar9 + 1;
          *puVar9 = *puVar20;
          iVar6 = param_1[2];
          iVar14 = iVar12 * iVar6;
        } while (iVar14 - iVar16 != 0 && iVar16 <= iVar14);
      }
      iVar16 = param_1[3];
      if ((0 < iVar6) && (0 < iVar12)) {
        iVar14 = iVar14 << 1;
        iVar2 = 0;
        do {
          iVar3 = 0;
          iVar21 = iVar14;
          psVar8 = psVar4;
          do {
            iVar3 = iVar3 + 1;
            sVar10 = (short)((int)*psVar8 * (int)*psVar8 >> 0xf);
            *(short *)(param_4 + iVar21) =
                 (short)((int)(short)(0x7fff - sVar10) * (int)*(short *)(iVar18 + iVar21) +
                         (int)sVar10 * (int)*(short *)(param_4 + iVar21) >> 0xf);
            psVar8 = psVar8 + 48000 / iVar16;
            iVar21 = iVar21 + iVar6 * 2;
          } while (iVar12 != iVar3);
          iVar2 = iVar2 + 1;
          iVar14 = iVar14 + 2;
        } while (iVar2 != iVar6);
      }
    }
  }
  if (param_1[10] != 0) {
    iVar12 = (short)param_1[10] * 0x550b + 0x4000;
    uVar5 = iVar12 * 2 >> 0x1a;
    if ((int)uVar5 < 0xf) {
      if ((int)(uVar5 + 0xf) < 0 == SCARRY4(uVar5,0xf)) {
        sVar10 = (short)(((int)(((iVar12 >> 0xf) + (uVar5 & 0xffff) * -0x400) * 0x100000) >> 0x14)
                        << 4);
        iVar12 = (int)(short)((short)((int)sVar10 *
                                      (int)(short)((short)((int)sVar10 *
                                                           (int)(short)((short)(sVar10 * 0x27dc >>
                                                                               0xf) + 0x39e3) >> 0xf
                                                          ) + 0x5914) >> 0xf) + 0x3fff);
        if ((int)(-uVar5 - 2) < 1) {
          uVar5 = iVar12 << (uVar5 + 2 & 0xff);
        }
        else {
          uVar5 = iVar12 >> (-uVar5 - 2 & 0xff);
        }
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 0x7f000000;
    }
    if (0 < (int)(param_1[2] * uVar19)) {
      iVar12 = 0;
      psVar4 = (short *)(param_4 - 2);
      do {
        psVar4 = psVar4 + 1;
        iVar14 = (int)*psVar4 * (int)(short)(uVar5 >> 0x10) +
                 ((int)((uVar5 & 0xffff) * (int)*psVar4 + 0x8000) >> 0x10);
        if (iVar14 < -0x7fff) {
          iVar14 = -0x7fff;
        }
        if (0x7ffe < iVar14) {
          iVar14 = 0x7fff;
        }
        *psVar4 = (short)iVar14;
        iVar12 = iVar12 + 1;
      } while (param_1[2] * uVar19 - iVar12 != 0 && iVar12 <= (int)(param_1[2] * uVar19));
    }
  }
  if ((int)uStack_94 < 2) {
    uStack_3c = 0;
  }
  else {
    uStack_3c = uStack_3c ^ uStack_60;
  }
  param_1[0x13] = uStack_3c;
  param_1[0xf] = iStack_a0;
  if (uStack_a4 != 0) {
    uStack_94 = (uint)LZCOUNT(puStack_84) >> 4 & 1;
    uStack_a4 = (uint)(puStack_84 == (undefined1 *)0x0);
  }
  uVar5 = uStack_a8 & (int)uStack_a8 >> 0x20;
  if (uStack_94 == 0) {
    uVar5 = uVar19;
  }
  param_1[0x11] = uStack_a4;
  return uVar5;
}


