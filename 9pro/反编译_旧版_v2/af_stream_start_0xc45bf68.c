// af_stream_start @ 0xc45bf68  (thumb)

void af_stream_start(undefined4 *param_1,byte *param_2,byte *param_3)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  int *piVar14;
  undefined4 uVar15;
  byte *pbVar16;
  bool bVar17;
  bool bVar18;
  longlong lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  byte *pbStack_460;
  int iStack_450;
  byte *pbStack_44c;
  byte *pbStack_448;
  undefined4 uStack_43c;
  undefined8 uStack_438;
  byte abStack_430 [1022];
  byte abStack_32 [6];
  
  pbVar13 = (byte *)0x0;
  pbVar16 = (byte *)0x0;
LAB_0c45bf82:
  if (*param_2 != 0) {
    pbStack_460 = param_2;
    uVar20 = uStack_438;
    if (*param_2 != 0x25) {
      do {
        pbVar13 = pbStack_460 + (1 - (int)param_2);
        pbStack_460 = pbStack_460 + 1;
        bVar3 = *pbStack_460;
        if (bVar3 == 0x25) break;
      } while (bVar3 != 0);
      iVar4 = func_0x0c08b290(param_2,pbVar13,param_1);
      if (iVar4 != 0) {
        return;
      }
      pbVar13 = param_2;
      uVar20 = uStack_438;
      if (bVar3 == 0) {
        return;
      }
    }
    uVar9 = (uint)pbStack_460[1];
    pbStack_460 = pbStack_460 + 1;
    uStack_438 = uVar20;
    if (uVar9 != 0) {
      iVar4 = 0;
      bVar18 = false;
      bVar2 = false;
      bVar17 = false;
      pbStack_44c = (byte *)0x0;
      do {
        if (uVar9 == 0x2b) {
          bVar17 = true;
          goto LAB_0c45c822;
        }
        if (0x2b < uVar9) {
          if (uVar9 == 0x2d) {
            pbStack_44c = (byte *)0x1;
            goto LAB_0c45c822;
          }
          if (uVar9 == 0x30) {
            bVar18 = true;
            goto LAB_0c45c822;
          }
          pbStack_448 = (byte *)0x0;
          while (uVar9 - 0x30 < 10) {
            pbStack_460 = pbStack_460 + 1;
            pbStack_448 = (byte *)((int)pbStack_448 * 10 + uVar9 + -0x30);
            uVar9 = (uint)*pbStack_460;
          }
          goto LAB_0c45c004;
        }
        if (uVar9 != 0x20) {
          if (uVar9 == 0x23) {
            bVar2 = true;
            goto LAB_0c45c822;
          }
          if (uVar9 == 0x2a) {
            pbStack_448 = *(byte **)param_3;
            pbStack_460 = pbStack_460 + 1;
            if ((int)pbStack_448 < 0) {
              pbStack_448 = (byte *)-(int)pbStack_448;
              pbStack_44c = (byte *)0x1;
            }
            uVar9 = (uint)*pbStack_460;
            param_3 = param_3 + 4;
            goto LAB_0c45c004;
          }
          break;
        }
        iVar4 = 1;
LAB_0c45c822:
        pbStack_460 = pbStack_460 + 1;
        uVar9 = (uint)*pbStack_460;
      } while (uVar9 != 0);
      pbStack_448 = (byte *)0x0;
LAB_0c45c004:
      if (0x3f5 < (int)pbStack_448) {
        pbStack_448 = (byte *)0x3f6;
      }
      pbVar8 = param_3;
      if (uVar9 == 0x2e) {
        uVar9 = (uint)pbStack_460[1];
        if (uVar9 == 0x2a) {
          pbVar12 = *(byte **)param_3;
          uVar9 = (uint)pbStack_460[2];
          if ((int)pbVar12 < 0) {
            pbVar12 = (byte *)-(int)pbVar12;
          }
          pbStack_460 = pbStack_460 + 2;
          pbVar8 = param_3 + 4;
        }
        else {
          pbVar12 = (byte *)0x0;
          pbStack_460 = pbStack_460 + 1;
          while (uVar9 - 0x30 < 10) {
            pbVar12 = (byte *)((int)pbVar12 * 10 + uVar9 + -0x30);
            pbStack_460 = pbStack_460 + 1;
            uVar9 = (uint)*pbStack_460;
          }
        }
      }
      else {
        pbVar12 = (byte *)0xffffffff;
      }
      if (uVar9 == 0x6c) {
        iVar6 = 1;
      }
      else {
        if (uVar9 != 0x71) {
          iVar6 = 0;
          goto LAB_0c45c07e;
        }
        iVar6 = 2;
      }
      pbVar10 = pbStack_460 + 1;
      uVar9 = (uint)pbStack_460[1];
      pbStack_460 = pbVar10;
      if (uVar9 == 0x6c) {
        iVar6 = 2;
      }
LAB_0c45c07e:
      iStack_450 = 0;
LAB_0c45c086:
      param_3 = pbVar8;
      if (*(byte *)(iStack_450 * 0x14 + 0x2c791874) != uVar9) goto LAB_0c45c0ce;
      cVar1 = *(char *)(iStack_450 * 0x14 + 0x2c79187c);
      switch(cVar1) {
      case '\x01':
        uVar9 = *(uint *)(iStack_450 * 0x14 + 0x2c791878) & 1;
        if (iVar6 == 0) {
          iVar6 = *(int *)pbVar8;
          param_3 = pbVar8 + 4;
          iVar5 = 0;
          if (uVar9 != 0) goto code_r0x0c45c202;
        }
        else if (iVar6 == 2) {
          piVar14 = (int *)((uint)(pbVar8 + 7) & 0xfffffff8);
          iVar5 = piVar14[1];
          param_3 = (byte *)(piVar14 + 2);
          iVar6 = *piVar14;
        }
        else {
          iVar6 = *(int *)pbVar8;
code_r0x0c45c202:
          param_3 = pbVar8 + 4;
          iVar5 = iVar6 >> 0x1f;
        }
        if (0x3d7 < (int)pbVar12) {
          pbVar12 = (byte *)0x3d8;
        }
        if (iVar6 == 0 && iVar5 == 0) {
          if (uVar9 == 0) {
            bVar2 = false;
            goto code_r0x0c45c860;
          }
          bVar2 = false;
code_r0x0c45c218:
          if (bVar17) {
            iVar4 = 0x2b;
          }
          else {
            iVar4 = iVar4 << 5;
          }
        }
        else if (uVar9 == 0) {
code_r0x0c45c860:
          if (iVar5 < 0) {
            bVar17 = iVar6 != 0;
            iVar6 = -iVar6;
            iVar5 = -iVar5 - (uint)bVar17;
          }
          iVar4 = 0;
        }
        else {
          if (-1 < iVar5) goto code_r0x0c45c218;
          iVar4 = 0x2d;
          bVar17 = iVar6 != 0;
          iVar6 = -iVar6;
          iVar5 = -iVar5 - (uint)bVar17;
        }
        lVar19 = CONCAT44(iVar5,iVar6);
        if (bVar18) {
          pbVar13 = pbStack_448;
          if (iVar4 != 0) {
            pbVar13 = pbStack_448 + -1;
          }
          if ((int)pbVar12 < (int)pbVar13) {
            pbVar12 = pbVar13;
          }
        }
        pbVar13 = abStack_32 + 1;
        iVar6 = *(int *)(iStack_450 * 0x14 + 0x2c791880);
        uVar9 = (uint)*(byte *)(iStack_450 * 0x14 + 0x2c791875);
        do {
          uVar7 = uVar9;
          lVar19 = func_0x0c486984((int)lVar19,(int)((ulonglong)lVar19 >> 0x20),uVar9,0);
          pbVar13 = pbVar13 + -1;
          *pbVar13 = *(byte *)(iVar6 + uVar7);
        } while (lVar19 != 0);
        iVar6 = (int)pbVar12 - (int)(abStack_32 + (1 - (int)pbVar13));
        pbVar16 = pbVar13;
        while (0 < (int)(pbVar16 + (iVar6 - (int)pbVar13))) {
          pbVar16 = pbVar16 + -1;
          *pbVar16 = 0x30;
        }
        if (-1 < iVar6) {
          pbVar13 = pbVar13 + -iVar6;
        }
        if (iVar4 != 0) {
          pbVar13[-1] = (byte)iVar4;
          pbVar13 = pbVar13 + -1;
        }
        if (((bVar2) &&
            (pbVar16 = *(byte **)(iStack_450 * 0x14 + 0x2c791884), pbVar16 != (byte *)0x0)) &&
           (*pbVar13 != *pbVar16)) {
          pbVar16 = pbVar16 + -1;
          while( true ) {
            pbVar16 = pbVar16 + 1;
            if (*pbVar16 == 0) break;
            pbVar13 = pbVar13 + -1;
            *pbVar13 = *pbVar16;
          }
        }
        pbVar12 = abStack_32 + (1 - (int)pbVar13);
        uVar20 = uStack_438;
        break;
      case '\x02':
      case '\x03':
      case '\x04':
        puVar11 = (undefined4 *)((uint)(pbVar8 + 7) & 0xfffffff8);
        param_3 = (byte *)(puVar11 + 2);
        uVar15 = *puVar11;
        iVar6 = puVar11[1];
        if (pbVar12 == (byte *)0xffffffff) {
          pbVar12 = (byte *)0x6;
        }
        else if (0x3d7 < (int)pbVar12) {
          pbVar12 = (byte *)0x3d8;
        }
        uStack_438._0_4_ = uVar15;
        uStack_438._4_4_ = iVar6;
        iVar5 = func_0x0c4865bc(uVar15,iVar6,0,0);
        if (iVar5 == 0) {
          if (bVar17) {
            iVar4 = 0x2b;
          }
          else {
            iVar4 = iVar4 << 5;
          }
        }
        else {
          uStack_438._4_4_ = iVar6 + -0x80000000;
          iVar4 = 0x2d;
          uStack_438._0_4_ = uVar15;
        }
        uVar20 = CONCAT44(uStack_438._4_4_,(undefined4)uStack_438);
        if (cVar1 == '\x04') {
          if (pbVar12 == (byte *)0x0) {
            uVar21 = 0x3fe0000000000000;
            goto code_r0x0c45c2b2;
          }
          pbVar12 = pbVar12 + -1;
        }
        uVar21 = 0x3fe0000000000000;
        pbVar13 = pbVar12;
        while( true ) {
          uVar15 = (undefined4)((ulonglong)uVar21 >> 0x20);
          uVar20 = CONCAT44(uStack_438._4_4_,(undefined4)uStack_438);
          if (pbVar13 == (byte *)0x0) break;
          uVar21 = func_0x0c4860d8((int)uVar21,uVar15,0x9999999a,0x3fb99999);
          pbVar13 = pbVar13 + -1;
        }
        if (cVar1 == '\x02') {
          uVar20 = func_0x0c485d6c((undefined4)uStack_438,uStack_438._4_4_,(int)uVar21,uVar15);
        }
code_r0x0c45c2b2:
        uStack_438._4_4_ = (int)((ulonglong)uVar20 >> 0x20);
        uStack_438._0_4_ = (undefined4)uVar20;
        uVar22 = uVar20;
        iVar6 = func_0x0c4865f8((undefined4)uStack_438,uStack_438._4_4_,0,0);
        uStack_438 = uVar22;
        if (iVar6 != 0) {
          bVar17 = false;
          uVar9 = 0;
          while( true ) {
            uVar15 = (undefined4)((ulonglong)uVar20 >> 0x20);
            iVar6 = func_0x0c4865e4((int)uVar20,uVar15,0,0x4197d784);
            if ((iVar6 == 0) || (uVar9 == 0x160)) break;
            uVar20 = func_0x0c4860d8((int)uVar20,uVar15,0xe2308c3a,0x3e45798e);
            bVar17 = true;
            uVar9 = uVar9 + 8;
          }
          if (bVar17) {
            uStack_438 = uVar20;
          }
          bVar17 = false;
          uVar20 = uStack_438;
          while( true ) {
            uVar15 = (undefined4)((ulonglong)uVar20 >> 0x20);
            iVar6 = func_0x0c4865e4((int)uVar20,uVar15,0,0x40240000);
            if ((iVar6 == 0) || (0x15e < (int)uVar9)) break;
            uVar20 = func_0x0c4860d8((int)uVar20,uVar15,0x9999999a,0x3fb99999);
            bVar17 = true;
            uVar9 = uVar9 + 1;
          }
          if (bVar17) {
            uStack_438 = uVar20;
          }
          bVar17 = false;
          uVar20 = uStack_438;
          while( true ) {
            uVar15 = (undefined4)((ulonglong)uVar20 >> 0x20);
            iVar6 = func_0x0c4865bc((int)uVar20,uVar15,0xe2308c3a,0x3e45798e);
            if ((iVar6 == 0) || ((int)(uVar9 + 0x15e) < 0 != SCARRY4(uVar9,0x15e))) break;
            uVar20 = func_0x0c4860d8((int)uVar20,uVar15,0,0x4197d784);
            bVar17 = true;
            uVar9 = uVar9 - 8;
          }
          if (bVar17) {
            uStack_438 = uVar20;
          }
          bVar17 = false;
          uVar22 = uStack_438;
          do {
            uVar15 = (undefined4)((ulonglong)uVar22 >> 0x20);
            iVar6 = func_0x0c4865bc((int)uVar22,uVar15,0,0x3ff00000);
            uVar20 = uStack_438;
            if (iVar6 == 0) {
              if (bVar17) {
                uVar20 = uVar22;
              }
              if (uVar9 + 0x15e < 0x2bd) goto code_r0x0c45c2c8;
code_r0x0c45c4c6:
              pbVar12 = (byte *)0x3;
              pbVar13 = (byte *)0x2c76a876;
              goto LAB_0c45c84e;
            }
            if ((int)(uVar9 + 0x15e) < 0 != SCARRY4(uVar9,0x15e)) {
              if (bVar17) {
                uVar20 = uVar22;
              }
              goto code_r0x0c45c4c6;
            }
            uVar22 = func_0x0c4860d8((int)uVar22,uVar15,0,0x40240000);
            bVar17 = true;
            uVar9 = uVar9 - 1;
          } while( true );
        }
        uVar9 = 0;
        uVar20 = uStack_438;
code_r0x0c45c2c8:
        uStack_438._4_4_ = (int)((ulonglong)uVar20 >> 0x20);
        uStack_438._0_4_ = (undefined4)uVar20;
        if (cVar1 == '\x02') {
          bVar17 = false;
          iVar6 = 2;
        }
        else {
          uVar22 = uVar20;
          uVar20 = func_0x0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),
                                   (undefined4)uStack_438,uStack_438._4_4_);
          uStack_438 = uVar22;
          uVar15 = (undefined4)((ulonglong)uVar20 >> 0x20);
          iVar6 = func_0x0c4865e4((int)uVar20,uVar15,0,0x40240000);
          if (iVar6 != 0) {
            uVar20 = func_0x0c4860d8((int)uVar20,uVar15,0x9999999a,0x3fb99999);
            uVar9 = uVar9 + 1;
          }
          if (cVar1 == '\x04') {
            bVar17 = (bool)(bVar2 ^ 1);
            if (((int)(uVar9 + 4) < 0 == SCARRY4(uVar9,4)) && ((int)uVar9 <= (int)pbVar12)) {
              iVar6 = 2;
              pbVar12 = pbVar12 + -uVar9;
              goto code_r0x0c45c314;
            }
          }
          else {
            bVar17 = false;
          }
          iVar6 = 3;
        }
code_r0x0c45c314:
        uStack_43c = 0;
        uStack_438 = uVar20;
        if ((iVar6 == 2) && ((int)(pbVar12 + uVar9) < 0x3e2)) {
          if (0 < (int)pbVar12) {
            bVar2 = true;
          }
          if (iVar4 == 0) {
            pbVar13 = abStack_430;
          }
          else {
            abStack_430[0] = (byte)iVar4;
            pbVar13 = abStack_430 + 1;
          }
          if ((int)uVar9 < 0) {
            pbVar16 = pbVar13 + 1;
            *pbVar13 = 0x30;
          }
          else {
            pbVar16 = pbVar13 + -1;
            do {
              bVar3 = func_0x0c08b2d8(&uStack_438,&uStack_43c);
              pbVar16 = pbVar16 + 1;
              *pbVar16 = bVar3;
            } while (pbVar16 != pbVar13 + uVar9);
            pbVar16 = pbVar13 + uVar9 + 1;
            uVar9 = 0xffffffff;
          }
          pbVar13 = pbVar16;
          if (bVar2) {
            pbVar13 = pbVar16 + 1;
            *pbVar16 = 0x2e;
          }
          pbVar16 = pbVar12;
          while ((pbVar8 = pbVar13, pbVar16 + -1 != pbVar12 + uVar9 && (0 < (int)pbVar16))) {
            *pbVar13 = 0x30;
            pbVar16 = pbVar16 + -1;
            pbVar13 = pbVar13 + 1;
          }
          for (; 0 < (int)(pbVar13 + ((int)pbVar16 - (int)pbVar8)); pbVar8 = pbVar8 + 1) {
            bVar3 = func_0x0c08b2d8(&uStack_438,&uStack_43c);
            *pbVar8 = bVar3;
          }
          uVar9 = (uint)pbVar16 & ~((int)pbVar16 >> 0x1f);
          pbVar16 = pbVar13 + (uVar9 - 1);
          pbVar13[uVar9] = 0;
          pbVar12 = pbVar16;
          if ((bVar17) && (bVar2)) {
            for (; pbVar12 = pbVar16, abStack_430 <= pbVar16; pbVar16 = pbVar16 + -1) {
              if (*pbVar16 != 0x30) {
                if (*pbVar16 == 0x2e) {
                  pbVar12 = pbVar16 + -1;
                  *pbVar16 = 0;
                }
                break;
              }
              *pbVar16 = 0;
            }
          }
code_r0x0c45c5a6:
          pbVar12 = pbVar12 + 1;
          uVar20 = uStack_438;
        }
        else {
          if (0 < (int)pbVar12) {
            bVar2 = true;
          }
          if (iVar4 == 0) {
            pbVar13 = abStack_430;
          }
          else {
            pbVar13 = abStack_430 + 1;
            abStack_430[0] = (byte)iVar4;
          }
          bVar3 = func_0x0c08b2d8(&uStack_438,&uStack_43c);
          *pbVar13 = bVar3;
          if (bVar2) {
            pbVar16 = pbVar13 + 2;
            pbVar13[1] = 0x2e;
            pbVar13 = pbVar16;
          }
          else {
            pbVar16 = pbVar13 + 1;
            pbVar13 = pbVar16;
          }
          for (; 0 < (int)(pbVar13 + ((int)pbVar12 - (int)pbVar16)); pbVar16 = pbVar16 + 1) {
            bVar3 = func_0x0c08b2d8(&uStack_438,&uStack_43c);
            *pbVar16 = bVar3;
          }
          pbVar13 = pbVar13 + (((uint)pbVar12 & ~((int)pbVar12 >> 0x1f)) - 1);
          pbVar12 = pbVar13;
          if ((bVar17) && (bVar2)) {
            for (; pbVar12 = pbVar13, abStack_430 <= pbVar13; pbVar13 = pbVar13 + -1) {
              if (*pbVar13 != 0x30) {
                if (*pbVar13 == 0x2e) {
                  pbVar12 = pbVar13 + -1;
                  *pbVar13 = 0;
                }
                break;
              }
              *pbVar13 = 0;
            }
          }
          if ((uVar9 == 0) && (cVar1 != '\x03')) goto code_r0x0c45c5a6;
          if ((int)uVar9 < 0) {
            bVar3 = 0x2d;
          }
          else {
            bVar3 = 0x2b;
          }
          if ((int)uVar9 < 0) {
            uVar9 = -uVar9;
          }
          pbVar12[1] = **(byte **)(iStack_450 * 0x14 + 0x2c791880);
          pbVar12[2] = bVar3;
          pbVar13 = pbVar12 + 3;
          if (99 < (int)uVar9) {
            uVar7 = uVar9 / 100;
            uVar9 = uVar9 % 100;
            pbVar13 = pbVar12 + 4;
            pbVar12[3] = (char)uVar7 + 0x30;
          }
          cVar1 = (char)(uVar9 / 10);
          pbVar12 = pbVar13 + 2;
          *pbVar13 = cVar1 + 0x30;
          pbVar13[1] = (char)uVar9 + cVar1 * -10 + 0x30;
          uVar20 = uStack_438;
        }
        pbVar13 = abStack_430;
        pbVar12 = pbVar12 + -(int)pbVar13;
        if (!bVar18) break;
        if (pbStack_44c == (byte *)0x0) {
          if ((int)pbVar12 < (int)pbStack_448) {
            iVar6 = (int)pbStack_448 - (int)pbVar12;
            pbVar16 = pbVar13 + (int)pbStack_448;
            for (pbVar8 = pbStack_448; iVar6 <= (int)pbVar8; pbVar8 = pbVar8 + -1) {
              *pbVar16 = pbVar16[(int)pbVar12 - (int)pbStack_448];
              pbVar16 = pbVar16 + -1;
            }
            pbVar16 = pbVar13;
            if (iVar4 != 0) {
              pbVar16 = abStack_430 + 1;
            }
            while (bVar18 = iVar6 != 0, iVar6 = iVar6 + -1, pbVar12 = pbStack_448, bVar18) {
              *pbVar16 = 0x30;
              pbVar16 = pbVar16 + 1;
            }
          }
          goto LAB_0c45c5e6;
        }
        goto code_r0x0c45c1dc;
      case '\x05':
        param_3 = pbVar8 + 4;
        **(undefined4 **)pbVar8 = *param_1;
        if (pbStack_44c != (byte *)0x0) {
          pbVar12 = (byte *)0x0;
          pbStack_448 = (byte *)0x0;
          goto LAB_0c45c746;
        }
        pbStack_448 = pbStack_44c;
        pbVar12 = (byte *)0x0;
        goto LAB_0c45c5e6;
      case '\x06':
        param_3 = pbVar8 + 4;
        pbVar13 = *(byte **)pbVar8;
        if (pbVar13 == (byte *)0x0) goto code_r0x0c45c84a;
        if (pbVar12 == (byte *)0xffffffff) {
          pbVar12 = (byte *)func_0x0c08a4d0(pbVar13);
          uVar20 = uStack_438;
        }
        break;
      case '\a':
        abStack_430[0] = 0x25;
        goto LAB_0c45c796;
      case '\b':
        param_3 = pbVar8 + 4;
        abStack_430[0] = *pbVar8;
        if ((int)pbVar12 < 0x3d9) {
          if (pbVar12 == (byte *)0xffffffff) goto LAB_0c45c796;
        }
        else {
          pbVar12 = (byte *)0x3d8;
        }
        pbVar13 = abStack_430;
        for (iVar4 = 1; iVar4 < (int)pbVar12; iVar4 = iVar4 + 1) {
          pbVar13 = pbVar13 + 1;
          *pbVar13 = abStack_430[0];
        }
        pbVar13 = abStack_430;
        break;
      case '\t':
        goto code_r0x0c45c0d8;
      default:
        pbVar12 = pbVar16;
        break;
      case '\r':
        param_3 = pbVar8 + 4;
        puVar11 = *(undefined4 **)pbVar8;
        if ((puVar11 != (undefined4 *)0x0) && (pbVar13 = (byte *)*puVar11, pbVar13 != (byte *)0x0))
        {
          pbVar12 = (byte *)puVar11[1];
          break;
        }
code_r0x0c45c84a:
        param_3 = pbVar8 + 4;
        pbVar12 = (byte *)0x1;
        pbVar13 = (byte *)0x2c6ba5dc;
        goto LAB_0c45c84e;
      }
      if (pbStack_44c == (byte *)0x0) goto LAB_0c45c5e6;
