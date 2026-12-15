// FUN_0c849698 @ 0xc849698  (thumb)

void FUN_0c849698(void)

{
  longlong lVar1;
  bool bVar2;
  ulonglong uVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  char cVar22;
  uint uVar23;
  uint uVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  int iStack_1ac;
  int iStack_1a4;
  undefined1 auStack_1a0 [24];
  float fStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  char cStack_137;
  undefined8 uStack_130;
  
  if (piRam20116254 != (int *)0x0) {
    for (iVar18 = *piRam20116254; iVar18 != 0; iVar18 = func_0x0c597298(iVar18)) {
      iVar12 = FUN_0c895e0c(iVar18);
      if (iVar12 != 0) {
        iVar12 = FUN_0c895dfc();
        if (iVar18 != iVar12) {
          uRam200ea2a8 = 1;
          return;
        }
        if (iRam20116258 == 0) {
          return;
        }
        if (piRam20116254 == (int *)0x0) {
          return;
        }
        if (cRam20116250 == '\0') {
          return;
        }
        uRam200ea2a8 = 0;
        iVar18 = piRam20116254[2];
        if (iVar18 != 0) {
          uVar6 = FUN_0ca41974(0x2ccbb900);
          FUN_0c5f97ec(iVar18,uVar6);
        }
        if (*(int *)(iRam20116258 + 0x34) == 0) {
          func_0x0c596e18(auStack_1a0,0,0x70);
          func_0x0c596e18(0x20116224,0,0x24);
          iVar18 = FUN_0ca41974(0x2ccb277c);
          if (piRam20116254 == (int *)0x0) {
LAB_0c84943c:
            piVar17 = (int *)0x0;
          }
          else {
            if ((iVar18 != 0) && (iVar12 = piRam20116254[3], iVar12 != 0)) {
              cVar22 = '\0';
              goto LAB_0c84835c;
            }
LAB_0c848eb6:
            piVar17 = piRam20116254;
            iVar18 = piRam20116254[8];
            if (iVar18 != 0) {
              piVar19 = piRam20116254 + 0x18e;
              iVar12 = func_0x0c597140(piVar19,0x2cbd9654);
              if (iVar12 != 0) {
                func_0x0c595c20(iVar18,0x2cbd9654);
              }
              FUN_0ca4ee20(piVar19,0x2cbd9654,0x3f);
              *(undefined1 *)((int)piVar17 + 0x677) = 0;
              piVar17 = piRam20116254;
            }
          }
          func_0x0c5973b8(piVar17[0x28b],0x2cbe8de4,0x2cbd9654);
          if (piRam20116254[0x28a] != 0) {
            func_0x0c596cf0(piRam20116254[0x28a],1);
          }
          func_0x0c597290(piRam20116254[0x28b],9,0);
          iVar18 = FUN_0ca41974(0x2ccbb970);
          if ((piRam20116254 != (int *)0x0) && (iVar18 != 0)) {
            bVar2 = false;
            goto LAB_0c848506;
          }
LAB_0c84853c:
          func_0x0c5971e8(piRam20116254[0xe],0);
          piVar17 = piRam20116254;
          if ((piRam20116254 != (int *)0x0) && (iVar18 = piRam20116254[9], iVar18 != 0)) {
            piVar19 = piRam20116254 + 0x19e;
            iVar12 = func_0x0c597140(piVar19,0x2cbd9654);
            if (iVar12 != 0) {
              func_0x0c595c20(iVar18,0x2cbd9654);
            }
            FUN_0ca4ee20(piVar19,0x2cbd9654,0x3f);
            *(undefined1 *)((int)piVar17 + 0x6b7) = 0;
          }
          func_0x0c595c20(piRam20116254[0x28f],0x2cbd9654);
          bVar2 = false;
        }
        else {
          func_0x0c595e30();
          fRam20116224 = fStack_188;
          uRam20116228 = uStack_184;
          uRam2011622c = uStack_180;
          _uRam20116230 = uStack_17c;
          uRam20116234 = uStack_178;
          uRam20116238 = uStack_174;
          uRam2011623c = uStack_170;
          uRam20116240 = uStack_16c;
          uRam20116244 = uStack_168;
          iVar18 = FUN_0ca41974(0x2ccb277c);
          if (piRam20116254 == (int *)0x0) {
            if (cStack_137 == '\0') goto LAB_0c84943c;
          }
          else if ((iVar18 == 0) || (iVar12 = piRam20116254[3], cVar22 = cStack_137, iVar12 == 0)) {
            if (cStack_137 == '\0') goto LAB_0c848eb6;
          }
          else {
LAB_0c84835c:
            piVar17 = piRam20116254;
            piVar19 = piRam20116254 + 0x13e;
            iVar7 = func_0x0c597140(piVar19,iVar18);
            if (iVar7 != 0) {
              func_0x0c595c20(iVar12,iVar18);
            }
            FUN_0ca4ee20(piVar19,iVar18,0x3f);
            *(undefined1 *)((int)piVar17 + 0x537) = 0;
            if (cVar22 == '\0') {
              if (piRam20116254 != (int *)0x0) goto LAB_0c848eb6;
              goto LAB_0c84943c;
            }
          }
          iVar18 = (int)uRam2011622c._2_2_;
          lVar1 = (longlong)iVar18;
          if (10 < iVar18) {
            iVar18 = 0xb;
          }
          uVar26 = FUN_0ca9d35c((float)lVar1);
          uVar3 = (ulonglong)uVar26 >> 0x20;
          uVar6 = (undefined4)uVar26;
          FUN_0c847348(0,2,0x2cd11b18);
          func_0x0c5973b8(piRam20116254[0x28b],0x2cd11a4c,uVar6,(int)uVar3,uVar26);
          iVar12 = piRam20116254[0x28a];
          uVar6 = extraout_r1;
          if (iVar12 != 0) {
            func_0x0c5964b8(iVar12,1);
            iVar12 = piRam20116254[0x28a];
            uVar6 = extraout_r1_00;
          }
          uVar26 = FUN_0ca9d338(((iVar18 * 0x10e) / 0xb) * 2,uVar6,iVar18 * 0x1745d1be);
          uVar26 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x54442d18,0x400921fb);
          uVar26 = norflash_calib_magic_word_valid_4
                             ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40768000);
          FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x7f3321d2,0x4002d97c);
          FUN_0ca9d9fc();
          uVar26 = FUN_0ca9d35c();
          uVar26 = FUN_0ca9d09c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x7f3321d2,0x4002d97c);
          FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x7f3321d2,0x4002d97c);
          fVar8 = (float)FUN_0ca9d9fc();
          if ((int)((uint)(fVar8 < 0.0) << 0x1f) < 0) {
            uVar26 = FUN_0ca9d35c();
            FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x54442d18,0x401921fb);
            fVar8 = (float)FUN_0ca9d9fc();
          }
          uVar27 = FUN_0ca9d35c(fVar8);
          uVar6 = (undefined4)((ulonglong)uVar27 >> 0x20);
          uVar26 = FUN_0caa1728((int)uVar27,uVar6);
          uVar26 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40450000);
          uVar26 = FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x406e8000);
          FUN_0ca9d09c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40200000);
          iVar18 = FUN_0ca9d96c();
          uVar26 = FUN_0caa69c0((int)uVar27,uVar6);
          uVar26 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40450000);
          uVar26 = FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x4050c000);
          FUN_0ca9d09c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40200000);
          uVar6 = FUN_0ca9d96c();
          func_0x0c597290(iVar12,1,iVar18,uVar6);
          iVar12 = FUN_0c90820c();
          if (iVar12 != 0) {
            func_0x0c597290(piRam20116254[0x28a],3,-iVar18,uVar6);
          }
          func_0x0c597290(piRam20116254[0x28b],9,0);
          iVar18 = FUN_0ca41974(0x2ccbb970);
          if ((piRam20116254 != (int *)0x0) && (iVar18 != 0)) {
            bVar2 = true;
LAB_0c848506:
            piVar17 = piRam20116254;
            iVar12 = piRam20116254[4];
            if (iVar12 != 0) {
              piVar19 = piRam20116254 + 0x14e;
              iVar7 = func_0x0c597140(piVar19,iVar18);
              if (iVar7 != 0) {
                func_0x0c595c20(iVar12,iVar18);
              }
              FUN_0ca4ee20(piVar19,iVar18,0x3f);
              *(undefined1 *)((int)piVar17 + 0x577) = 0;
            }
            if (!bVar2) goto LAB_0c84853c;
          }
          iVar18 = (short)uRam20116228 * 0x10e;
          iVar12 = piRam20116254[0xe];
          if (iVar18 + 99 < 0 == SCARRY4(iVar18,99)) {
            func_0x0c5971e8(iVar12);
          }
          else {
            uVar26 = FUN_0ca9d338(iVar18 / 100);
            FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x54442d18,0x401921fb);
            uVar6 = FUN_0ca9d96c();
            func_0x0c5971e8(iVar12,uVar6);
          }
          iVar12 = (int)(short)uRam20116228;
          FUN_0c9081b0(&uStack_130);
          iVar18 = func_0x0c597140(&uStack_130,0x2cc5ceb0);
          if (iVar18 == 0) {
            FUN_0c847348(1,2,0x2ccbbb4c,iVar12);
          }
          else {
            FUN_0c847348(1,2,0x2ccc37b8,iVar12);
          }
          FUN_0c9081b0(&uStack_130);
          iVar18 = func_0x0c597140(&uStack_130,0x2cc5cea8);
          if (iVar18 == 0) {
            func_0x0c597700(piRam20116254[9],0,0);
          }
          iVar18 = piRam20116254[0x28f];
          if (iVar12 < 0x28) {
            uVar6 = FUN_0ca41974(0x2ccbbb54);
            func_0x0c595c20(iVar18,uVar6);
          }
          else {
            if (iVar12 < 0x47) {
              uVar6 = 0x2ccbbb60;
            }
            else {
              uVar6 = 0x2ccbbb70;
            }
            uVar6 = FUN_0ca41974(uVar6);
            func_0x0c595c20(iVar18,uVar6);
          }
          bVar2 = true;
        }
        iVar12 = piRam20116254[0x28f];
        iVar18 = func_0x0c597140(0x20116124,0x2cc1869c);
        if (iVar12 != 0) {
          if (iVar18 == 0) {
            func_0x0c5964b8(iVar12);
          }
          else {
            func_0x0c596cf0(iVar12,1);
          }
        }
        func_0x0c597290(piRam20116254[0x28f],5,0);
        if (piRam20116254[0x290] == 0) {
          if (bVar2) goto LAB_0c8485cc;
LAB_0c8487b8:
          piVar17 = piRam20116254;
          iVar18 = piRam20116254[0xb];
          if (iVar18 != 0) {
            piVar19 = piRam20116254 + 0x1be;
            iVar12 = func_0x0c597140(piVar19,0x2cbd9654);
            if (iVar12 != 0) {
              func_0x0c595c20(iVar18,0x2cbd9654);
            }
            FUN_0ca4ee20(piVar19,0x2cbd9654,0x3f);
            *(undefined1 *)((int)piVar17 + 0x737) = 0;
            if (piRam20116254 == (int *)0x0) goto LAB_0c848816;
          }
          piVar17 = piRam20116254;
          iVar18 = piRam20116254[6];
          if (iVar18 != 0) {
            piVar19 = piRam20116254 + 0x16e;
            iVar12 = func_0x0c597140(piVar19,0x2cbd9654);
            if (iVar12 != 0) {
              func_0x0c595c20(iVar18,0x2cbd9654);
            }
            FUN_0ca4ee20(piVar19,0x2cbd9654,0x3f);
            *(undefined1 *)((int)piVar17 + 0x5f7) = 0;
          }
        }
        else if (bVar2) {
          func_0x0c5964b8();
LAB_0c8485cc:
          func_0x0c596e18(&uStack_130,0,0x20);
          iVar18 = func_0x0c597140(0x20116124,0x2cc1869c);
          if (((iVar18 == 0) || (iVar18 = func_0x0c597140(0x20116124,0x2cc4411c), iVar18 == 0)) ||
             (iVar18 = func_0x0c597140(0x20116124,0x2cc44124), iVar18 == 0)) {
            iVar18 = (int)uRam20116228._2_2_;
            uVar6 = FUN_0ca41974(0x2ccbbb80);
            FUN_0ca46938(&uStack_130,0x20,0x2cc44188,iVar18,uVar6);
          }
          else {
            FUN_0ca46938(&uStack_130,0x20,0x2cc8e008,(int)uRam20116228._2_2_);
          }
          piVar17 = piRam20116254;
          if ((piRam20116254 != (int *)0x0) && (iVar18 = piRam20116254[0xb], iVar18 != 0)) {
            piVar19 = piRam20116254 + 0x1be;
            iVar12 = func_0x0c597140(piVar19,&uStack_130);
            if (iVar12 != 0) {
              func_0x0c595c20(iVar18,&uStack_130);
            }
            FUN_0ca4ee20(piVar19,&uStack_130,0x3f);
            *(undefined1 *)((int)piVar17 + 0x737) = 0;
          }
          uVar15 = uRam2011622c & 0xffff;
          if (uVar15 - 0x17 < 0x2d) {
            uVar6 = 0x2ccbba9c;
          }
          else if (uVar15 - 0x44 < 0x2d) {
            uVar6 = 0x2ccbbab4;
          }
          else if (uVar15 - 0x71 < 0x2d) {
            uVar6 = 0x2ccbbac8;
          }
          else if (uVar15 - 0x9e < 0x2d) {
            uVar6 = 0x2ccbbae0;
          }
          else if (uVar15 - 0xcb < 0x2d) {
            uVar6 = 0x2ccbbaf4;
          }
          else if (uVar15 - 0xf8 < 0x2d) {
            uVar6 = 0x2ccbbb0c;
          }
          else {
            uVar6 = 0x2ccbbb38;
            if (uVar15 - 0x125 < 0x2d) {
              uVar6 = 0x2ccbbb20;
            }
          }
          iVar18 = FUN_0ca41974(uVar6);
          piVar17 = piRam20116254;
          if (((piRam20116254 != (int *)0x0) && (iVar18 != 0)) &&
             (iVar12 = piRam20116254[6], iVar12 != 0)) {
            piVar19 = piRam20116254 + 0x16e;
            iVar7 = func_0x0c597140(piVar19,iVar18);
            if (iVar7 != 0) {
              func_0x0c595c20(iVar12,iVar18);
            }
            FUN_0ca4ee20(piVar19,iVar18,0x3f);
            *(undefined1 *)((int)piVar17 + 0x5f7) = 0;
          }
          uVar15 = uRam2011622c & 0xffff;
          if (uVar15 - 1 < 0x16) {
            iVar18 = 0;
          }
          else if (uVar15 - 0x17 < 0x2d) {
            iVar18 = 1;
          }
          else if (uVar15 - 0x44 < 0x2d) {
            iVar18 = 2;
          }
          else if (uVar15 - 0x71 < 0x2d) {
            iVar18 = 3;
          }
          else if (uVar15 - 0x9e < 0x2d) {
            iVar18 = 4;
          }
          else if (uVar15 - 0xcb < 0x2d) {
            iVar18 = 5;
          }
          else if (uVar15 - 0xf8 < 0x2d) {
            iVar18 = 6;
          }
          else if (uVar15 - 0x125 < 0x2d) {
            iVar18 = 7;
          }
          else {
            if (0x16 < uVar15 - 0x152) goto LAB_0c848816;
            iVar18 = 8;
          }
          func_0x0c596838(piRam20116254[0x290],(*(ushort *)(iVar18 * 0xc + 0x2cdefa0c) + 0xb4) * 10,
                          0);
        }
        else {
          func_0x0c596cf0(piRam20116254[0x290],1);
          if (piRam20116254 != (int *)0x0) goto LAB_0c8487b8;
        }
