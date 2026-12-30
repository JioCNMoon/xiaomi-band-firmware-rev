// FUN_0c1dca94 @ 0xc1dca94  (thumb)

void FUN_0c1dca94(undefined4 param_1,char *param_2)

{
  ushort uVar1;
  short sVar2;
  int *piVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  ushort uVar14;
  byte *unaff_r5;
  byte *pbVar15;
  undefined4 *unaff_r6;
  byte bVar16;
  ushort uVar17;
  uint unaff_r9;
  int unaff_r10;
  int iVar18;
  char *pcVar19;
  undefined4 unaff_r11;
  int in_r12;
  uint *puVar20;
  int *piVar21;
  bool bVar22;
  undefined4 unaff_s16;
  undefined8 uVar23;
  undefined1 auStack_20c [8];
  undefined1 auStack_204 [4];
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  int aiStack_f0 [2];
  undefined1 auStack_e8 [20];
  short asStack_d4 [10];
  short sStack_c0;
  short sStack_be;
  short sStack_78;
  short sStack_76;
  
  piVar21 = aiStack_f0;
  puVar10 = auStack_e8;
  uVar23 = FUN_0c1c098c(0x2c6832f0);
  iVar18 = iRam200bf388;
  uVar8 = (undefined4)((ulonglong)uVar23 >> 0x20);
  if ((int)uVar23 != 1) {
LAB_0c1dcca4:
    return;
  }
  pcVar13 = *(char **)param_2;
  uVar12 = (byte)param_2[8] & 0x7f;
  if (uVar12 == 2) {
    if (iRam200bf388 == 0) {
      return;
    }
    iVar6 = watch_nfc(iRam200bf388);
    if (iVar6 != 1) {
      return;
    }
    FUN_0c1b9f2c(iVar18,&sStack_c0);
    FUN_0c1d8d18(pcVar13,&sStack_78,asStack_d4);
    sVar4 = sStack_c0 - sStack_78;
    sVar2 = sStack_be - sStack_76;
    iVar6 = (int)sVar4;
    iVar18 = (int)sVar2;
    sStack_c0 = sVar4;
    sStack_be = sVar2;
    if (-1 < (int)((uint)(byte)pcVar13[0x34] << 0x1f)) {
      iVar7 = watch_temp(pcVar13,0x20000);
      sVar5 = (short)iVar7;
      asStack_d4[0] = asStack_d4[0] - sVar5;
      if (-1 < *(int *)(pcVar13 + 0x1c) << 0xf) {
        iVar11 = (int)asStack_d4[0];
        if (iVar11 < 0) {
          iVar11 = iVar11 + 3;
        }
        if (iVar7 <= iVar11 >> 2) {
          sVar5 = (short)(iVar11 >> 2);
        }
      }
      asStack_d4[0] = asStack_d4[0] - sVar5;
      if (asStack_d4[0] < 1) {
        asStack_d4[0] = 1;
      }
      if ((int)asStack_d4[0] * (int)asStack_d4[0] < iVar6 * iVar6 + iVar18 * iVar18) {
        pcVar13[0x34] = pcVar13[0x34] | 1;
        uVar8 = FUN_0c0e10b8();
        *(undefined4 *)(pcVar13 + 0x38) = uVar8;
      }
    }
    bVar16 = pcVar13[0x34];
    if ((bVar16 & 1) == 0) {
      return;
    }
    if (sVar2 == 0 && sVar4 == 0) {
      return;
    }
    uVar17 = *(ushort *)(pcVar13 + 0x2c);
    uVar1 = *(ushort *)(pcVar13 + 0x2a);
    if (uVar17 < uVar1) {
      uVar17 = uVar17 + 0x168;
    }
    sVar4 = shadow_top(iVar18,iVar6);
    uVar14 = sVar4 - (*(short *)(pcVar13 + 0x24) + uVar1);
    iVar18 = (int)(short)uVar14;
    bVar22 = iVar18 < 0;
    if (bVar22) {
      iVar18 = uVar14 + 0x168;
    }
    sVar4 = *(short *)(pcVar13 + 0x3c);
    if (bVar22) {
      iVar18 = (int)(short)iVar18;
    }
    sVar2 = uVar1 - sVar4;
    uVar14 = (short)iVar18 + sVar2;
    if ((short)uVar14 < 0) {
      uVar14 = -uVar14;
    }
    iVar6 = (int)(short)(uVar17 - uVar1);
    if (uVar14 < 0x119) {
      if (iVar18 < iVar6 / 2) {
        bVar16 = pcVar13[0x34] | 8;
      }
      else {
        bVar16 = pcVar13[0x34] & 0xf7;
      }
      pcVar13[0x34] = bVar16;
      iVar6 = iVar18;
    }
    else if ((bVar16 & 8) != 0) {
      iVar6 = 0;
    }
    iVar18 = min_label(*(undefined4 *)(pcVar13 + 0x38));
    iVar6 = (int)(short)(sVar2 + (short)iVar6);
    sVar2 = (short)(((uint)*(ushort *)(pcVar13 + 0x36) * iVar18) / 1000);
    iVar18 = (int)sVar2;
    sVar5 = sVar2;
    if (iVar6 <= iVar18) {
      iVar7 = -iVar18;
      bVar22 = iVar6 + iVar18 < 0;
      iVar18 = iVar7;
      if (bVar22 == SBORROW4(iVar6,iVar7)) {
        iVar18 = iVar6;
      }
      sVar5 = (short)iVar18;
      if (bVar22 != SBORROW4(iVar6,iVar7)) {
        sVar5 = -sVar2;
      }
    }
    uVar14 = *(ushort *)(pcVar13 + 0x2a);
    aiStack_f0[0] = (int)*(short *)(pcVar13 + 0x32);
    sVar4 = FUN_0c1d8286((int)(short)((sVar4 - uVar1) + uVar14 +
                                      (short)((int)(((int)(short)uVar17 - (uint)uVar14) * 8) /
                                              (aiStack_f0[0] - *(short *)(pcVar13 + 0x30)) + 4 >> 4)
                                     + sVar5),(uint)uVar14,(int)(short)uVar17);
    iVar18 = (int)sVar4;
    if (*(short *)(pcVar13 + 0x2e) != iVar18) {
      uVar8 = FUN_0c0e10b8();
      *(undefined4 *)(pcVar13 + 0x38) = uVar8;
      FUN_0c1dca2a(pcVar13,iVar18);
      iVar6 = FUN_0c1c0ad4(pcVar13,0x1d,0);
      if (iVar6 != 1) {
        return;
      }
    }
    if ((*(short *)(pcVar13 + 0x30) != iVar18) && (*(short *)(pcVar13 + 0x32) != iVar18)) {
      return;
    }
    uVar8 = FUN_0c0e10b8();
    *(undefined4 *)(pcVar13 + 0x38) = uVar8;
    return;
  }
  if (uVar12 == 3) {
    pcVar13[0x34] = pcVar13[0x34] & 0xfe;
    uVar8 = FUN_0c47485a(*(undefined4 *)(pcVar13 + 8));
    iVar18 = FUN_0c1b9ec2();
    iVar6 = watch_nfc(iRam200bf388);
    if (iVar6 != 4) {
      return;
    }
    if (iVar18 == 0) {
      return;
    }
    FUN_0c1bb750(uVar8,0);
    return;
  }
  uVar12 = uVar12 - 8;
  if (0xe < (uVar12 & 0xff)) {
    return;
  }
  iVar6 = 0xc1dcccc;
  iVar18 = 1;
  uVar9 = 1;
  puVar20 = (uint *)aiStack_f0;
  piVar3 = aiStack_f0;
  switch(uVar12) {
  case 0:
    piVar21 = (int *)auStack_20c;
    puVar20 = (uint *)auStack_20c;
    puVar10 = auStack_204;
    uStack_200 = uRam2c6b371c;
    uStack_1fc = uRam2c6b3720;
    uStack_1f8 = uRam2c6b3724;
    (*pcRam200a1df0)(0x200a69a4,&uStack_200,3);
    FUN_0c06b0e8(6,0x2c6b2187,0x2c6bf31a,0x2c6b3a83);
    uVar9 = FUN_0c264874(0x2c6b21a5);
    pcVar13 = (char *)0x2c6b21a5;
    if (0x78 < uVar9) {
      uVar12 = 0x78;
      puVar20 = (uint *)auStack_20c;
      goto FUN_0c25cd3c;
    }
    iVar18 = FUN_0c2648f4(0x2c6b21a5,0x200cd4f8,0x78);
    if (iVar18 != 0x78) goto code_r0x0c25cd4c;
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 6:
  case 7:
  case 8:
  case 10:
  case 0xb:
  case 0xd:
    uVar8 = FUN_0c0645e0(0x2c6b2112);
    *(undefined4 *)(pcVar13 + 0x1c) = uVar8;
    FUN_0c0665b6(pcVar13,0x2c6b212c);
    return;
  case 5:
FUN_0c25cd3c:
    *puVar20 = uVar9;
    puVar20[1] = uVar12;
    FUN_0c06b0e8(3,0x2c68a649,0x2c6bf31a,0x2c6b42a5);
code_r0x0c25cd4c:
    FUN_0c06b0e8(4,0x2c6b21b2,0x2c6bf31a,0x2c6b433f);
    FUN_0c06b0e8(6,0x2c6b21d7,0x2c6bf31a,0x2c6b41fa);
    uVar12 = 0;
    in_r12 = 0xc;
    uVar8 = 0;
    pbVar15 = (byte *)0x2c6b4416;
    iVar18 = 0x200cd4f8;
    do {
      unaff_r5 = pbVar15 + 1;
      *(uint *)(in_r12 * uVar12 + iVar18) = (uint)*pbVar15;
      iVar6 = in_r12 * uVar12 + iVar18;
      *(short *)(iVar6 + 4) = (short)uVar12;
      uVar12 = uVar12 + 1;
      piVar3 = (int *)puVar20;
FUN_0c25cd80:
      piVar21 = piVar3;
      *(short *)(iVar6 + 6) = (short)uVar8;
      pbVar15 = unaff_r5;
      puVar20 = (uint *)piVar21;
    } while (uVar12 != 10);
    *(undefined4 *)(puVar10 + 0x10) = uVar8;
    func_0x0c4349c0(puVar10 + 0x14,0,0xfc);
    *piVar21 = (int)pcVar13;
    FUN_0c068350(puVar10 + 0x10,0x100,0x2c77db45,0x2c68a687);
    transform_pivot_x(puVar10 + 0x10);
    break;
  case 9:
    goto FUN_0c25cd80;
  case 0xc:
    goto FUN_0c25ce0a;
  case 0xe:
    goto code_r0x0c25cea8;
  default:
    goto LAB_0c1dcca4;
  }
  unaff_r6 = (undefined4 *)0x200cd570;
  bg_grad_stop(3,&UNK_0c2fb9d9,0);
  if (iRam200cd570 == 0) {
    *(undefined4 *)(puVar10 + 0x10) = 0;
    pcVar13 = (char *)FUN_0c42dac0(0x2c6b21e8,puVar10 + 0x10);
    if (pcVar13 != (char *)0x0) {
      iVar18 = FUN_0c06683a(pcVar13,0x2c77f9e2);
      unaff_r9 = *(uint *)(puVar10 + 0x10);
      bVar16 = 0;
      pcVar19 = pcVar13;
      while (((*pcVar19 != '\0' && (bVar16 = bVar16 + 1, iVar18 != 0)) &&
             (pcVar19 = (char *)(iVar18 + 2), (uint)((int)pcVar19 - (int)pcVar13) < unaff_r9))) {
        iVar18 = FUN_0c06683a(pcVar19,0x2c77f9e2);
      }
      uVar8 = 0;
      if (1 < bVar16) {
        unaff_r10 = 2;
        param_2 = (char *)(bVar16 - 1);
FUN_0c25ce0a:
        iVar18 = unaff_r10 + ((uint)param_2 & 0xff) * 4;
        puVar10 = (undefined1 *)FUN_0c071170(iVar18);
        *unaff_r6 = puVar10;
        if (puVar10 == (undefined1 *)0x0) {
          *piVar21 = iVar18;
          FUN_0c06b0e8(3,0x2c6b2209,0x2c6bf31a,0x2c6b3a0c);
          uVar8 = 0;
        }
        else {
          *puVar10 = (char)param_2;
          unaff_s16 = *unaff_r6;
          puVar10 = (undefined1 *)FUN_0c06683a(pcVar13,0x2c77f9e2);
          unaff_r10 = 0;
          unaff_r11 = 0x2c77f9e2;
          param_2 = pcVar13;
          while (*param_2 != '\0') {
            if (puVar10 != (undefined1 *)0x0) {
              *puVar10 = 0;
            }
            FUN_0c27f2f8(param_2,unaff_r10,unaff_s16);
            unaff_r10 = unaff_r10 + 1;
            if (puVar10 == (undefined1 *)0x0) break;
            param_2 = puVar10 + 2;
code_r0x0c25cea8:
            if (unaff_r9 <= (uint)((int)param_2 - (int)pcVar13)) break;
            puVar10 = (undefined1 *)FUN_0c06683a(param_2,unaff_r11);
          }
          uVar8 = *unaff_r6;
        }
      }
      *unaff_r6 = uVar8;
      FUN_0c070790(pcVar13);
    }
  }
  return;
}


