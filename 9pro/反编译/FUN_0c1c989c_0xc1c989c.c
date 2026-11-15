//  @ 0xc1c989c  (thumb)

void FUN_0c1c989c(int param_1)

{
  short sVar1;
  short sVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int extraout_r1;
  int iVar21;
  byte bVar22;
  code *pcVar23;
  code *pcVar24;
  code *pcVar25;
  code *pcVar26;
  int *piVar27;
  code *pcVar28;
  code *pcVar29;
  code *pcVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  short *psVar35;
  bool bVar36;
  short sStack_62;
  short sStack_60;
  short sStack_5e;
  short sStack_5c;
  short sStack_5a;
  undefined1 uStack_58;
  char cStack_57;
  char cStack_56;
  byte bStack_55;
  uint uStack_54;
  undefined1 auStack_50 [8];
  short sStack_48;
  short sStack_46;
  short sStack_44;
  short sStack_40;
  int *piStack_3c;
  uint uStack_38;
  byte bStack_34;
  
  iVar12 = FUN_0c1c427c(param_1,0,uRam200bf28e);
  bStack_55 = ~(byte)iVar12 & 1 | (byte)(((uint)(iVar12 << 0x1d) >> 0x1f) << 1) |
              (byte)(((uint)(iVar12 << 0x1c) >> 0x1f) << 2) | bStack_55 & 0xf8;
  uStack_58 = FUN_0c1c427c(param_1,0,uRam200bf290);
  cStack_57 = FUN_0c1c427c(param_1,0,uRam200bf28c);
  cStack_56 = FUN_0c1c427c(param_1,0,uRam200bf292);
  iVar12 = watch_stress(param_1,0);
  if ((bStack_55 & 1) == 0) {
    sVar4 = FUN_0c1c96b0();
  }
  else {
    sVar4 = func_0x0c434ef0(param_1);
  }
  if ((int)((uint)bStack_55 << 0x1f) < 0) {
    uVar13 = FUN_0c1c96b0(param_1,0);
  }
  else {
    uVar13 = func_0x0c434ef0(param_1);
  }
  if ((int)((uint)bStack_55 << 0x1f) < 0) {
    uVar14 = watch_sleep();
  }
  else {
    uVar14 = FUN_0c1bb024(param_1);
  }
  sVar5 = FUN_0c1ba6ac(param_1,0);
  sVar1 = *(short *)(param_1 + 0x16);
  sVar6 = FUN_0c1ba18c(param_1,0);
  sStack_5e = FUN_0c1bbd02(param_1);
  sStack_5e = (sVar1 + sVar6 + sVar5) - sStack_5e;
  sVar1 = *(short *)(param_1 + 0x14);
  sVar6 = FUN_0c1ba2b8(param_1,0);
  sStack_60 = FUN_0c1bbcc8(param_1);
  cVar3 = cStack_56;
  sStack_60 = (sVar1 + sVar6 + sVar5) - sStack_60;
  if ((int)((uint)bStack_55 << 0x1f) < 0) {
    psVar35 = &sStack_5e;
  }
  else {
    psVar35 = &sStack_60;
  }
  iVar15 = FUN_0c1ba64c(param_1,0);
  iVar16 = FUN_0c1ba65a(param_1,0);
  if ((bStack_55 & 1) == 0) {
    if ((iVar15 != 0x27d1) || ((int)((uint)*(byte *)(param_1 + 0x23) << 0x1d) < 0)) {
      if (iVar12 == 1) {
        if (cVar3 == '\0') goto LAB_0c1c9a0e;
        if (cVar3 == '\x01') goto LAB_0c1c9a72;
      }
      goto LAB_0c1c99d6;
    }
    if (iVar12 != 1) goto LAB_0c1c9a72;
LAB_0c1c9a0e:
    cVar3 = '\x01';
  }
  else {
    if ((iVar16 == 0x27d1) && (-1 < (int)((uint)*(byte *)(param_1 + 0x23) << 0x1e))) {
LAB_0c1c9a72:
      iVar21 = 0;
      sStack_62 = 0;
      goto LAB_0c1c9a78;
    }
LAB_0c1c99d6:
    sStack_62 = 0;
    if (cVar3 == '\0') {
      iVar21 = 0;
      goto LAB_0c1c9a78;
    }
  }
  sStack_62 = 0;
  iVar19 = 0;
  iVar31 = 0;
  iVar21 = 0;
  uVar32 = bStack_55 & 4;
  bVar36 = (bStack_55 & 4) != 0;
  if (bVar36) {
    iVar19 = *(int *)(param_1 + 8);
  }
  if (bVar36) {
    uVar32 = *(int *)(iVar19 + 4) - 1;
  }
  while (((int)uVar32 < *(int *)(*(int *)(param_1 + 8) + 4) && (-1 < (int)uVar32))) {
    bStack_34 = bStack_34 & 0xfe;
    uVar32 = FUN_0c1c9468(param_1,&uStack_58,uVar32,uVar14,uVar13,&sStack_48);
    iVar21 = (int)(short)(sStack_48 + sVar4 + (short)iVar21);
    iVar31 = iVar31 + 1;
  }
  if (iVar31 != 0) {
    iVar21 = (int)(short)((short)iVar21 - sVar4);
  }
  if ((int)((uint)bStack_55 << 0x1f) < 0) {
    uVar17 = FUN_0c1bb024();
  }
  else {
    uVar17 = watch_sleep(param_1);
  }
  FUN_0c1c7144(cVar3,uVar17,iVar21,(int)(short)iVar31,psVar35,&sStack_62);
LAB_0c1c9a78:
  uVar32 = bStack_55 & 4;
  if ((bStack_55 & 4) != 0) {
    uVar32 = *(int *)(*(int *)(param_1 + 8) + 4) - 1;
  }
  if ((iVar12 == 1) && (-1 < (int)((uint)bStack_55 << 0x1f))) {
    *psVar35 = (short)iVar21 + *psVar35;
  }
  do {
    if ((*(int *)(*(int *)(param_1 + 8) + 4) <= (int)uVar32) || ((int)uVar32 < 0)) {
      if ((iVar15 == 0x27d1) || (iVar16 == 0x27d1)) {
        func_0x0c482318(param_1);
      }
      FUN_0c1c0ad4(param_1,0x2d,0);
      return;
    }
    bStack_34 = bStack_34 | 1;
    uVar18 = FUN_0c1c9468(param_1,&uStack_58,uVar32,uVar14,uVar13,&sStack_48);
    if ((iVar12 == 1) && (-1 < (int)((uint)bStack_55 << 0x1f))) {
      *psVar35 = *psVar35 - sStack_48;
    }
    sVar5 = sStack_5e;
    sVar1 = sStack_60;
    bVar36 = (bStack_55 & 1) == 0;
    if (bVar36) {
      pcVar23 = (code *)&UNK_0c23907f;
    }
    else {
      pcVar23 = (code *)&UNK_0c23909b;
    }
    pcVar24 = (code *)&UNK_0c23908d;
    if (bVar36) {
      pcVar28 = (code *)&UNK_0c239071;
    }
    else {
      pcVar28 = (code *)&UNK_0c23908d;
      pcVar24 = (code *)&UNK_0c239071;
    }
    pcVar25 = (code *)&UNK_0c247135;
    if (bVar36) {
      pcVar29 = (code *)&UNK_0c247125;
      pcVar26 = (code *)&UNK_0c23909b;
    }
    else {
      pcVar29 = (code *)&UNK_0c247135;
      pcVar25 = (code *)&UNK_0c247125;
      pcVar26 = (code *)&UNK_0c23907f;
    }
    pcVar30 = (code *)&UNK_0c257075;
    if (!bVar36) {
      pcVar30 = (code *)&UNK_0c257067;
    }
    iVar21 = (int)(short)(sStack_46 - sStack_44);
    uStack_54 = uVar32;
    do {
      iVar31 = 0;
      iVar19 = iVar21;
      piVar27 = piStack_3c;
      while (piStack_3c + uStack_38 * 5 != piVar27) {
        if ((int)((uint)*(byte *)(piVar27 + 4) << 0x1f) < 0) {
          iVar19 = (int)(short)((short)iVar19 - (short)piVar27[2]);
          piVar27 = piVar27 + 5;
        }
        else {
          iVar31 = (int)(short)((short)piVar27[3] + (short)iVar31);
          piVar27 = piVar27 + 5;
        }
      }
      bVar36 = false;
      for (uVar32 = 0; uVar32 < uStack_38; uVar32 = uVar32 + 1) {
        iVar33 = uVar32 * 0x14;
        piVar27 = piStack_3c + uVar32 * 5;
        bVar22 = *(byte *)(piVar27 + 4);
        if ((bVar22 & 1) == 0) {
          if (iVar31 == 0) {
            piVar27 = (int *)0x2c6820c6;
            func_0x0c1d97ec(3,0x2c6818f7,0x1bb,0x2c6820c6,0x2c681931,0x2c68191d);
            iVar33 = 0xc1c9cd1;
            iVar21 = iVar31;
            func_0x0c064b8a(0x2c6818f7,0x1bb);
            iVar19 = extraout_r1;
          }
          sVar6 = (short)(iVar19 / iVar31) * (short)piVar27[3];
          sVar10 = *(short *)((int)piVar27 + 6);
          if (sVar6 <= *(short *)((int)piVar27 + 6)) {
            sVar10 = sVar6;
          }
          if (sVar10 < (short)piVar27[1]) {
            sVar10 = (short)piVar27[1];
          }
          if (sVar6 != sVar10) {
            bVar36 = true;
            *(byte *)(piVar27 + 4) = bVar22 | 1;
          }
          *(short *)(piVar27 + 2) = sVar10;
          iVar31 = (int)(short)((short)iVar31 -
                               (short)*(undefined4 *)((int)piStack_3c + iVar33 + 0xc));
          iVar19 = (int)(short)((short)iVar19 - *(short *)((int)piStack_3c + iVar33 + 8));
        }
      }
    } while (bVar36);
    iVar21 = watch_stress(param_1,0);
    sStack_5c = 0;
    sStack_5a = 0;
    FUN_0c1c7144(uStack_58,uVar14,(int)sStack_46,(int)sStack_40,&sStack_5c,&sStack_5a);
    if (((int)((uint)bStack_55 << 0x1f) < 0) && (iVar21 == 1)) {
      sVar6 = watch_sleep(param_1);
      sStack_5c = sVar6 + sStack_5c;
    }
    iVar19 = FUN_0c1c073c(param_1,uStack_54);
    while ((iVar19 != 0 && (uVar18 != uStack_54))) {
      if ((*(uint *)(iVar19 + 0x1c) & 0x60001) == 0) {
        cVar3 = FUN_0c1c427c(iVar19,0,0);
        if (cVar3 == '\0') {
          *(byte *)(iVar19 + 0x23) = *(byte *)(iVar19 + 0x23) & 0xf9;
        }
        else {
          piVar27 = piStack_3c;
          for (uVar32 = 0; uVar32 != uStack_38; uVar32 = uVar32 + 1) {
            if (iVar19 == *piVar27) {
              iVar31 = (int)(short)piVar27[2];
              goto LAB_0c1c9d9c;
            }
            piVar27 = piVar27 + 5;
          }
          iVar31 = 0;
LAB_0c1c9d9c:
          iVar33 = iVar19 + 0x14;
          if ((bStack_55 & 1) == 0) {
            bVar22 = *(byte *)(iVar19 + 0x23) | 2;
          }
          else {
            bVar22 = *(byte *)(iVar19 + 0x23) | 4;
          }
          *(byte *)(iVar19 + 0x23) = bVar22;
          iVar20 = (*pcVar25)(iVar33);
          if (iVar20 != iVar31) {
            FUN_0c1bb38a(iVar19);
            FUN_0c1ba580(auStack_50,iVar33);
            (*pcVar30)(iVar33,iVar31);
            FUN_0c1c0ad4(iVar19,0x2b,auStack_50);
            FUN_0c1c0ad4(*(undefined4 *)(iVar19 + 4),0x24,iVar19);
            FUN_0c1bb38a(iVar19);
          }
        }
        sVar6 = sStack_48;
        if (cStack_57 == '\x01') {
          sVar10 = (*pcVar29)(iVar19 + 0x14);
          sVar11 = (*pcVar26)(iVar19,0);
          sVar6 = sVar6 - (sVar11 + sVar10);
        }
        else if (cStack_57 == '\x02') {
          iVar34 = (int)sStack_48;
          iVar31 = (*pcVar29)(iVar19 + 0x14);
          iVar33 = (*pcVar24)(iVar19,0);
          iVar20 = (*pcVar26)(iVar19,0);
          sVar6 = (short)((int)((iVar34 + 1U & 0xfffffffe) - iVar31) / 2) +
                  (short)((iVar33 - iVar20) / 2);
        }
        else {
          sVar6 = (*pcVar24)(iVar19,0);
        }
        sVar10 = sStack_5c;
        if (((int)((uint)bStack_55 << 0x1f) < 0) && (iVar21 == 1)) {
          sStack_5c = (*pcVar25)(iVar19 + 0x14);
          sStack_5c = sVar10 - sStack_5c;
        }
        uVar7 = func_0x0c44f230(iVar19);
        uVar8 = func_0x0c44f220(iVar19);
        sVar2 = sStack_5c;
        sVar10 = *(short *)(iVar19 + 0x14);
        sVar11 = *(short *)(iVar19 + 0x16);
        if (((uVar7 & 0x6000) == 0x2000) && (iVar31 = (int)(short)(uVar7 & 0x9fff), iVar31 < 0x7d1))
        {
          if (1000 < iVar31) {
            iVar31 = 1000 - iVar31;
          }
          uVar7 = (ushort)((iVar31 * (short)((*(short *)(iVar19 + 0x18) + 1) - sVar10)) / 100);
        }
        if (((uVar8 & 0x6000) == 0x2000) && (iVar31 = (int)(short)(uVar8 & 0x9fff), iVar31 < 0x7d1))
        {
          if (1000 < iVar31) {
            iVar31 = 1000 - iVar31;
          }
          uVar8 = (ushort)((iVar31 * (short)((*(short *)(iVar19 + 0x1a) + 1) - sVar11)) / 100);
        }
        sVar9 = sVar6;
        if ((int)((uint)bStack_55 << 0x1f) < 0) {
          sVar9 = (*pcVar28)(iVar19,0);
          sVar9 = sVar9 + sVar2;
        }
        sVar9 = (sVar1 - sVar10) + uVar7 + sVar9;
        if ((bStack_55 & 1) == 0) {
          sVar6 = (*pcVar28)(iVar19);
          sVar6 = sVar2 + sVar6;
        }
        sVar6 = (sVar5 - sVar11) + uVar8 + sVar6;
        if (sVar9 != 0 || sVar6 != 0) {
          FUN_0c1bb38a(iVar19);
          *(short *)(iVar19 + 0x14) = *(short *)(iVar19 + 0x14) + sVar9;
          *(short *)(iVar19 + 0x18) = *(short *)(iVar19 + 0x18) + sVar9;
          *(short *)(iVar19 + 0x16) = *(short *)(iVar19 + 0x16) + sVar6;
          *(short *)(iVar19 + 0x1a) = *(short *)(iVar19 + 0x1a) + sVar6;
          FUN_0c1bb38a(iVar19);
          watch_sport_result(iVar19,(int)sVar9,(int)sVar6,0);
        }
        sVar6 = sStack_5a;
        if (((int)((uint)bStack_55 << 0x1f) < 0) && (iVar21 == 1)) {
          sStack_5c = (sVar2 - sStack_5a) - (short)uVar13;
        }
        else {
          sVar10 = (*pcVar25)(iVar19 + 0x14);
          sVar11 = (*pcVar28)(iVar19,0);
          sVar9 = (*pcVar23)(iVar19,0);
          sStack_5c = sVar9 + sVar6 + sVar10 + (short)uVar13 + sVar11 + sVar2;
        }
      }
      iVar19 = endurance_test(param_1,((uint)bStack_55 << 0x1d) >> 0x1f,&uStack_54);
    }
    if (piStack_3c != (int *)0x0) {
      func_0x0c1d99dc();
    }
    if ((iVar12 == 1) && (-1 < (int)((uint)bStack_55 << 0x1f))) {
      sVar1 = -(sStack_62 + sVar4);
    }
    else {
      sVar1 = sVar4 + sStack_62 + sStack_48;
    }
    *psVar35 = *psVar35 + sVar1;
    uVar32 = uVar18;
  } while( true );
}