LAB_0c848816:
        iVar18 = FUN_0ca41974(0x2ccbba28);
        piVar17 = piRam20116254;
        if (((piRam20116254 != (int *)0x0) && (iVar18 != 0)) &&
           (iVar12 = piRam20116254[5], iVar12 != 0)) {
          piVar19 = piRam20116254 + 0x15e;
          iVar7 = func_0x0c597140(piVar19,iVar18);
          if (iVar7 != 0) {
            func_0x0c595c20(iVar12,iVar18);
          }
          FUN_0ca4ee20(piVar19,iVar18,0x3f);
          *(undefined1 *)((int)piVar17 + 0x5b7) = 0;
        }
        iVar18 = piRam20116254[0x293];
        uVar26 = func_0x0c597140(0x20116124,0x2cc1869c);
        uVar6 = (undefined4)((ulonglong)uVar26 >> 0x20);
        if (iVar18 == 0) {
LAB_0c848872:
          iVar18 = piRam20116254[0x292];
          if (iVar18 != 0) goto LAB_0c848880;
LAB_0c848ea2:
          if (!bVar2) goto LAB_0c848d1c;
        }
        else {
          if ((int)uVar26 == 0) {
            func_0x0c5964b8(iVar18);
            uVar6 = extraout_r1_01;
            goto LAB_0c848872;
          }
          func_0x0c596cf0(iVar18,1);
          iVar18 = piRam20116254[0x292];
          uVar6 = extraout_r1_03;
          if (iVar18 == 0) goto LAB_0c848ea2;
LAB_0c848880:
          if (!bVar2) {
            func_0x0c596cf0(iVar18,1);
LAB_0c848d1c:
            FUN_0c846c30(0x4096cbe4);
            piVar17 = piRam20116254;
            if ((piRam20116254 != (int *)0x0) && (iVar18 = piRam20116254[10], iVar18 != 0)) {
              piVar19 = piRam20116254 + 0x1ae;
              iVar12 = func_0x0c597140(piVar19,0x2cbd9654);
              if (iVar12 != 0) {
                func_0x0c595c20(iVar18,0x2cbd9654);
              }
              FUN_0ca4ee20(piVar19,0x2cbd9654,0x3f);
              *(undefined1 *)((int)piVar17 + 0x6f7) = 0;
            }
            func_0x0c5963e8(piRam20116254[0x292],0x2ccbbbc4);
            iVar18 = FUN_0ca41974(0x2ccbc6c8);
            piVar17 = piRam20116254;
            if (piRam20116254 == (int *)0x0) {
LAB_0c84961e:
              piVar17 = (int *)0x0;
            }
            else {
              if ((iVar18 != 0) && (iVar12 = piRam20116254[7], iVar12 != 0)) {
                piVar19 = piRam20116254 + 0x17e;
                iVar7 = func_0x0c597140(piVar19,iVar18);
                if (iVar7 != 0) {
                  func_0x0c595c20(iVar12,iVar18);
                }
                FUN_0ca4ee20(piVar19,iVar18,0x3f);
                *(undefined1 *)((int)piVar17 + 0x637) = 0;
                if (piRam20116254 == (int *)0x0) goto LAB_0c84961e;
              }
              piVar17 = piRam20116254;
              iVar18 = piRam20116254[0xc];
              if (iVar18 != 0) {
                piVar19 = piRam20116254 + 0x1ce;
                iVar12 = func_0x0c597140(piVar19,0x2ccbb6a0);
                if (iVar12 != 0) {
                  func_0x0c595c20(iVar18,0x2ccbb6a0);
                }
                FUN_0ca4ee20(piVar19,0x2ccbb6a0,0x3f);
                *(undefined1 *)((int)piVar17 + 0x777) = 0;
                piVar17 = piRam20116254;
              }
            }
            func_0x0c5973b8(piVar17[0x296],0x2cbe8de4,0x2ccbb6a0);
            func_0x0c5973b8(piRam20116254[0x297],0x2cbe8de4,0x2ccbb6a0);
            func_0x0c597290(piRam20116254[0x296],1,0xba,0x56);
            func_0x0c597290(piRam20116254[0x297],1,0x104,0x56);
            func_0x0c597290(piRam20116254[0x295],1,0x2f,8);
            iVar18 = FUN_0c90820c();
            goto joined_r0x0c848b20;
          }
          func_0x0c5964b8();
          uVar6 = extraout_r1_02;
        }
        iVar12 = (int)(short)(int)(fRam20116224 / 100.0);
        iVar18 = 0x42a;
        if (iVar12 < 0x42b) {
          iVar18 = iVar12;
        }
        if (iVar18 < 0x3c0) {
          iVar18 = 0x3c0;
        }
        iVar7 = (int)(short)((short)iVar18 + -0x3c0);
        uVar15 = iVar7 * 0x87 & 0x7fffffff;
        uVar26 = FUN_0ca9d338(uVar15 / 0x35 << 1,uVar6,iVar7 * 9,uVar15 * 0x4d4873ed);
        uVar26 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x54442d18,0x400921fb);
        uVar26 = norflash_calib_magic_word_valid_4
                           ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40768000);
        FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x7f3321d2,0x4002d97c);
        uVar6 = FUN_0ca9d9fc();
        FUN_0c846c30(uVar6);
        FUN_0c847348(2,2,0x2cc8e008,iVar18);
        if (iVar12 < 0x3f5) {
          uVar6 = 0x2ccbbb94;
          iVar18 = piRam20116254[0x292];
        }
        else {
          iVar18 = piRam20116254[0x292];
          if (iVar12 == 0x3f5) {
            uVar6 = 0x2ccbbbc4;
          }
          else {
            uVar6 = 0x2ccbbbf8;
          }
        }
        func_0x0c5963e8(iVar18,uVar6);
        bVar4 = (byte)uRam20116230;
        uVar20 = _uRam20116230 & 0xff;
        uVar21 = _uRam20116230 >> 8 & 0xff;
        bVar5 = uRam20116230._2_1_;
        uVar23 = (uint)uRam20116230._2_1_;
        uVar15 = _uRam20116230 >> 0x18;
        uStack_130 = FUN_0ca4fa14(0);
        iVar18 = FUN_0ca52f6c(&uStack_130);
        iVar12 = (short)(ushort)bVar4 * 0x3c + uVar21;
        iVar7 = (short)(ushort)bVar5 * 0x3c + uVar15;
        uVar24 = *(int *)(iVar18 + 4) + *(int *)(iVar18 + 8) * 0x3c;
        if (((int)uVar24 < iVar12) || (iVar7 <= (int)uVar24)) {
          iVar9 = FUN_0ca41974(0x2ccb8a58);
          piVar17 = piRam20116254;
          if ((piRam20116254 != (int *)0x0) &&
             ((iVar9 != 0 && (iVar13 = piRam20116254[7], iVar13 != 0)))) {
            piVar19 = piRam20116254 + 0x17e;
            iVar10 = func_0x0c597140();
            if (iVar10 != 0) {
              func_0x0c595c20(iVar13);
            }
            FUN_0ca4ee20(piVar19,iVar9,0x3f);
            *(undefined1 *)((int)piVar17 + 0x637) = 0;
          }
          FUN_0c847348(4,2,0x2cc651a8,uVar20,uVar21);
        }
        else {
          iVar9 = FUN_0ca41974(0x2ccbc6c8);
          piVar17 = piRam20116254;
          if (((piRam20116254 != (int *)0x0) && (iVar9 != 0)) &&
             (iVar13 = piRam20116254[7], iVar13 != 0)) {
            piVar19 = piRam20116254 + 0x17e;
            iVar10 = func_0x0c597140();
            if (iVar10 != 0) {
              func_0x0c595c20(iVar13);
            }
            FUN_0ca4ee20(piVar19,iVar9,0x3f);
            *(undefined1 *)((int)piVar17 + 0x637) = 0;
          }
          FUN_0c847348(4,2,0x2cc651a8,uVar23,uVar15);
        }
        func_0x0c597700(piRam20116254[0xc],0);
        func_0x0c5973b8(piRam20116254[0x296],0x2cc651a8,uVar20,uVar21);
        func_0x0c5973b8(piRam20116254[0x297],0x2cc651a8,uVar23,uVar15);
        func_0x0c597700(piRam20116254[0x296],0);
        func_0x0c597700(piRam20116254[0x297],0);
        func_0x0c597290(piRam20116254[0x296],1,0xaf,0x56);
        func_0x0c596ac8(piRam20116254[0x297],piRam20116254[0x296],0x14,0x19,0);
        uVar16 = *(uint *)(iVar18 + 8);
        if ((int)uVar16 < (int)uVar20) {
LAB_0c848b08:
          func_0x0c597290(piRam20116254[0x295],1,7,0x3b);
        }
        else {
          if (uVar20 == uVar16) {
            if ((((int)uVar21 <= *(int *)(iVar18 + 4)) && (uVar20 <= uVar23)) &&
               ((uVar23 != uVar20 || (*(int *)(iVar18 + 4) <= (int)uVar15)))) goto LAB_0c848f9c;
            goto LAB_0c848b08;
          }
          if (((int)uVar23 < (int)uVar16) ||
             ((uVar23 == uVar16 && ((int)uVar15 < *(int *)(iVar18 + 4))))) {
            func_0x0c597290(piRam20116254[0x295],1,0x5a,0x3b);
          }
          else {
LAB_0c848f9c:
            if (iVar12 == iVar7) {
              FUN_0ca4ef40(3,0,0x2ccbbc2c,0x2cc870b4,0x2cdef954,iVar7,iVar12);
              iVar12 = -8;
              iVar18 = iVar12;
            }
            else {
              iVar12 = (int)(((float)(longlong)(int)((uVar24 & 0xffff) - iVar12) * 70.0) /
                             (float)(longlong)(iVar7 - iVar12) + 21.0);
              if (iVar12 == 0x15) {
                iVar12 = 0xd;
                iVar18 = 0x32;
              }
              else if (iVar12 == 0x5b) {
                iVar12 = 0x53;
                iVar18 = 0x32;
              }
              else if (iVar12 == 0x16) {
                iVar12 = 0xf;
                iVar18 = 0x2c;
              }
              else {
                fVar8 = (float)(longlong)iVar12;
                if (fVar8 < 23.0 == NAN(fVar8)) {
                  if ((int)((uint)(fVar8 < 25.0) << 0x1f) < 0) {
                    fVar25 = 23.0;
                    iVar18 = 1;
                  }
                  else if ((int)((uint)(fVar8 < 27.0) << 0x1f) < 0) {
                    fVar25 = 25.0;
                    iVar18 = 2;
                  }
                  else if ((int)((uint)(fVar8 < 31.0) << 0x1f) < 0) {
                    fVar25 = 27.0;
                    iVar18 = 3;
                  }
                  else if ((int)((uint)(fVar8 < 33.0) << 0x1f) < 0) {
                    fVar25 = 31.0;
                    iVar18 = 4;
                  }
                  else if ((int)((uint)(fVar8 < 38.0) << 0x1f) < 0) {
                    fVar25 = 33.0;
                    iVar18 = 5;
                  }
                  else {
                    fVar25 = 41.0;
                    if ((int)((uint)(fVar8 < 41.0) << 0x1f) < 0) {
                      fVar25 = 38.0;
                      iVar18 = 6;
                    }
                    else if ((int)((uint)(fVar8 < 46.0) << 0x1f) < 0) {
                      iVar18 = 7;
                    }
                    else if ((int)((uint)(fVar8 < 55.0) << 0x1f) < 0) {
                      iVar18 = 8;
                      fVar25 = 46.0;
                    }
                    else if ((int)((uint)(fVar8 < 63.0) << 0x1f) < 0) {
                      iVar18 = 9;
                      fVar25 = 55.0;
                    }
                    else if ((int)((uint)(fVar8 < 66.0) << 0x1f) < 0) {
                      iVar18 = 10;
                      fVar25 = 63.0;
                    }
                    else if ((int)((uint)(fVar8 < 74.0) << 0x1f) < 0) {
                      iVar18 = 0xb;
                      fVar25 = 66.0;
                    }
                    else if ((int)((uint)(fVar8 < 78.0) << 0x1f) < 0) {
                      iVar18 = 0xc;
                      fVar25 = 74.0;
                    }
                    else if ((int)((uint)(fVar8 < 81.0) << 0x1f) < 0) {
                      iVar18 = 0xd;
                      fVar25 = 78.0;
                    }
                    else if ((int)((uint)(fVar8 < 85.0) << 0x1f) < 0) {
                      iVar18 = 0xe;
                      fVar25 = 81.0;
                    }
                    else if ((int)((uint)(fVar8 < 86.0) << 0x1f) < 0) {
                      iVar18 = 0xf;
                      fVar25 = 85.0;
                    }
                    else if ((int)((uint)(fVar8 < 88.0) << 0x1f) < 0) {
                      iVar18 = 0x10;
                      fVar25 = 86.0;
                    }
                    else {
                      if (-1 < (int)((uint)(fVar8 < 91.0) << 0x1f)) goto LAB_0c849114;
                      iVar18 = 0x11;
                      fVar25 = 88.0;
                    }
                  }
                  iVar12 = (int)fVar25 + -8;
                  iVar18 = (int)*(float *)(iVar18 * 8 + 0x2cdef970) + -8;
                }
                else {
LAB_0c849114:
                  iVar12 = iVar12 + -8;
                  iVar18 = -8;
                }
              }
            }
            func_0x0c597290(piRam20116254[0x295],1,iVar12,iVar18);
          }
        }
        iVar18 = FUN_0c90820c();
