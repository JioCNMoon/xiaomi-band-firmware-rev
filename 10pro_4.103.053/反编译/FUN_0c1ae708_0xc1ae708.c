// FUN_0c1ae708 @ 0xc1ae708  (thumb)

/* WARNING: Instruction at (ram,0x0c1af84c) overlaps instruction at (ram,0x0c1af84a)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1ae708(int param_1,undefined4 param_2,uint param_3)

{
  code *pcVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *unaff_r5;
  uint *puVar14;
  uint unaff_r8;
  uint *puVar15;
  undefined4 uVar16;
  uint unaff_r9;
  int iVar17;
  uint uVar18;
  uint *unaff_r10;
  undefined4 uVar19;
  uint *puVar20;
  int unaff_r11;
  int iVar21;
  int iVar22;
  bool bVar23;
  undefined8 uVar24;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  uint *puStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  byte bStack_64;
  undefined1 uStack_63;
  undefined1 uStack_62;
  undefined1 uStack_61;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  byte bStack_54;
  char cStack_53;
  undefined1 uStack_52;
  undefined1 uStack_51;
  uint uStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  int iStack_38;
  undefined4 uStack_34;
  
  piVar8 = &iStack_88;
  puVar14 = *(uint **)(param_1 + 4);
  FUN_0c1b0ff4(*(undefined4 *)(param_1 + 0x34));
  if (*(int *)(param_1 + 0x10) == 0x3b) goto LAB_0c1af018;
  puVar20 = puVar14;
  switch(*(int *)(param_1 + 0x10)) {
  case 0x102:
    uVar19 = *(undefined4 *)(param_1 + 4);
    FUN_0c1ac8b4(param_1);
    uVar6 = FUN_0c1b1860(*(undefined4 *)(param_1 + 0x34),0x2cbbd404,5);
    uVar16 = FUN_0c1a19d0(*(undefined4 *)(param_1 + 0x30));
    iVar17 = *(int *)(param_1 + 0x44);
    iVar21 = *(int *)(iVar17 + 0x10);
    iVar4 = FUN_0c1ac8fc(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(iVar17 + 0xc),iVar21,
                         iVar17 + 0x14,0x10,0x7fff,0x2cbbd59c);
    iVar11 = iVar21 * 0x10;
    *(int *)(iVar17 + 0xc) = iVar4;
    *(undefined4 *)(iVar4 + iVar11) = uVar6;
    *(undefined4 *)(*(int *)(iVar17 + 0xc) + iVar11 + 8) = uVar19;
    *(undefined1 *)(*(int *)(iVar17 + 0xc) + iVar11 + 0xc) =
         *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x32);
    *(undefined1 *)(*(int *)(iVar17 + 0xc) + iVar11 + 0xd) = 0;
    *(undefined4 *)(*(int *)(iVar17 + 0xc) + iVar11 + 4) = uVar16;
    *(int *)(iVar17 + 0x10) = iVar21 + 1;
    goto LAB_0c1ae81a;
  case 0x103:
    FUN_0c1ac8b4(param_1);
    FUN_0c1af9b0(param_1);
    if (*(int *)(param_1 + 0x10) == 0x106) goto LAB_0c1af018;
    if (puVar14 != *(uint **)(param_1 + 4)) {
      uVar16 = *(undefined4 *)(param_1 + 0x34);
      unaff_r5 = (int *)FUN_0c1aae90(param_1,0x106);
      uVar6 = 0x103;
LAB_0c1aedee:
      uVar6 = FUN_0c1aae90(param_1,uVar6);
      uVar6 = FUN_0c1adc20(uVar16,0x2cbbd630,unaff_r5,uVar6,puVar14);
      FUN_0c1ac7e8(param_1,uVar6);
code_r0x0c1aee0a:
      FUN_0c1ac8b4(param_1);
      if (*(int *)(param_1 + 0x10) != 0x109) {
        puVar14 = *(uint **)(param_1 + 0x30);
        puVar20 = puVar14;
        if (*(int *)(param_1 + 0x10) == 0x124) {
          unaff_r8 = 0;
          unaff_r11 = -1;
          unaff_r10 = (uint *)0x2cbbd67c;
LAB_0c1aee32:
          uVar6 = *(undefined4 *)(param_1 + 0x18);
          FUN_0c1ac8b4(param_1);
          unaff_r5 = (int *)FUN_0c1adf60(param_1,uVar6);
          if (*(int *)(param_1 + 0x10) == 0x3c) {
            FUN_0c1ac8b4(param_1);
            puVar20 = puVar14;
            if (*(int *)(param_1 + 0x10) != 0x124) goto LAB_0c1af8a0;
            iVar4 = *(int *)(param_1 + 0x18);
            FUN_0c1ac8b4(param_1);
            uVar7 = *(uint *)(param_1 + 0x10);
            unaff_r9 = iVar4 + 0x10;
            if (uVar7 != 0x3e) goto LAB_0c1af908;
            FUN_0c1ac8b4(param_1);
            iVar4 = func_0x0c597140(unaff_r9,unaff_r10);
            if (iVar4 == 0) {
              uVar5 = 1;
              goto LAB_0c1aee4e;
            }
            iVar4 = func_0x0c597140(unaff_r9,0x2cc76404);
            if (iVar4 != 0) goto LAB_0c1af918;
            uVar7 = **(int **)(puVar14[2] + 0x44) + (puVar14[10] + (int)unaff_r5) * 0x18;
            *(undefined1 *)(uVar7 + 9) = 2;
            if (unaff_r11 != -1) goto LAB_0c1af910;
            unaff_r11 = *(byte *)((int)puVar14 + 0x32) + unaff_r8;
          }
          else {
            uVar5 = 0;
LAB_0c1aee4e:
            *(undefined1 *)
             (**(int **)(puVar14[2] + 0x44) + (puVar14[10] + (int)unaff_r5) * 0x18 + 9) = uVar5;
          }
          uVar18 = unaff_r8 + 1;
          unaff_r9 = uVar18;
          if (*(int *)(param_1 + 0x10) == 0x2c) goto LAB_0c1af09e;
          if (*(int *)(param_1 + 0x10) == 0x3d) {
            unaff_r10 = (uint *)(piVar8 + 0x10);
            FUN_0c1ac8b4(param_1);
            FUN_0c1afc98(param_1,unaff_r10,0);
            uVar7 = 1;
            if (*(int *)(param_1 + 0x10) == 0x2c) {
              piVar8[5] = uVar18;
              uVar7 = 1;
              do {
                FUN_0c1ac8b4(param_1);
                FUN_0c1a28fc(*(undefined4 *)(param_1 + 0x30),unaff_r10);
                FUN_0c1afc98(param_1,unaff_r10,0);
                uVar7 = uVar7 + 1;
              } while (*(int *)(param_1 + 0x10) == 0x2c);
              unaff_r9 = piVar8[5];
            }
            iVar4 = **(int **)(puVar14[2] + 0x44) + ((int)unaff_r5 + puVar14[10]) * 0x18;
            if (unaff_r9 != uVar7) goto LAB_0c1af944;
            if ((*(char *)(iVar4 + 9) != '\x01') ||
               (iVar11 = FUN_0c1a18d0(puVar14,unaff_r10,iVar4), iVar11 == 0)) {
              iVar4 = *(int *)(param_1 + 0x30);
              if (*(byte *)(piVar8 + 0x10) - 0x12 < 2) {
                FUN_0c1a2624(iVar4,unaff_r10,1);
              }
              else if (*(byte *)(piVar8 + 0x10) != 0) {
                FUN_0c1a28fc(iVar4,unaff_r10);
              }
              uVar18 = 0;
              goto LAB_0c1af6f6;
            }
            *(undefined1 *)(iVar4 + 9) = 3;
            FUN_0c1ade94(param_1,unaff_r8);
            *(char *)((int)puVar14 + 0x32) = *(char *)((int)puVar14 + 0x32) + '\x01';
            goto LAB_0c1aee9a;
          }
          iVar4 = *(int *)(param_1 + 0x30);
          *(undefined1 *)(piVar8 + 0x10) = 0;
          uVar5 = *(undefined1 *)(iVar4 + 0x34);
          goto LAB_0c1aee82;
        }
        goto LAB_0c1af8a0;
      }
      FUN_0c1ac8b4(param_1);
      puVar20 = *(uint **)(param_1 + 0x30);
      unaff_r5 = (int *)(uint)*(byte *)((int)puVar20 + 0x32);
      if (*(int *)(param_1 + 0x10) != 0x124) goto LAB_0c1af8a0;
      uVar6 = *(undefined4 *)(param_1 + 0x18);
      FUN_0c1ac8b4(param_1);
      FUN_0c1adf60(param_1,uVar6);
      FUN_0c1ae1e8(param_1);
      FUN_0c1afa20(param_1,piVar8 + 0x10,0,*(undefined4 *)(param_1 + 4));
      iVar4 = **(int **)(puVar20[2] + 0x44) + (puVar20[10] + (int)unaff_r5) * 0x18;
      if (*(char *)(iVar4 + 9) == '\x03') {
        uRam00000004 = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc1af9ac);
        (*pcVar1)();
      }
      *(uint *)(*(int *)(*puVar20 + 0x48) + *(short *)(iVar4 + 0xc) * 0xc + 4) = puVar20[4];
      goto LAB_0c1ae81a;
    }
    break;
  default:
    unaff_r5 = *(int **)(param_1 + 0x30);
    FUN_0c1b0408(param_1,&puStack_40);
    if ((*(int *)(param_1 + 0x10) == 0x3d) || (*(int *)(param_1 + 0x10) == 0x2c)) {
      uStack_48 = 0;
      FUN_0c1b05d8(param_1,&uStack_48,1);
    }
    else {
      if ((char)puStack_40 != '\x12') goto LAB_0c1af8c2;
      *(uint *)(*(int *)(*unaff_r5 + 0x34) + iStack_38 * 4) =
           *(uint *)(*(int *)(*unaff_r5 + 0x34) + iStack_38 * 4) & 0xffffff | 0x1000000;
    }
    goto LAB_0c1ae81a;
  case 0x108:
    unaff_r8 = *(uint *)(param_1 + 0x30);
    uStack_62 = 1;
    bStack_64 = *(byte *)(unaff_r8 + 0x32);
    iVar4 = *(int *)(*(int *)(unaff_r8 + 8) + 0x44);
    uStack_68 = *(undefined4 *)(iVar4 + 0x10);
    uStack_6c = *(undefined4 *)(iVar4 + 0x1c);
    uStack_63 = 0;
    uVar7 = *(uint *)(unaff_r8 + 0xc);
    if ((uVar7 != 0) && (uVar7 = (uint)*(byte *)(uVar7 + 0xf), uVar7 != 0)) {
      uVar7 = 1;
    }
    uStack_61 = (undefined1)uVar7;
    uStack_70 = *(undefined4 *)(unaff_r8 + 0xc);
    *(undefined4 **)(unaff_r8 + 0xc) = &uStack_70;
    FUN_0c1ac8b4(param_1);
    uVar7 = *(uint *)(param_1 + 0x10);
    if (uVar7 == 0x124) {
      unaff_r5 = *(int **)(param_1 + 0x18);
      FUN_0c1ac8b4(param_1);
      unaff_r10 = *(uint **)(param_1 + 0x10);
      if (unaff_r10 != (uint *)0x3d) {
        if ((unaff_r10 == (uint *)0x10c) || (unaff_r10 == (uint *)0x2c)) {
          uStack_74 = *(uint *)(param_1 + 0x30);
          puStack_78 = (uint *)(uint)*(byte *)(uStack_74 + 0x34);
          uVar6 = FUN_0c1ac7f4(param_1,0x2cbbd658,0xb);
          FUN_0c1adf60(param_1,uVar6);
          uVar6 = FUN_0c1ac7f4(param_1,0x2cbbd658,0xb);
          FUN_0c1adf60(param_1,uVar6);
          uVar6 = FUN_0c1ac7f4(param_1,0x2cbbd658,0xb);
          FUN_0c1adf60(param_1,uVar6);
          param_3 = 0xb;
          uVar6 = FUN_0c1ac7f4(param_1,0x2cbbd658);
          FUN_0c1adf60(param_1,uVar6);
          FUN_0c1adf60(param_1,unaff_r5);
          iVar4 = *(int *)(param_1 + 0x10);
          if (iVar4 == 0x2c) {
            iVar11 = 5;
            do {
              FUN_0c1ac8b4(param_1);
              if (*(int *)(param_1 + 0x10) != 0x124) goto LAB_0c1af8a0;
              unaff_r5 = *(int **)(param_1 + 0x18);
              FUN_0c1ac8b4(param_1);
              FUN_0c1adf60(param_1,unaff_r5);
              iVar4 = *(int *)(param_1 + 0x10);
              iVar11 = iVar11 + 1;
            } while (iVar4 == 0x2c);
          }
          else {
            param_3 = 5;
            iStack_80 = 5;
            iVar11 = iStack_80;
          }
          iStack_80 = iVar11;
          if (iVar4 != 0x10c) goto code_r0x0c1af8ca;
          FUN_0c1ac8b4(param_1);
          unaff_r10 = &uStack_48;
          uStack_7c = *(undefined4 *)(param_1 + 4);
          FUN_0c1afc98(param_1,unaff_r10,0);
          if (*(int *)(param_1 + 0x10) == 0x2c) {
            iVar4 = 1;
            do {
              FUN_0c1ac8b4(param_1);
              FUN_0c1a28fc(*(undefined4 *)(param_1 + 0x30),unaff_r10);
              FUN_0c1afc98(param_1,unaff_r10,0);
              iVar4 = iVar4 + 1;
            } while (*(int *)(param_1 + 0x10) == 0x2c);
            param_3 = uStack_48 & 0xff;
            iVar11 = *(int *)(param_1 + 0x30);
            unaff_r5 = (int *)(4 - iVar4);
            if (1 < param_3 - 0x12) goto code_r0x0c1af8d4;
            iStack_84 = iVar11;
            FUN_0c1a2624(iVar11,unaff_r10,5U - iVar4 & ~((int)(5U - iVar4) >> 0x1f));
            iVar4 = iStack_84;
            if (0 < (int)unaff_r5) goto code_r0x0c1ae9ba;
            cVar10 = *(char *)(iStack_84 + 0x34);
            iVar11 = iStack_84;
            goto LAB_0c1af78e;
          }
          iVar11 = *(int *)(param_1 + 0x30);
          if ((uStack_48 & 0xff) - 0x12 < 2) {
            unaff_r5 = (int *)0x3;
            iStack_84 = iVar11;
            FUN_0c1a2624(iVar11,unaff_r10,4);
            iVar4 = iStack_84;
            goto code_r0x0c1ae9ba;
          }
          if ((uStack_48 & 0xff) == 0) {
            unaff_r5 = (int *)0x3;
            cVar10 = *(char *)(iVar11 + 0x34);
            goto LAB_0c1ae9b0;
          }
          iStack_84 = iVar11;
          FUN_0c1a28fc(iVar11,unaff_r10);
          unaff_r5 = (int *)0x3;
          cVar10 = *(char *)(iStack_84 + 0x34);
          iVar11 = iStack_84;
          goto LAB_0c1ae9b0;
        }
        goto code_r0x0c1af900;
      }
      unaff_r9 = *(uint *)(param_1 + 0x30);
      uStack_74 = (uint)*(byte *)(unaff_r9 + 0x34);
      uVar6 = FUN_0c1ac7f4(param_1,0x2cbbd658,0xb);
      FUN_0c1adf60(param_1,uVar6);
      uVar6 = FUN_0c1ac7f4(param_1,0x2cbbd658,0xb);
      FUN_0c1adf60(param_1,uVar6);
      uVar6 = FUN_0c1ac7f4(param_1,0x2cbbd658,0xb);
      FUN_0c1adf60(param_1,uVar6);
      FUN_0c1adf60(param_1,unaff_r5);
      uVar7 = *(uint *)(param_1 + 0x10);
      if (uVar7 == 0x3d) {
        unaff_r10 = &uStack_48;
        FUN_0c1ac8b4(param_1);
        FUN_0c1afc98(param_1,unaff_r10,0);
        FUN_0c1a28fc(*(undefined4 *)(param_1 + 0x30),unaff_r10);
        uVar7 = *(uint *)(param_1 + 0x10);
        if (uVar7 == 0x2c) {
          FUN_0c1ac8b4(param_1);
          FUN_0c1afc98(param_1,unaff_r10,0);
          FUN_0c1a28fc(*(undefined4 *)(param_1 + 0x30),unaff_r10);
          if (*(int *)(param_1 + 0x10) == 0x2c) {
            FUN_0c1ac8b4(param_1);
            FUN_0c1afc98(param_1,unaff_r10,0);
            FUN_0c1a28fc(*(undefined4 *)(param_1 + 0x30),unaff_r10);
          }
          else {
            FUN_0c1a1f8c(unaff_r9,*(undefined1 *)(unaff_r9 + 0x34),1,0);
            FUN_0c1a1f58(unaff_r9,1);
          }
          iVar17 = *(int *)(param_1 + 0x30);
          uVar7 = (uint)*(byte *)(iVar17 + 0x32);
          iVar4 = *(int *)(iVar17 + 0x28);
          iVar22 = uVar7 - 1;
          iVar11 = *(int *)(iVar17 + 8);
          iVar21 = (iVar22 + iVar4) * 0x18;
          do {
            if (iVar22 == -1) {
              iVar21 = 0;
              goto code_r0x0c1af2be;
            }
            iVar22 = iVar22 + -1;
            iVar12 = **(int **)(iVar11 + 0x44) + iVar21;
            iVar21 = iVar21 + -0x18;
          } while (*(char *)(iVar12 + 9) == '\x03');
          iVar21 = *(byte *)(iVar12 + 10) + 1;
code_r0x0c1af2be:
          iVar22 = iVar21 + 3;
          puStack_78 = puVar14;
          while( true ) {
            *(char *)(iVar17 + 0x32) = (char)uVar7 + '\x01';
            iVar4 = **(int **)(iVar11 + 0x44) + (iVar4 + uVar7) * 0x18;
            *(char *)(iVar4 + 10) = (char)iVar21;
            uVar3 = FUN_0c1adde0(param_1,iVar17,*(undefined4 *)(iVar4 + 0x10));
            puVar14 = puStack_78;
            iVar21 = iVar21 + 1;
            *(undefined2 *)(iVar4 + 0xc) = uVar3;
            if (iVar21 == iVar22) break;
            uVar7 = (uint)*(byte *)(iVar17 + 0x32);
            iVar11 = *(int *)(iVar17 + 8);
            iVar4 = *(int *)(iVar17 + 0x28);
          }
          param_3 = *(uint *)(param_1 + 0x10);
          unaff_r5 = *(int **)(param_1 + 0x30);
          if (param_3 != 0x103) goto LAB_0c1af8b8;
          FUN_0c1ac8b4(param_1);
          iVar4 = FUN_0c1a1e40(unaff_r5,0x4a,uStack_74,0);
          uStack_3a = 0;
          uStack_3c = *(undefined1 *)((int)unaff_r5 + 0x32);
          puStack_40 = *(uint **)(*(int *)(unaff_r5[2] + 0x44) + 0x10);
          uStack_44 = *(undefined4 *)(*(int *)(unaff_r5[2] + 0x44) + 0x1c);
          uStack_3b = 0;
          uVar7 = unaff_r5[3];
          if ((uVar7 != 0) && (uVar7 = (uint)*(byte *)(uVar7 + 0xf), uVar7 != 0)) {
            uVar7 = 1;
          }
          uStack_39 = (undefined1)uVar7;
          uStack_48 = unaff_r5[3];
          unaff_r5[3] = (int)unaff_r10;
          FUN_0c1ae1e8(param_1);
          FUN_0c1a1f58(unaff_r5,1);
          FUN_0c1af9b0(param_1);
          FUN_0c1ae3fc(unaff_r5);
          iVar11 = FUN_0c1a1bac(unaff_r5);
          iVar11 = iVar11 - (iVar4 + 1);
          if (iVar11 < 0x20000) {
            *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar4 * 4) =
                 *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar4 * 4) & 0x7fff | iVar11 * 0x8000;
            iVar11 = FUN_0c1a1e40(unaff_r5,0x49,uStack_74,0);
            iVar4 = iVar11 - iVar4;
            if (iVar4 < 0x20000) {
              *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar11 * 4) =
                   *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar11 * 4) & 0x7fff | iVar4 * 0x8000;
              FUN_0c1a535c(unaff_r5,puVar14);
              goto LAB_0c1af3d8;
            }
          }
LAB_0c1af604:
          FUN_0c1ac7e8(unaff_r5[2],0x2cbbcf80);
          goto code_r0x0c1af60c;
        }
        FUN_0c1adfcc(param_1,0x2c);
      }
      FUN_0c1adfcc(param_1,unaff_r10);
code_r0x0c1af900:
      FUN_0c1ac7e8(param_1,0x2cbbd664);
      goto LAB_0c1af908;
    }
    goto LAB_0c1af8a0;
  case 0x109:
    FUN_0c1ac8b4(param_1);
    if (*(int *)(param_1 + 0x10) == 0x124) {
      puVar15 = *(uint **)(param_1 + 0x18);
      FUN_0c1ac8b4(param_1);
      uVar6 = *(undefined4 *)(param_1 + 0x30);
      FUN_0c1ae068(uVar6,puVar15,&iStack_60,1);
      if ((char)iStack_60 == '\0') {
        FUN_0c1ae068(uVar6,*(undefined4 *)(param_1 + 0x4c),&iStack_60,1);
        iStack_38 = -1;
        uStack_34 = 0xffffffff;
        uStack_48 = CONCAT31(uStack_48._1_3_,7);
        puStack_40 = puVar15;
        FUN_0c1a409c(uVar6,&iStack_60,&uStack_48);
      }
      iVar4 = *(int *)(param_1 + 0x10);
      while (iVar4 == 0x2e) {
        unaff_r5 = *(int **)(param_1 + 0x30);
        FUN_0c1a3208(unaff_r5,&iStack_60);
        FUN_0c1ac8b4(param_1);
        unaff_r10 = puVar14;
        if (*(int *)(param_1 + 0x10) != 0x124) goto LAB_0c1af8a0;
        puVar20 = *(uint **)(param_1 + 0x18);
        FUN_0c1ac8b4(param_1);
        iStack_38 = -1;
        uStack_34 = 0xffffffff;
        uStack_48 = CONCAT31(uStack_48._1_3_,7);
        puStack_40 = puVar20;
        FUN_0c1a409c(unaff_r5,&iStack_60,&uStack_48);
        iVar4 = *(int *)(param_1 + 0x10);
      }
      if (iVar4 == 0x3a) {
        unaff_r5 = *(int **)(param_1 + 0x30);
        FUN_0c1a3208(unaff_r5,&iStack_60);
        FUN_0c1ac8b4(param_1);
        puVar20 = puVar14;
        if (*(int *)(param_1 + 0x10) != 0x124) goto LAB_0c1af8a0;
        puVar20 = *(uint **)(param_1 + 0x18);
        FUN_0c1ac8b4(param_1);
        iStack_38 = -1;
        uStack_34 = 0xffffffff;
        uStack_48 = CONCAT31(uStack_48._1_3_,7);
        puStack_40 = puVar20;
        FUN_0c1a409c(unaff_r5,&iStack_60,&uStack_48);
        uVar6 = 1;
      }
      else {
        uVar6 = 0;
      }
      FUN_0c1afa20(param_1,&uStack_48,uVar6,puVar14);
      FUN_0c1a3850(*(undefined4 *)(param_1 + 0x30),&iStack_60,&uStack_48);
      FUN_0c1a535c(*(undefined4 *)(param_1 + 0x30),puVar14);
      goto LAB_0c1ae81a;
    }
    goto LAB_0c1af8a0;
  case 0x10a:
    FUN_0c1ac8b4(param_1);
    unaff_r5 = *(int **)(param_1 + 0x30);
    iVar4 = *(int *)(param_1 + 4);
    if (*(int *)(param_1 + 0x10) == 0x124) {
      unaff_r8 = *(uint *)(param_1 + 0x18);
      FUN_0c1ac8b4(param_1);
      iVar11 = *(int *)(*(int *)(param_1 + 0x44) + 0x1c);
      iVar17 = *(int *)(*(int *)(param_1 + 0x30) + 0x2c);
      if (iVar17 < iVar11) {
        puVar14 = (uint *)(*(int *)(*(int *)(param_1 + 0x44) + 0x18) + iVar17 * 0x10);
        do {
          if (*puVar14 == unaff_r8) {
            uVar7 = (uint)(byte)puVar14[3];
            goto code_r0x0c1aec96;
          }
          iVar17 = iVar17 + 1;
          puVar14 = puVar14 + 4;
        } while (iVar11 != iVar17);
      }
code_r0x0c1af60c:
      uVar6 = FUN_0c1a19d0(unaff_r5);
      iVar21 = *(int *)(param_1 + 0x44);
      iVar22 = *(int *)(iVar21 + 0x10);
      iVar11 = FUN_0c1ac8fc(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(iVar21 + 0xc),iVar22,
                            iVar21 + 0x14,0x10,0x7fff,0x2cbbd59c);
      iVar17 = iVar22 * 0x10;
      *(int *)(iVar21 + 0xc) = iVar11;
      *(uint *)(iVar11 + iVar17) = unaff_r8;
      *(int *)(*(int *)(iVar21 + 0xc) + iVar17 + 8) = iVar4;
      *(undefined1 *)(*(int *)(iVar21 + 0xc) + iVar17 + 0xc) =
           *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x32);
      *(undefined1 *)(*(int *)(iVar21 + 0xc) + iVar17 + 0xd) = 0;
      *(undefined4 *)(*(int *)(iVar21 + 0xc) + iVar17 + 4) = uVar6;
      *(int *)(iVar21 + 0x10) = iVar22 + 1;
      goto LAB_0c1ae81a;
    }
LAB_0c1af8a0:
    FUN_0c1adfcc(param_1,0x124);
    puVar14 = puVar20;
LAB_0c1af8aa:
    FUN_0c1a2624(unaff_r5,unaff_r10,0xffffffff);
LAB_0c1af84a:
    unaff_r8 = 0xffffffff;
LAB_0c1af006:
    FUN_0c1a1ab4(unaff_r5,puVar14,unaff_r8);
    if (*(int *)(param_1 + 0x10) == 0x3b) {
LAB_0c1af018:
      FUN_0c1ac8b4(param_1);
    }
    goto LAB_0c1ae81a;
  case 0x10b:
    unaff_r10 = &uStack_48;
    uStack_48 = 0xffffffff;
    unaff_r8 = *(uint *)(param_1 + 0x30);
    FUN_0c1b0838(param_1,unaff_r10);
    iVar4 = *(int *)(param_1 + 0x10);
    while (iVar4 == 0x105) {
      FUN_0c1b0838(param_1,unaff_r10);
      iVar4 = *(int *)(param_1 + 0x10);
    }
    if (iVar4 == 0x104) {
      FUN_0c1ac8b4(param_1);
      FUN_0c1af9b0(param_1);
      iVar4 = *(int *)(param_1 + 0x10);
    }
    if (iVar4 == 0x106) {
      FUN_0c1ac8b4(param_1);
      FUN_0c1a1bd0(unaff_r8,uStack_48);
      goto LAB_0c1ae81a;
    }
    if (puVar14 != *(uint **)(param_1 + 4)) {
      uVar16 = *(undefined4 *)(param_1 + 0x34);
      unaff_r5 = (int *)FUN_0c1aae90(param_1,0x106);
      uVar6 = 0x10b;
      goto LAB_0c1aedee;
    }
    break;
  case 0x10d:
    goto code_r0x0c1aee0a;
  case 0x111:
    iVar11 = *(int *)(param_1 + 0x30);
    unaff_r8 = FUN_0c1a1bac(iVar11);
    uStack_62 = 1;
    bStack_64 = *(byte *)(iVar11 + 0x32);
    iVar4 = *(int *)(*(int *)(iVar11 + 8) + 0x44);
    uStack_68 = *(undefined4 *)(iVar4 + 0x10);
    uStack_6c = *(undefined4 *)(iVar4 + 0x1c);
    uStack_63 = 0;
    uVar7 = *(uint *)(iVar11 + 0xc);
    if ((uVar7 != 0) && (uVar7 = (uint)*(byte *)(uVar7 + 0xf), uVar7 != 0)) {
      uVar7 = 1;
    }
    uStack_61 = (undefined1)uVar7;
    uStack_70 = *(undefined4 *)(iVar11 + 0xc);
    *(undefined4 **)(iVar11 + 0xc) = &uStack_70;
    uStack_52 = 0;
    iVar4 = *(int *)(*(int *)(iVar11 + 8) + 0x44);
    uStack_58 = *(undefined4 *)(iVar4 + 0x10);
    uStack_5c = *(undefined4 *)(iVar4 + 0x1c);
    cStack_53 = '\0';
    uVar7 = *(uint *)(iVar11 + 0xc);
    if ((uVar7 != 0) && (uVar7 = (uint)*(byte *)(uVar7 + 0xf), uVar7 != 0)) {
      uVar7 = 1;
    }
    uStack_51 = (undefined1)uVar7;
    iStack_60 = *(int *)(iVar11 + 0xc);
    *(int **)(iVar11 + 0xc) = &iStack_60;
    bStack_54 = bStack_64;
    FUN_0c1ac8b4(param_1);
    do {
      iVar4 = *(int *)(param_1 + 0x10);
      if (iVar4 - 0x104U < 0x1e) {
        if ((int)((0x20020007U >> (iVar4 - 0x104U & 0xff)) << 0x1f) < 0) goto code_r0x0c1aedcc;
        if (iVar4 == 0x112) goto code_r0x0c1af51e;
      }
      FUN_0c1ae708(param_1);
    } while( true );
  case 0x112:
    FUN_0c1ac8b4(param_1);
    unaff_r5 = *(int **)(param_1 + 0x30);
    uVar7 = (uint)*(byte *)((int)unaff_r5 + 0x32);
    do {
      uVar7 = uVar7 - 1;
      if (uVar7 == 0xffffffff) {
        puVar14 = (uint *)0x0;
        goto code_r0x0c1aefec;
      }
      iVar4 = **(int **)(unaff_r5[2] + 0x44) + (unaff_r5[10] + uVar7) * 0x18;
    } while (*(char *)(iVar4 + 9) == '\x03');
    puVar14 = (uint *)(*(byte *)(iVar4 + 10) + 1);
code_r0x0c1aefec:
    uVar7 = *(int *)(param_1 + 0x10) - 0x104;
    if (0x1d < uVar7) {
      if (*(int *)(param_1 + 0x10) == 0x3b) goto code_r0x0c1af002;
code_r0x0c1af66e:
      unaff_r10 = &uStack_48;
      FUN_0c1afc98(param_1,unaff_r10,0);
      if (*(int *)(param_1 + 0x10) == 0x2c) {
        unaff_r8 = 1;
        do {
          FUN_0c1ac8b4(param_1);
          FUN_0c1a28fc(*(undefined4 *)(param_1 + 0x30),unaff_r10);
          FUN_0c1afc98(param_1,unaff_r10,0);
          unaff_r8 = unaff_r8 + 1;
        } while (*(int *)(param_1 + 0x10) == 0x2c);
LAB_0c1af878:
        if (1 < *(byte *)(piVar8 + 0x10) - 0x12) {
          FUN_0c1a28fc(unaff_r5,unaff_r10);
          goto LAB_0c1af006;
        }
        goto LAB_0c1af8aa;
      }
      if (1 < (uStack_48 & 0xff) - 0x12) {
        puVar14 = (uint *)FUN_0c1a2b7c(unaff_r5,unaff_r10);
        unaff_r8 = 1;
        goto LAB_0c1af006;
      }
      FUN_0c1a2624(unaff_r5,unaff_r10,0xffffffff);
      if (((char)uStack_48 == '\x12') && (*(char *)(unaff_r5[3] + 0xf) == '\0')) {
        *(uint *)(*(int *)(*unaff_r5 + 0x34) + (int)puStack_40 * 4) =
             *(uint *)(*(int *)(*unaff_r5 + 0x34) + (int)puStack_40 * 4) & 0xffffff80 | 0x45;
      }
      goto LAB_0c1af84a;
    }
    if (-1 < (int)((0x20020007U >> (uVar7 & 0xff)) << 0x1f)) goto code_r0x0c1af66e;
code_r0x0c1af002:
    unaff_r8 = 0;
    goto LAB_0c1af006;
  case 0x116:
    unaff_r5 = *(int **)(param_1 + 0x30);
    FUN_0c1ac8b4(param_1);
    unaff_r8 = FUN_0c1a1bac(unaff_r5);
    unaff_r10 = &uStack_48;
    FUN_0c1afc98(param_1,unaff_r10,0);
    uVar5 = (undefined1)uStack_48;
    bVar23 = (uStack_48 & 0xff) == 1;
    if (bVar23) {
      uVar5 = 3;
    }
    if (bVar23) {
      uStack_48 = CONCAT31(uStack_48._1_3_,uVar5);
    }
    FUN_0c1a3b58(*(undefined4 *)(param_1 + 0x30),unaff_r10);
    uVar6 = uStack_34;
    uStack_52 = 1;
    bStack_54 = *(byte *)((int)unaff_r5 + 0x32);
    uStack_58 = *(undefined4 *)(*(int *)(unaff_r5[2] + 0x44) + 0x10);
    uStack_5c = *(undefined4 *)(*(int *)(unaff_r5[2] + 0x44) + 0x1c);
    cStack_53 = '\0';
    uVar7 = unaff_r5[3];
    if ((uVar7 != 0) && (uVar7 = (uint)*(byte *)(uVar7 + 0xf), uVar7 != 0)) {
      uVar7 = 1;
    }
    uStack_51 = (undefined1)uVar7;
    iStack_60 = unaff_r5[3];
    unaff_r5[3] = (int)&iStack_60;
    param_3 = *(uint *)(param_1 + 0x10);
    if (param_3 != 0x103) goto LAB_0c1af8b8;
    FUN_0c1ac8b4(param_1);
    FUN_0c1af9b0(param_1);
    uVar16 = FUN_0c1a19d0(unaff_r5);
    FUN_0c1a1bc0(unaff_r5,uVar16,unaff_r8);
    if (*(int *)(param_1 + 0x10) == 0x106) {
      FUN_0c1ac8b4(param_1);
      FUN_0c1ae3fc(unaff_r5);
      FUN_0c1a1bd0(unaff_r5,uVar6);
      goto LAB_0c1ae81a;
    }
    if (puVar14 != *(uint **)(param_1 + 4)) {
      uVar16 = *(undefined4 *)(param_1 + 0x34);
      unaff_r5 = (int *)FUN_0c1aae90(param_1,0x106);
      uVar6 = 0x116;
      goto LAB_0c1aedee;
    }
    break;
  case 0x120:
    FUN_0c1ac8b4(param_1);
    if (*(int *)(param_1 + 0x10) != 0x124) goto LAB_0c1af8a0;
    unaff_r5 = *(int **)(param_1 + 0x18);
    FUN_0c1ac8b4(param_1);
    if (*(int *)(param_1 + 0x10) == 0x120) {
      FUN_0c1ac8b4(param_1);
      while ((iVar4 = *(int *)(param_1 + 0x10), iVar4 == 0x3b || (iVar4 == 0x120))) {
        FUN_0c1ae708(param_1);
      }
      iVar11 = *(int *)(*(int *)(param_1 + 0x44) + 0x1c);
      iVar17 = *(int *)(*(int *)(param_1 + 0x30) + 0x2c);
      if (iVar17 < iVar11) {
        puVar9 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x44) + 0x18) + iVar17 * 0x10);
        do {
          if (unaff_r5 == (int *)*puVar9) {
            uVar6 = FUN_0c1adc20(*(undefined4 *)(param_1 + 0x34),0x2cbbd6dc,unaff_r5 + 4,puVar9[2]);
            FUN_0c1a18c4(param_1,uVar6);
            goto LAB_0c1af09e;
          }
          iVar17 = iVar17 + 1;
          puVar9 = puVar9 + 4;
        } while (iVar11 != iVar17);
      }
      if (iVar4 < 0x107) {
        bVar23 = 0x103 < iVar4;
      }
      else {
        bVar23 = iVar4 == 0x121;
      }
      FUN_0c1ae24c(param_1,unaff_r5,puVar14,bVar23);
      goto LAB_0c1ae81a;
    }
    goto code_r0x0c1af496;
  }
LAB_0c1af48c:
  FUN_0c1adfcc(param_1,0x106);
code_r0x0c1af496:
  uVar6 = 0x120;
code_r0x0c1af49c:
  FUN_0c1adfcc(param_1,uVar6);
LAB_0c1af4a0:
  FUN_0c1ac8b4(param_1);
  FUN_0c1ae3fc(unaff_r8);
LAB_0c1ae81a:
  iVar4 = *(int *)(param_1 + 0x30);
  uVar7 = (uint)*(byte *)(iVar4 + 0x32);
  do {
    uVar7 = uVar7 - 1;
    if (uVar7 == 0xffffffff) {
      cVar10 = '\0';
      goto LAB_0c1ae846;
    }
    iVar11 = **(int **)(*(int *)(iVar4 + 8) + 0x44) + (*(int *)(iVar4 + 0x28) + uVar7) * 0x18;
  } while (*(char *)(iVar11 + 9) == '\x03');
  cVar10 = *(char *)(iVar11 + 10) + '\x01';
LAB_0c1ae846:
  *(char *)(iVar4 + 0x34) = cVar10;
  *(int *)(*(int *)(param_1 + 0x34) + 0x60) = *(int *)(*(int *)(param_1 + 0x34) + 0x60) + 1;
  return;
code_r0x0c1af51e:
  FUN_0c1ae708(param_1);
  iVar4 = *(int *)(param_1 + 0x10);
code_r0x0c1aedcc:
  uVar6 = 0x115;
  if (iVar4 == 0x115) {
    FUN_0c1ac8b4(param_1);
    FUN_0c1afc98(param_1,&uStack_48,0);
    if ((uStack_48 & 0xff) == 1) {
      uStack_48 = CONCAT31(uStack_48._1_3_,3);
    }
    FUN_0c1a3b58(*(undefined4 *)(param_1 + 0x30),&uStack_48);
    FUN_0c1ae3fc(iVar11);
    uVar6 = uStack_34;
    if (cStack_53 != '\0') {
      uVar16 = FUN_0c1a19d0(iVar11);
      FUN_0c1a1bd0(iVar11,uStack_34);
      uVar7 = (uint)bStack_54;
      do {
        uVar7 = uVar7 - 1;
        if (uVar7 == 0xffffffff) {
          iVar4 = 0;
          goto code_r0x0c1af456;
        }
        iVar4 = **(int **)(*(int *)(iVar11 + 8) + 0x44) + (*(int *)(iVar11 + 0x28) + uVar7) * 0x18;
      } while (*(char *)(iVar4 + 9) == '\x03');
      iVar4 = *(byte *)(iVar4 + 10) + 1;
code_r0x0c1af456:
      FUN_0c1a1d48(iVar11,0x36,iVar4,0,0,0);
      uVar6 = FUN_0c1a19d0(iVar11);
      FUN_0c1a1bd0(iVar11,uVar16);
    }
    FUN_0c1a1bc0(iVar11,uVar6,unaff_r8);
    FUN_0c1ae3fc(iVar11);
    goto LAB_0c1ae81a;
  }
  if (puVar14 != *(uint **)(param_1 + 4)) {
    uVar16 = *(undefined4 *)(param_1 + 0x34);
    unaff_r5 = (int *)FUN_0c1aae90(param_1);
    uVar6 = 0x111;
    goto LAB_0c1aedee;
  }
  goto code_r0x0c1af49c;
  while (iVar4 = **(int **)(unaff_r5[2] + 0x44) + (unaff_r5[10] + uVar7) * 0x18,
        *(char *)(iVar4 + 9) == '\x03') {
code_r0x0c1aec96:
    uVar7 = uVar7 - 1;
    if (uVar7 == 0xffffffff) {
      uVar7 = 0;
      goto code_r0x0c1aec9c;
    }
  }
  uVar7 = *(byte *)(iVar4 + 10) + 1;
code_r0x0c1aec9c:
  uVar18 = (uint)*(byte *)((int)unaff_r5 + 0x32);
  do {
    uVar18 = uVar18 - 1;
    if (uVar18 == 0xffffffff) goto code_r0x0c1aecc4;
    iVar4 = **(int **)(unaff_r5[2] + 0x44) + (unaff_r5[10] + uVar18) * 0x18;
  } while (*(char *)(iVar4 + 9) == '\x03');
  if (uVar7 <= *(byte *)(iVar4 + 10)) {
    FUN_0c1a1d48(unaff_r5,0x36,uVar7,0,0,0);
  }
code_r0x0c1aecc4:
  uVar6 = FUN_0c1a19d0(unaff_r5);
  FUN_0c1a1bc0(unaff_r5,uVar6,puVar14[1]);
  goto LAB_0c1ae81a;
LAB_0c1af908:
  FUN_0c1adfcc(param_1,0x3e);
LAB_0c1af910:
  FUN_0c1a18c4(param_1,0x2cbbd69c);
LAB_0c1af918:
  param_3 = unaff_r9;
  uVar6 = FUN_0c1adc20(*(undefined4 *)(param_1 + 0x34),0x2cbbd684);
  uVar24 = FUN_0c1a18c4(param_1,uVar6);
  uVar6 = (undefined4)((ulonglong)uVar24 >> 0x20);
  iVar4 = (int)uVar24;
  piVar8 = (int *)*piVar8;
  if (-1 < param_1 + -0xbb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (SBORROW4(param_1,0xbb)) {
    do {
      iVar11 = FUN_0c1adfcc(iVar4,uVar6);
code_r0x0c1af8d4:
      if (param_3 != 0) {
        piVar8[1] = iVar11;
        FUN_0c1a28fc(iVar11,unaff_r10);
        iVar11 = piVar8[1];
      }
      cVar10 = *(char *)(iVar11 + 0x34);
      if ((int)unaff_r5 < 1) {
LAB_0c1af78e:
        *(char *)(iVar11 + 0x34) = cVar10 + (char)unaff_r5;
      }
      else {
LAB_0c1ae9b0:
        piVar8[1] = iVar11;
        FUN_0c1a1cc8(iVar11,cVar10,unaff_r5);
        iVar4 = piVar8[1];
code_r0x0c1ae9ba:
        FUN_0c1a1f58(iVar4,unaff_r5);
      }
      iVar17 = *(int *)(param_1 + 0x30);
      uVar7 = (uint)*(byte *)(iVar17 + 0x32);
      iVar4 = *(int *)(iVar17 + 0x28);
      iVar22 = uVar7 - 1;
      iVar11 = *(int *)(iVar17 + 8);
      iVar21 = (iVar22 + iVar4) * 0x18;
      do {
        if (iVar22 == -1) {
          iVar21 = 0;
          goto LAB_0c1aea00;
        }
        iVar22 = iVar22 + -1;
        iVar12 = **(int **)(iVar11 + 0x44) + iVar21;
        iVar21 = iVar21 + -0x18;
      } while (*(char *)(iVar12 + 9) == '\x03');
      iVar21 = *(byte *)(iVar12 + 10) + 1;
LAB_0c1aea00:
      iVar22 = iVar21 + 4;
      while( true ) {
        *(char *)(iVar17 + 0x32) = (char)uVar7 + '\x01';
        iVar4 = **(int **)(iVar11 + 0x44) + (iVar4 + uVar7) * 0x18;
        *(char *)(iVar4 + 10) = (char)iVar21;
        uVar3 = FUN_0c1adde0(param_1,iVar17,*(undefined4 *)(iVar4 + 0x10));
        iVar21 = iVar21 + 1;
        *(undefined2 *)(iVar4 + 0xc) = uVar3;
        if (iVar21 == iVar22) break;
        uVar7 = (uint)*(byte *)(iVar17 + 0x32);
        iVar11 = *(int *)(iVar17 + 8);
        iVar4 = *(int *)(iVar17 + 0x28);
      }
      piVar13 = *(int **)(piVar8[5] + 0xc);
      bVar2 = *(byte *)(piVar13 + 3);
      while (*(byte *)(piVar8[5] + 0x32) < bVar2) {
        piVar13 = (int *)*piVar13;
        bVar2 = *(byte *)(piVar13 + 3);
      }
      *(undefined1 *)((int)piVar13 + 0xd) = 1;
      iVar4 = piVar8[5];
      *(undefined1 *)(iVar4 + 0x36) = 1;
      FUN_0c1a1f2c(iVar4,3);
      unaff_r5 = *(int **)(param_1 + 0x30);
      puVar20 = (uint *)(piVar8[2] + -4);
      param_3 = *(uint *)(param_1 + 0x10);
      unaff_r10 = puVar20;
      if (param_3 == 0x103) goto code_r0x0c1aea8c;
LAB_0c1af8b8:
      FUN_0c1adfcc(param_1,0x103);
LAB_0c1af8c2:
      FUN_0c1ac7e8(param_1,0x2cbbd6cc);
code_r0x0c1af8ca:
      uVar6 = 0x10c;
      iVar4 = param_1;
    } while( true );
  }
  if (SBORROW4(param_1,0xbb)) {
    return;
  }
  if (SBORROW4(param_1,0xbb)) goto LAB_0c1af878;
  if (SBORROW4(param_1,0xbb)) goto LAB_0c1af84a;
LAB_0c1af944:
  iVar4 = *(int *)(param_1 + 0x30);
  uVar18 = unaff_r9 - uVar7;
  if (*(byte *)(piVar8 + 0x10) - 0x12 < 2) {
    FUN_0c1a2624(iVar4,unaff_r10,uVar18 + 1 & ~((int)(uVar18 + 1) >> 0x1f));
    if ((int)uVar18 < 1) goto LAB_0c1af6f6;
LAB_0c1aee8a:
    FUN_0c1a1f58(iVar4,uVar18);
  }
  else {
    if (*(byte *)(piVar8 + 0x10) != 0) {
      FUN_0c1a28fc(iVar4,unaff_r10);
    }
    uVar5 = *(undefined1 *)(iVar4 + 0x34);
    if (0 < (int)uVar18) {
LAB_0c1aee82:
      FUN_0c1a1cc8(iVar4,uVar5,uVar18);
      goto LAB_0c1aee8a;
    }
LAB_0c1af6f6:
    *(char *)(iVar4 + 0x34) = *(char *)(iVar4 + 0x34) + (char)uVar18;
  }
  FUN_0c1ade94(param_1,unaff_r9);
LAB_0c1aee9a:
  if (unaff_r11 != -1) {
    iVar4 = *(int *)(param_1 + 0x30);
    piVar8 = *(int **)(iVar4 + 0xc);
    bVar2 = *(byte *)(piVar8 + 3);
    while (unaff_r11 + 1 < (int)(uint)bVar2) {
      piVar8 = (int *)*piVar8;
      bVar2 = *(byte *)(piVar8 + 3);
    }
    *(undefined1 *)((int)piVar8 + 0xd) = 1;
    *(undefined1 *)(iVar4 + 0x36) = 1;
    *(undefined1 *)(*(int *)(iVar4 + 0xc) + 0xf) = 1;
    do {
      bVar23 = unaff_r11 == 0;
      unaff_r11 = unaff_r11 + -1;
      if (bVar23) {
        iVar11 = 0;
        goto LAB_0c1aeee8;
      }
      iVar11 = **(int **)(*(int *)(iVar4 + 8) + 0x44) + (*(int *)(iVar4 + 0x28) + unaff_r11) * 0x18;
    } while (*(char *)(iVar11 + 9) == '\x03');
    iVar11 = *(byte *)(iVar11 + 10) + 1;
LAB_0c1aeee8:
    FUN_0c1a1d48(iVar4,0x37,iVar11,0,0,0);
  }
  goto LAB_0c1ae81a;
code_r0x0c1aea8c:
  FUN_0c1ac8b4(param_1);
  iVar4 = FUN_0c1a1e40(unaff_r5,0x4b,piVar8[4],0);
  *(undefined1 *)((int)piVar8 + 0x36) = 0;
  *(undefined1 *)(piVar8 + 0xd) = *(undefined1 *)((int)unaff_r5 + 0x32);
  iVar11 = *(int *)(*(int *)(unaff_r5[2] + 0x44) + 0x10);
  iVar17 = *(int *)(*(int *)(unaff_r5[2] + 0x44) + 0x1c);
  *(undefined1 *)((int)piVar8 + 0x35) = 0;
  piVar8[0xb] = iVar17;
  piVar8[0xc] = iVar11;
  uVar7 = unaff_r5[3];
  if ((uVar7 != 0) && (uVar7 = (uint)*(byte *)(uVar7 + 0xf), uVar7 != 0)) {
    uVar7 = 1;
  }
  *(char *)((int)piVar8 + 0x37) = (char)uVar7;
  piVar8[10] = unaff_r5[3];
  unaff_r5[3] = (int)(piVar8 + 10);
  FUN_0c1ade94(param_1,puVar20);
  FUN_0c1a1f58(unaff_r5,puVar20);
  FUN_0c1af9b0(param_1);
  FUN_0c1ae3fc(unaff_r5);
  iVar11 = FUN_0c1a1bac(unaff_r5);
  iVar11 = iVar11 - (iVar4 + 1);
  if (0x1ffff < iVar11) goto LAB_0c1af604;
  *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar4 * 4) =
       *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar4 * 4) & 0x7fff | iVar11 * 0x8000;
  unaff_r10 = (uint *)piVar8[4];
  FUN_0c1a1d48(unaff_r5,0x4c,unaff_r10,0,puVar20,0);
  FUN_0c1a535c(unaff_r5,piVar8[3]);
  iVar11 = FUN_0c1a1e40(unaff_r5,0x4d,unaff_r10,0);
  iVar4 = iVar11 - iVar4;
  if (0x1ffff < iVar4) goto LAB_0c1af604;
  iVar17 = piVar8[3];
  *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar11 * 4) =
       *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar11 * 4) & 0x7fff | iVar4 * 0x8000;
  FUN_0c1a535c(unaff_r5,iVar17);
LAB_0c1af3d8:
  if (*(int *)(param_1 + 0x10) == 0x106) goto LAB_0c1af4a0;
  if (puVar14 == *(uint **)(param_1 + 4)) goto LAB_0c1af48c;
  uVar16 = *(undefined4 *)(param_1 + 0x34);
  unaff_r5 = (int *)FUN_0c1aae90(param_1,0x106);
  uVar6 = 0x108;
  goto LAB_0c1aedee;
LAB_0c1af09e:
  unaff_r8 = unaff_r9;
  FUN_0c1ac8b4(param_1);
  puVar20 = puVar14;
  if (*(int *)(param_1 + 0x10) != 0x124) goto LAB_0c1af8a0;
  goto LAB_0c1aee32;
}


