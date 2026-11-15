//  @ 0xc3781c4  (thumb)

/* WARNING: Instruction at (ram,0x0c3f8440) overlaps instruction at (ram,0x0c3f843e)
    */
/* WARNING: Removing unreachable block (ram,0x0c37878c) */
/* WARNING: Removing unreachable block (ram,0x0c378354) */
/* WARNING: Heritage AFTER dead removal. Example location: r0x00000012 : 0x0c3f83aa */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int * FUN_0c3781c4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,ushort param_5,
                  undefined1 param_6)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 extraout_r1;
  undefined *puVar7;
  undefined4 uVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  float *pfVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float extraout_s14_02;
  float extraout_s14_03;
  float fVar17;
  float extraout_s15;
  float extraout_s15_00;
  float extraout_s15_01;
  float extraout_s15_02;
  float extraout_s15_03;
  float fVar18;
  undefined4 in_stack_ffffff24;
  uint in_stack_ffffff28;
  uint uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined2 uStack_2c;
  
  uRam00000010 = CONCAT22(uRam00000010._2_2_,CONCAT11(uRam00000010._1_1_,(undefined1)uRam00000010));
  uVar13 = (uint)param_5;
  if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
    piVar4 = (int *)FUN_0c376b9c();
  }
  else {
    puStack_58 = *(undefined4 **)(param_1 + 0x10);
    iVar14 = *(int *)(param_1 + 0x1c);
    if (puStack_58 == (undefined4 *)0x0) {
      puStack_a0 = puStack_58;
      puStack_9c = puStack_58;
      puStack_98 = puStack_58;
      puStack_94 = puStack_58;
      puStack_90 = puStack_58;
      puStack_8c = puStack_58;
      if (iVar14 != 0) {
        uVar16 = 0x55;
        uStack_2c = 0;
        puStack_54 = puStack_58;
        puStack_50 = puStack_58;
        puStack_4c = puStack_58;
        puStack_48 = puStack_58;
        puStack_44 = puStack_58;
        puStack_40 = puStack_58;
        puStack_3c = puStack_58;
        puStack_38 = puStack_58;
        puStack_34 = puStack_58;
        puStack_30 = puStack_58;
        FUN_0c377fec(&puStack_a0,&puStack_58);
        func_0x0c472672(&puStack_58);
        uVar10 = ((int)puStack_8c + (int)puStack_90) - 1;
        *(undefined4 *)(puStack_9c[uVar10 / 0x55] + (uVar10 % 0x55) * 0x30) = 0;
        uVar10 = ((int)puStack_8c + (int)puStack_90) - 1;
        *(uint *)((uVar10 % 0x55) * 0x30 + puStack_9c[uVar10 / 0x55] + 4) = param_2;
        uVar10 = ((int)puStack_8c + (int)puStack_90) - 1;
        *(uint *)((uVar10 % 0x55) * 0x30 + puStack_9c[uVar10 / 0x55] + 8) = param_2;
        uVar10 = ((int)puStack_8c + (int)puStack_90) - 1;
        *(undefined4 *)((uVar10 % 0x55) * 0x30 + puStack_9c[uVar10 / 0x55] + 0xc) = param_3;
        uVar10 = ((int)puStack_8c + (int)puStack_90) - 1;
        FUN_0c376808((uVar10 % 0x55) * 0x30 + puStack_9c[uVar10 / 0x55] + 0x1c,
                     *(undefined4 *)(param_1 + 0x14));
        uVar10 = ((int)puStack_8c + (int)puStack_90) - 1;
        uVar11 = uVar10 / 0x55;
        iVar5 = (uVar10 % 0x55) * 0x30;
        *(int *)(puStack_9c[uVar11] + iVar5 + 0x28) = iVar14;
        *(short *)(puStack_9c[uVar11] + iVar5 + 0x2c) = (short)uVar13;
        *(undefined1 *)(puStack_9c[uVar11] + iVar5 + 0x2e) = param_6;
        in_stack_ffffff28 = uVar13 & 0x20;
        fVar17 = extraout_s14;
        fVar18 = extraout_s15;
        goto LAB_0c378362;
      }
      piVar4 = (int *)0x0;
      FUN_0c374f52(&puStack_a0);
      puVar3 = puStack_98;
      for (puVar15 = puStack_9c; puVar3 != puVar15; puVar15 = puVar15 + 1) {
        func_0x0c4908d4(*puVar15,0xff0);
      }
      func_0x0c477d38(&puStack_a0);
    }
    else {
      uStack_b8 = 0;
      uStack_b4 = 0;
      uStack_88 = 0;
      uStack_84 = 0;
      uStack_80 = 0;
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_b0 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      if (iVar14 != 0) {
        puStack_58 = (undefined4 *)0x0;
        puStack_54 = (undefined4 *)0x0;
        puStack_50 = (undefined4 *)0x0;
        puStack_4c = (undefined4 *)0x0;
        puStack_48 = (undefined4 *)0x0;
        puStack_44 = (undefined4 *)0x0;
        puStack_40 = (undefined4 *)0x0;
        puStack_3c = (undefined4 *)0x0;
        puStack_38 = (undefined4 *)0x0;
        puStack_34 = (undefined4 *)0x0;
        uStack_a4 = 0;
        puStack_30 = (undefined4 *)0x0;
        uStack_2c = 0;
        uStack_ac = param_3;
        uStack_a8 = param_3;
        func_0x0c470f48(&puStack_a0,1,0,&uStack_b0);
        if (puStack_98 != (undefined4 *)0x0) {
          func_0x0c46925c(puStack_98,&puStack_58);
        }
        puStack_98 = (undefined4 *)((int)puStack_98 + 0x30);
        func_0x0c37d6f4(&uStack_b8,&puStack_a0);
        func_0x0c472688(&puStack_a0);
        func_0x0c472672(&puStack_58);
        *(undefined4 *)(uStack_b4 - 0x30) = 0;
        *(uint *)(uStack_b4 - 0x2c) = param_2;
        *(uint *)(uStack_b4 - 0x28) = param_2;
        *(undefined4 *)(uStack_b4 - 0x24) = param_3;
        FUN_0c376aa0(uStack_b4 - 0x20,*(undefined4 *)(param_1 + 0x10),&uStack_ac);
        FUN_0c376808(uStack_b4 - 0x14,*(undefined4 *)(param_1 + 0x14));
        uVar10 = uStack_b4;
        *(int *)(uStack_b4 - 8) = iVar14;
        *(short *)(uStack_b4 - 4) = (short)uVar13;
        *(undefined1 *)(uStack_b4 - 2) = param_6;
        piVar4 = *(int **)(uStack_b4 - 8);
        uVar16 = uStack_b4 - 0x30;
        fVar17 = extraout_s14_02;
        fVar18 = extraout_s15_02;
        if (piVar4 != (int *)0x0) {
          piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,uVar16);
          fVar17 = extraout_s14_03;
          fVar18 = extraout_s15_03;
        }
        pfVar12 = (float *)(*(int *)(uVar10 - 0x30) + 1000);
        switch(pfVar12) {
        case (float *)0x0:
          func_0x0c18b3e0();
          uRam00000010._0_2_ = CONCAT11(1,(undefined1)uRam00000010);
          piVar4 = (int *)func_0x0c3f8614(0);
          uVar10 = (uint)bRam00000000;
        case (float *)0x7:
          piVar2 = piRam00002954;
          if (uVar10 == 0) {
            piVar4 = (int *)func_0x0c18b3d0(0xc);
            piRam00002954 = piVar4;
            piVar4[1] = 0;
            piVar4[2] = 0;
            *(undefined2 *)((int)piVar4 + 2) = 0;
          }
          else if (piRam00002954 != (int *)0x0) {
            if (*(short *)((int)piRam00002954 + 2) != 0) {
              iVar14 = piRam00002954[1];
              while (iVar14 != 0) {
                iVar5 = *(int *)(iVar14 + 0x1c);
                piVar4 = (int *)func_0x0c17fdac(iVar14);
                iVar14 = iVar5;
              }
            }
            piVar2[1] = 0;
            piVar2[2] = 0;
            *(undefined2 *)((int)piVar2 + 2) = 0;
          }
          uRam00000010 = CONCAT31(uRam00000010._1_3_,(char)uVar16);
          return piVar4;
        case (float *)0x1:
        case (float *)0x2:
        case (float *)0x3:
        case (float *)0x4:
code_r0x0c3f835e:
          fRam00002940 = ((float)(longlong)(int)fVar18 * 6.25 + fVar17 * 10.0) -
                         (float)(longlong)(int)((uint)bRam00000007 * 5);
          if (cRam00000006 == '\x01') {
            fRam00002940 = fRam00002940 - 161.0;
          }
          else {
            fRam00002940 = fRam00002940 + 5.0;
          }
          fRam00002940 = fRam00002940 / 86400.0;
          if (uRam00000010._2_2_ == 0) {
            uVar11 = (uint)((float)*(byte *)(uVar10 + 1) / 25.0);
code_r0x0c3f83c8:
            uRam00000010 = CONCAT22((short)(uVar11 << 3),(undefined2)uRam00000010);
          }
          uVar11 = (uint)bRam00000005;
          if (uVar11 == 0x19) {
            puVar7 = (undefined *)0x7;
            uStack_bc = 0xc;
            uVar10 = 5;
            uVar13 = 0x1b;
          }
          else if (uVar11 == 0x32) {
            puVar7 = (undefined *)0x16;
            uStack_bc = 0x1b;
            uVar10 = 10;
            uVar13 = 0x36;
          }
          else {
code_r0x0c3f83d6:
            if (uVar11 == 100) {
              puVar7 = (undefined *)0x23;
              uStack_bc = 0x32;
              uVar10 = 0x14;
              uVar13 = 100;
            }
            else {
              fVar18 = (float)(longlong)(int)uVar11;
              fVar17 = 25.0;
              uStack_bc = (uint)((fVar18 * 13.200001) / 25.0);
              puVar7 = (undefined *)((int)((fVar18 * 7.7000003) / 25.0) & 0xff);
code_r0x0c3f8412:
              uStack_bc = uStack_bc & 0xff;
              uVar10 = (int)((fVar18 * 4.8) / fVar17) & 0xff;
              uVar13 = (int)((fVar18 * 25.65) / fVar17) & 0xff;
            }
          }
          uRam00000018 = SUB41(puVar7,0);
          uRam00000019 = (undefined1)uStack_bc;
          uRam0000001b = (undefined1)uVar13;
          uRam0000001a = (undefined1)uVar10;
          piVar4 = (int *)func_0x0c18b3e0(2,0x2c75c820,0x2c75c9b8,0x49,uVar16,puVar7,uStack_bc,
                                          uVar10,uVar13);
          return piVar4;
        case (float *)0x5:
        case (float *)0x6:
        case (float *)0x9:
          if (*(int *)(uVar10 - 0x30) + 0x3df < 0) {
            piVar4 = (int *)0x0;
          }
          else if ((int)((uint)(fVar18 < 0.35) << 0x1f) < 0) {
            iVar14 = (uint)((float)(longlong)(((int)pfVar12 * 100) / 0xc3787c0) < 60.0) << 0x1f;
            if (-1 < iVar14) {
              piVar4 = (int *)0x1;
            }
            if (iVar14 < 0) {
              piVar4 = (int *)0x0;
            }
          }
          else {
            piVar4 = (int *)0x1;
          }
          return piVar4;
        case (float *)0x8:
          if (fVar18 != *pfVar12) {
            func_0x0c18b3e0(2,uVar16,0x2c75ca8b,0x49,uVar16);
            func_0x0c3f7e08(0,1);
          }
          func_0x0c18b3e0(2,0x2c75c820,0x2c75ca97,0x49,uVar16,
                          *(undefined2 *)(*(undefined1 **)(uVar10 + 0x954) + 2),
                          **(undefined1 **)(uVar10 + 0x954),*(undefined4 *)(uVar10 + 0x938));
          piVar4 = (int *)(*pcRam00000048)(1,*(undefined4 *)(uVar10 + 0x954),uRam0000004c);
          uRam00000050 = 1;
          return piVar4;
        }
        do {
          func_0x0c064b80();
          fVar17 = extraout_s14_00;
          fVar18 = extraout_s15_00;
LAB_0c378362:
          uVar10 = ((int)puStack_8c + (int)puStack_90) - 1;
          uVar11 = uVar10 / uVar16;
          uVar10 = (uVar10 - uVar16 * uVar11) * 0x30;
          iVar14 = puStack_9c[uVar11];
          iVar5 = iVar14 + uVar10;
          piVar4 = *(int **)(iVar5 + 0x28);
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 8))(piVar4,iVar5);
            fVar17 = extraout_s14_01;
            fVar18 = extraout_s15_01;
          }
          uVar11 = *(int *)(iVar14 + uVar10) + 1000;
          puVar7 = &UNK_0c3783a0;
          uStack_bc = param_2;
          switch(uVar11) {
          case 0:
            goto code_r0x0c3f83c8;
          case 1:
          case 6:
          case 9:
            goto code_r0x0c3f8412;
          case 2:
          case 3:
          case 4:
            goto code_r0x0c3f835e;
          case 5:
            goto code_r0x0c3f8412;
          case 7:
            goto code_r0x0c3f83d6;
          case 8:
            uRam00000010 = 0x101;
            uRam00000020 = 0;
            uRam00000024 = 0;
            uRam00000028 = 0;
            uRam0000002c = 0;
            uRam00000030 = 0;
            uRam00000034 = 0;
            uRam00000054 = 0;
            uRam00000058 = 0;
            uRam00000038 = uVar10;
            uRam0000003c = uVar10;
            uRam00000040 = uVar10;
            uRam00000044 = uVar10;
            func_0x0c4349c0(0x5c,0,0x960);
            func_0x0c4349c0(0x9bc,0,0x960);
            func_0x0c4349c0(0x131c,0,0x960);
            func_0x0c4349c0(0x1c7c,0,0xc80);
            *(undefined1 *)(uVar16 + 0x8fc) = 0;
            *(undefined2 *)(uVar16 + 0x904) = 0;
            *(undefined1 *)(uVar16 + 0x906) = 0;
            *(uint *)(uVar16 + 0x908) = uVar10;
            *(uint *)(uVar16 + 0x90c) = uVar10;
            func_0x0c4349c0(0x291a,0,10);
            uVar8 = 10;
            func_0x0c4349c0(0x2924,0);
            *(undefined4 *)(uVar16 + 0x930) = 0;
            *(undefined2 *)(uVar16 + 0x934) = 0;
            *(undefined4 *)(uVar16 + 0x938) = 0;
            *(undefined4 *)(uVar16 + 0x94c) = 0;
            *(uint *)(uVar16 + 0x950) = uVar10;
            *(undefined2 *)(uVar16 + 0x96c) = 0;
            *(uint *)(uVar16 + 0x970) = uVar10;
            *(undefined4 *)(uVar16 + 0x974) = 0;
            uRam00002980 = uVar10;
            *(uint *)(uVar16 + 0x984) = uVar10;
            *(undefined2 *)(uVar16 + 0x988) = 0;
            *(uint *)(uVar16 + 0x98c) = uVar10;
            uRam000029d0 = 0;
            uRam000029d4 = 0;
            uRam000029e0 = 0;
            uRam000029e4 = 0;
            uRam000029d8 = 0;
            uRam000029dc = 0;
            *(undefined4 *)(uVar16 + 0x9e8) = 0;
            *(uint *)(uVar16 + 0x9ec) = uVar10;
            *(uint *)(uVar16 + 0x9f0) = uVar10;
            *(uint *)(uVar16 + 0x9f4) = uVar10;
            uRam000029f8 = 0;
            uRam000029fc = 0;
            *(undefined1 *)(uVar16 + 0xa04) = 0;
            func_0x0c3f84f4(*(undefined4 *)(uVar16 + 0xa0c));
            pbVar6 = *(byte **)(uVar16 + 0xa08);
            if (pbVar6 == (byte *)0x0) {
              piVar4 = (int *)func_0x0c18b3e0(4,0x2c75c7cc,0x2c75c9eb,0x45,0x2c75c7cc);
            }
            else {
              pbVar6[2] = 1;
              pbVar6[3] = 0;
              pbVar6[0x2c] = 1;
              pbVar6[0x2d] = 0;
              pbVar6[4] = 0;
              pbVar6[5] = 0;
              pbVar6[6] = 0;
              pbVar6[7] = 0;
              func_0x0c4349c0(pbVar6 + 0x30,0,8,1,pbVar6,extraout_r1,uVar8,in_stack_ffffff24,
                              in_stack_ffffff28,uVar13);
              pbVar6[0x58] = 5;
              pbVar6[0x59] = 4;
              pbVar6[0x5a] = 0;
              pbVar6[0x5b] = 0;
              pbVar6[0x5c] = 0;
              pbVar6[0x5d] = 0;
              pbVar6[0x5e] = 0;
              pbVar6[0x5f] = 0;
              pbVar6[0x48] = 0;
              pbVar6[0x49] = 0;
              pbVar6[0x4a] = 0x80;
              pbVar6[0x4b] = 0xbf;
              pbVar6[0x4c] = 0;
              pbVar6[0x4d] = 0;
              pbVar6[0x4e] = 0x80;
              pbVar6[0x4f] = 0xbf;
              pbVar6[0x68] = 0;
              pbVar6[0x69] = 0;
              pbVar6[0x6a] = 0x80;
              pbVar6[0x6b] = 0xbf;
              pbVar6[0x6c] = 0;
              pbVar6[0x6d] = 0;
              pbVar6[0x6e] = 0x80;
              pbVar6[0x6f] = 0xbf;
              pbVar6[0x50] = 0;
              pbVar6[0x51] = 0;
              pbVar6[0x52] = 0;
              pbVar6[0x53] = 0;
              pbVar6[0x54] = 0;
              pbVar6[0x55] = 0;
              pbVar6[0x56] = 0;
              pbVar6[0x57] = 0;
              pbVar6[0x70] = 0;
              pbVar6[0x71] = 0;
              pbVar6[0x72] = 0;
              pbVar6[0x73] = 0;
              pbVar6[0x40] = 0;
              pbVar6[0x41] = 0;
              pbVar6[0x42] = 0;
              pbVar6[0x43] = 0;
              pbVar6[0x44] = 0;
              pbVar6[0x45] = 0;
              pbVar6[0x46] = 0;
              pbVar6[0x47] = 0;
              pbVar6[0x60] = 0;
              pbVar6[0x61] = 0;
              pbVar6[0x62] = 0;
              pbVar6[99] = 0;
              pbVar6[100] = 0;
              pbVar6[0x65] = 0;
              pbVar6[0x66] = 0;
              pbVar6[0x67] = 0;
              pbVar6[0x38] = 0;
              pbVar6[0x39] = 0;
              pbVar6[0x3a] = 0;
              pbVar6[0x3b] = 0;
              pbVar6[0x3c] = 0;
              pbVar6[0x3d] = 0;
              func_0x0c3f43dc(*(undefined4 *)(pbVar6 + 8));
              func_0x0c3f43dc(*(undefined4 *)(pbVar6 + 0xc));
              func_0x0c3f43dc(*(undefined4 *)(pbVar6 + 0x10));
              func_0x0c3f43dc(*(undefined4 *)(pbVar6 + 0x14));
              func_0x0c3f43dc(*(undefined4 *)(pbVar6 + 0x18));
              func_0x0c3f43dc(*(undefined4 *)(pbVar6 + 0x1c));
              func_0x0c3f43dc(*(undefined4 *)(pbVar6 + 0x20));
              func_0x0c3f43dc(*(undefined4 *)(pbVar6 + 0x24));
              func_0x0c3f43dc(*(undefined4 *)(pbVar6 + 0x28));
              func_0x0c4349c0(pbVar6 + 0x74,0,800);
              piVar4 = (int *)func_0x0c4349c0(pbVar6 + 0x394,0,0x30);
              bVar1 = *pbVar6;
              uVar9 = (ushort)bVar1;
              if (bVar1 < 0x1f) {
                uVar9 = 0x204;
              }
              if (bVar1 < 0x1f) {
                *(ushort *)(pbVar6 + 0x58) = uVar9;
              }
            }
            return piVar4;
          }
        } while( true );
      }
      func_0x0c472672(&uStack_88);
      func_0x0c4726ae(&uStack_b8);
      piVar4 = (int *)0x0;
    }
  }
  return piVar4;
}