code_r0x0c45c1dc:
      uStack_438 = uVar20;
      if (0 < (int)pbVar12) goto LAB_0c45c1e2;
      goto LAB_0c45c746;
    }
    func_0x0c08b290(0x2c63643d,1,param_1);
  }
  return;
LAB_0c45c0ce:
  iStack_450 = iStack_450 + 1;
  if (iStack_450 == 0x12) goto code_r0x0c45c0d8;
  goto LAB_0c45c086;
code_r0x0c45c0d8:
  abStack_430[0] = 0x3f;
  if (uVar9 == 0) {
    pbStack_460 = pbStack_460 + -1;
  }
LAB_0c45c796:
  pbVar12 = (byte *)0x1;
  pbVar13 = abStack_430;
LAB_0c45c84e:
  if (pbStack_44c == (byte *)0x0) {
LAB_0c45c5e6:
    iVar4 = (int)pbStack_448 - (int)pbVar12;
    uStack_438 = uVar20;
    if (0 < iVar4) {
      for (; 0x31 < iVar4; iVar4 = iVar4 + -0x32) {
        iVar6 = func_0x0c08b290(0x200adffd,0x32,param_1);
        if (iVar6 != 0) {
          return;
        }
      }
      if (iVar4 != 0) {
        iVar4 = func_0x0c08b290(0x200adffd,iVar4,param_1);
        if (iVar4 != 0) {
          return;
        }
      }
    }
    uVar20 = uStack_438;
    if ((int)pbVar12 < 1) goto LAB_0c45c61a;
  }
LAB_0c45c1e2:
  uStack_438 = uVar20;
  iVar4 = func_0x0c08b290(pbVar13,pbVar12,param_1);
  if (iVar4 != 0) {
    return;
  }
  if (pbStack_44c != (byte *)0x0) {
LAB_0c45c746:
    iVar4 = (int)pbStack_448 - (int)pbVar12;
    if (0 < iVar4) {
      for (; 0x31 < iVar4; iVar4 = iVar4 + -0x32) {
        iVar6 = func_0x0c08b290(0x200adffd,0x32,param_1);
        if (iVar6 != 0) {
          return;
        }
      }
      if (iVar4 != 0) {
        iVar4 = func_0x0c08b290(0x200adffd,iVar4,param_1);
        if (iVar4 != 0) {
          return;
        }
      }
    }
  }
LAB_0c45c61a:
  param_2 = pbStack_460 + 1;
  pbVar16 = pbVar12;
  goto LAB_0c45bf82;
}