joined_r0x0c848b20:
        if (iVar18 != 0) {
          func_0x0c597290(piRam20116254[7],3,0xffffffe8,0x12);
          func_0x0c597290(piRam20116254[0xc],3,0xffffffdc,0x4b);
          func_0x0c597290(piRam20116254[0x11],3,0xffffff44,0xb);
          func_0x0c597290(piRam20116254[0x296],3,0xfffffefc,0x56);
          func_0x0c597290(piRam20116254[0x297],3,0xffffff46,0x56);
        }
        if (piRam20116254 != (int *)0x0) {
          iVar18 = 0;
          iStack_1a4 = 0x2a0;
          do {
            piVar17 = piRam20116254;
            iVar12 = piRam20116254[iVar18 + 3];
            if ((iVar12 != 0) &&
               (piVar19 = piRam20116254 + iVar18 * 0x10 + 0x13e,
               (char)piRam20116254[iVar18 * 0x10 + 0x13e] != '\0')) {
              iVar7 = func_0x0c596100(iVar12,0,0x5a);
              uStack_130._0_4_ = iVar7;
              uVar6 = func_0x0c596100(iVar12,0,0x5b);
              uStack_130._0_4_ = uVar6;
              if ((char)piVar17[iVar18 * 0x10 + 0x13e] == '\0') {
                iStack_1ac = 0;
              }
              else if (iVar7 == 0) {
                iStack_1ac = 0;
              }
              else {
                uVar11 = func_0x0c5975d8(piVar19);
                iStack_1ac = func_0x0c596ea0(piVar19,uVar11,iVar7,uVar6);
              }
              piVar14 = piVar17 + iVar18 * 0x10 + 0x1de;
              iVar7 = func_0x0c596de8(iVar12);
              *(bool *)((int)piVar17 + iVar18 + 0xa02) = iVar7 < iStack_1ac;
              if (iVar7 < iStack_1ac) {
                uStack_130 = CONCAT44(uStack_130._4_4_,(int)uStack_130);
                if ((*(char *)((int)piVar17 + iVar18 + 0x9f8) == '\0') &&
                   (uStack_130 = CONCAT44(uStack_130._4_4_,(int)uStack_130),
                   (char)piRam20116254[0x283] == '\0')) {
                  iVar9 = func_0x0c597140(piVar14,piVar19);
                  if (iVar9 != 0) {
                    iVar9 = (int)piVar17 + iStack_1a4 + -600;
                    FUN_0ca4ee20(piVar14,piVar19,0x3f);
                    *(undefined1 *)((int)piVar14 + 0x3f) = 0;
                    func_0x0c595d30(iVar9);
                    piVar17[iVar18 * 0x1e + 0x16] = 0xc846d69;
                    *(undefined2 *)(piVar17 + iVar18 * 0x1e + 0x24) = 1;
                    func_0x0c597090(iVar12,iVar9,0);
                    func_0x0c596ca0(iVar12,3);
                    func_0x0c595c20(iVar12,piVar19);
                    *(undefined1 *)((int)piVar17 + iVar18 + 0x9f8) = 1;
                    FUN_0ca4ef40(6,0,0x2ccbbc5c,0x2ccbb310,0x2cdef944,iVar18,1,piVar19,iStack_1ac,
                                 iVar7);
                  }
                }
              }
              else {
                *(undefined1 *)(piVar17 + iVar18 * 0x10 + 0x1de) = 0;
                if (*(char *)((int)piVar17 + iVar18 + 0x9f8) != '\0') {
                  func_0x0c5966b0(iVar12,0);
                  *(undefined1 *)((int)piVar17 + iVar18 + 0x9f8) = 0;
                  func_0x0c595c20(iVar12,piVar19);
                }
                func_0x0c596ca0(iVar12,1);
                uStack_130 = CONCAT44(uStack_130._4_4_,(int)uStack_130);
              }
            }
            piVar17 = piRam20116254;
            iVar12 = piRam20116254[iVar18 + 8];
            if ((iVar12 != 0) &&
               (piVar19 = piRam20116254 + iVar18 * 0x10 + 0x18e,
               (char)piRam20116254[iVar18 * 0x10 + 0x18e] != '\0')) {
              iVar7 = func_0x0c596100(iVar12,0,0x5a);
              uStack_130._0_4_ = iVar7;
              uVar6 = func_0x0c596100(iVar12,0,0x5b);
              uStack_130._0_4_ = uVar6;
              if ((char)piVar17[iVar18 * 0x10 + 0x18e] == '\0') {
                iStack_1ac = 0;
              }
              else if (iVar7 == 0) {
                iStack_1ac = 0;
              }
              else {
                uVar11 = func_0x0c5975d8(piVar19);
                iStack_1ac = func_0x0c596ea0(piVar19,uVar11,iVar7,uVar6);
              }
              piVar14 = piVar17 + iVar18 * 0x10 + 0x22e;
              iVar7 = func_0x0c596de8(iVar12);
              *(bool *)((int)piVar17 + iVar18 + 0xa07) = iVar7 < iStack_1ac;
              if (iVar7 < iStack_1ac) {
                uStack_130 = CONCAT44(uStack_130._4_4_,(int)uStack_130);
                if ((*(char *)((int)piVar17 + iVar18 + 0x9fd) == '\0') &&
                   (uStack_130 = CONCAT44(uStack_130._4_4_,(int)uStack_130),
                   (char)piRam20116254[0x283] == '\0')) {
                  iVar9 = func_0x0c597140(piVar14,piVar19);
                  if (iVar9 != 0) {
                    FUN_0ca4ee20(piVar14,piVar19,0x3f);
                    *(undefined1 *)((int)piVar14 + 0x3f) = 0;
                    func_0x0c595d30((int)piVar17 + iStack_1a4);
                    piVar17[iVar18 * 0x1e + 0xac] = 0xc846d69;
                    *(undefined2 *)(piVar17 + iVar18 * 0x1e + 0xba) = 1;
                    func_0x0c597090(iVar12,(int)piVar17 + iStack_1a4,0);
                    func_0x0c596ca0(iVar12,3);
                    func_0x0c595c20(iVar12,piVar19);
                    *(undefined1 *)((int)piVar17 + iVar18 + 0x9fd) = 1;
                    FUN_0ca4ef40(6,0,0x2ccbbc5c,0x2ccbb310,0x2cdef944,iVar18,2,piVar19,iStack_1ac,
                                 iVar7);
                  }
                }
              }
              else {
                *(undefined1 *)(piVar17 + iVar18 * 0x10 + 0x22e) = 0;
                if (*(char *)((int)piVar17 + iVar18 + 0x9fd) != '\0') {
                  func_0x0c5966b0(iVar12,0);
                  *(undefined1 *)((int)piVar17 + iVar18 + 0x9fd) = 0;
                  func_0x0c595c20(iVar12,piVar19);
                }
                func_0x0c596ca0(iVar12,1);
              }
            }
            iVar18 = iVar18 + 1;
            iStack_1a4 = iStack_1a4 + 0x78;
          } while (iVar18 != 5);
        }
        return;
      }
    }
  }
  uRam200ea2a8 = 1;
  return;
}


