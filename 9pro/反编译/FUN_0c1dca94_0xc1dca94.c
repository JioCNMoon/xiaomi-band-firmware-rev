//  @ 0xc1dca94  (thumb)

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
  undefined *puVar12;
  uint uVar13;
  char *pcVar14;
  ushort uVar15;
  byte *unaff_r5;
  byte *pbVar16;
  undefined4 *unaff_r6;
  byte bVar17;
  ushort uVar18;
  uint unaff_r9;
  int unaff_r10;
  int iVar19;
  char *pcVar20;
  undefined4 unaff_r11;
  int in_r12;
  uint *puVar21;
  int *piVar22;
  bool bVar23;
  undefined4 unaff_s16;
  undefined8 uVar24;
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
  
  piVar22 = aiStack_f0;
  puVar10 = auStack_e8;
  uVar24 = func_0x0c1c098c(0x2c6832f0);
  iVar19 = iRam200bf388;
  uVar8 = (undefined4)((ulonglong)uVar24 >> 0x20);
  if ((int)uVar24 != 1) {
LAB_0c1dcca4:
    return;
  }
  pcVar14 = *(char **)param_2;
  uVar13 = (byte)param_2[8] & 0x7f;
  if (uVar13 == 2) {
    if (iRam200bf388 == 0) {
      return;
    }
    iVar6 = func_0x0c1b9ed0(iRam200bf388);
    if (iVar6 != 1) {
      return;
    }
    func_0x0c1b9f2c(iVar19,&sStack_c0);
    func_0x0c1d8d18(pcVar14,&sStack_78,asStack_d4);
    sVar4 = sStack_c0 - sStack_78;
    sVar2 = sStack_be - sStack_76;
    iVar6 = (int)sVar4;
    iVar19 = (int)sVar2;
    sStack_c0 = sVar4;
    sStack_be = sVar2;
    if (-1 < (int)((uint)(byte)pcVar14[0x34] << 0x1f)) {
      iVar7 = func_0x0c1ba7ae(pcVar14,0x20000);
      sVar5 = (short)iVar7;
      asStack_d4[0] = asStack_d4[0] - sVar5;
      if (-1 < *(int *)(pcVar14 + 0x1c) << 0xf) {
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
      if ((int)asStack_d4[0] * (int)asStack_d4[0] < iVar6 * iVar6 + iVar19 * iVar19) {
        pcVar14[0x34] = pcVar14[0x34] | 1;
        uVar8 = func_0x0c0e10b8();
        *(undefined4 *)(pcVar14 + 0x38) = uVar8;
      }
    }
    bVar17 = pcVar14[0x34];
    if ((bVar17 & 1) == 0) {
      return;
    }
    if (sVar2 == 0 && sVar4 == 0) {
      return;
    }
    uVar18 = *(ushort *)(pcVar14 + 0x2c);
    uVar1 = *(ushort *)(pcVar14 + 0x2a);
    if (uVar18 < uVar1) {
      uVar18 = uVar18 + 0x168;
    }
    sVar4 = func_0x0c1d81e6(iVar19,iVar6);
    uVar15 = sVar4 - (*(short *)(pcVar14 + 0x24) + uVar1);
    iVar19 = (int)(short)uVar15;
    bVar23 = iVar19 < 0;
    if (bVar23) {
      iVar19 = uVar15 + 0x168;
    }
    sVar4 = *(short *)(pcVar14 + 0x3c);
    if (bVar23) {
      iVar19 = (int)(short)iVar19;
    }
    sVar2 = uVar1 - sVar4;
    uVar15 = (short)iVar19 + sVar2;
    if ((short)uVar15 < 0) {
      uVar15 = -uVar15;
    }
    iVar6 = (int)(short)(uVar18 - uVar1);
    if (uVar15 < 0x119) {
      if (iVar19 < iVar6 / 2) {
        bVar17 = pcVar14[0x34] | 8;
      }
      else {
        bVar17 = pcVar14[0x34] & 0xf7;
      }
      pcVar14[0x34] = bVar17;
      iVar6 = iVar19;
    }
    else if ((bVar17 & 8) != 0) {
      iVar6 = 0;
    }
    iVar19 = func_0x0c1d967e(*(undefined4 *)(pcVar14 + 0x38));
    iVar6 = (int)(short)(sVar2 + (short)iVar6);
    sVar2 = (short)(((uint)*(ushort *)(pcVar14 + 0x36) * iVar19) / 1000);
    iVar19 = (int)sVar2;
    sVar5 = sVar2;
    if (iVar6 <= iVar19) {
      iVar7 = -iVar19;
      bVar23 = iVar6 + iVar19 < 0;
      iVar19 = iVar7;
      if (bVar23 == SBORROW4(iVar6,iVar7)) {
        iVar19 = iVar6;
      }
      sVar5 = (short)iVar19;
      if (bVar23 != SBORROW4(iVar6,iVar7)) {
        sVar5 = -sVar2;
      }
    }
    uVar15 = *(ushort *)(pcVar14 + 0x2a);
    aiStack_f0[0] = (int)*(short *)(pcVar14 + 0x32);
    sVar4 = func_0x0c1d8286((int)(short)((sVar4 - uVar1) + uVar15 +
                                         (short)((int)(((int)(short)uVar18 - (uint)uVar15) * 8) /
                                                 (aiStack_f0[0] - *(short *)(pcVar14 + 0x30)) + 4 >>
                                                4) + sVar5),(uint)uVar15,(int)(short)uVar18);
    iVar19 = (int)sVar4;
    if (*(short *)(pcVar14 + 0x2e) != iVar19) {
      uVar8 = func_0x0c0e10b8();
      *(undefined4 *)(pcVar14 + 0x38) = uVar8;
      FUN_0c1dca2a(pcVar14,iVar19);
      iVar6 = func_0x0c1c0ad4(pcVar14,0x1d,0);
      if (iVar6 != 1) {
        return;
      }
    }
    if ((*(short *)(pcVar14 + 0x30) != iVar19) && (*(short *)(pcVar14 + 0x32) != iVar19)) {
      return;
    }
    uVar8 = func_0x0c0e10b8();
    *(undefined4 *)(pcVar14 + 0x38) = uVar8;
    return;
  }
  if (uVar13 == 3) {
    pcVar14[0x34] = pcVar14[0x34] & 0xfe;
    uVar8 = func_0x0c47485a(*(undefined4 *)(pcVar14 + 8));
    iVar19 = func_0x0c1b9ec2();
    iVar6 = func_0x0c1b9ed0(iRam200bf388);
    if (iVar6 != 4) {
      return;
    }
    if (iVar19 == 0) {
      return;
    }
    func_0x0c1bb750(uVar8,0);
    return;
  }
  uVar13 = uVar13 - 8;
  if (0xe < (uVar13 & 0xff)) {
    return;
  }
  puVar12 = &UNK_0c1dcccc;
  iVar19 = 1;
  uVar9 = 1;
  puVar21 = (uint *)aiStack_f0;
  piVar3 = aiStack_f0;
  switch(uVar13) {
  case 0:
    piVar22 = (int *)auStack_20c;
    puVar21 = (uint *)auStack_20c;
    puVar10 = auStack_204;
    uStack_200 = uRam2c6b371c;
    uStack_1fc = uRam2c6b3720;
    uStack_1f8 = uRam2c6b3724;
    (*pcRam200a1df0)(0x200a69a4,&uStack_200,3);
    func_0x0c06b0e8(6,0x2c6b2187,0x2c6bf31a,0x2c6b3a83);
    uVar9 = func_0x0c264874(0x2c6b21a5);
    pcVar14 = (char *)0x2c6b21a5;
    if (0x78 < uVar9) {
      uVar13 = 0x78;
      puVar21 = (uint *)auStack_20c;
      goto code_r0x0c25cd3c;
    }
    iVar19 = func_0x0c2648f4(0x2c6b21a5,0x200cd4f8,0x78);
    if (iVar19 != 0x78) goto code_r0x0c25cd4c;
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
    uVar8 = func_0x0c0645e0(0x2c6b2112);
    *(undefined4 *)(pcVar14 + 0x1c) = uVar8;
    func_0x0c0665b6(pcVar14,0x2c6b212c);
    return;
  case 5:
code_r0x0c25cd3c:
    *puVar21 = uVar9;
    puVar21[1] = uVar13;
    func_0x0c06b0e8(3,0x2c68a649,0x2c6bf31a,0x2c6b42a5);
code_r0x0c25cd4c:
    func_0x0c06b0e8(4,0x2c6b21b2,0x2c6bf31a,0x2c6b433f);
    func_0x0c06b0e8(6,0x2c6b21d7,0x2c6bf31a,0x2c6b41fa);
    uVar13 = 0;
    in_r12 = 0xc;
    uVar8 = 0;
    pbVar16 = (byte *)0x2c6b4416;
    iVar19 = 0x200cd4f8;
    do {
      unaff_r5 = pbVar16 + 1;
      *(uint *)(in_r12 * uVar13 + iVar19) = (uint)*pbVar16;
      puVar12 = (undefined *)(in_r12 * uVar13 + iVar19);
      *(short *)(puVar12 + 4) = (short)uVar13;
      uVar13 = uVar13 + 1;
      piVar3 = (int *)puVar21;
code_r0x0c25cd80:
      piVar22 = piVar3;
      *(short *)(puVar12 + 6) = (short)uVar8;
      pbVar16 = unaff_r5;
      puVar21 = (uint *)piVar22;
    } while (uVar13 != 10);
    *(undefined4 *)(puVar10 + 0x10) = uVar8;
    func_0x0c4349c0(puVar10 + 0x14,0,0xfc);
    *piVar22 = (int)pcVar14;
    func_0x0c068350(puVar10 + 0x10,0x100,0x2c77db45,0x2c68a687);
    func_0x0c3b4314(puVar10 + 0x10);
    break;
  case 9:
    goto code_r0x0c25cd80;
  case 0xc:
    goto code_r0x0c25ce0a;
  case 0xe:
    goto code_r0x0c25cea8;
  default:
    goto LAB_0c1dcca4;
  }
  unaff_r6 = (undefined4 *)0x200cd570;
  func_0x0c3b4534(3,&UNK_0c2fb9d9,0);
  if (iRam200cd570 == 0) {
    *(undefined4 *)(puVar10 + 0x10) = 0;
    pcVar14 = (char *)func_0x0c42dac0(0x2c6b21e8,puVar10 + 0x10);
    if (pcVar14 != (char *)0x0) {
      iVar19 = func_0x0c06683a(pcVar14,0x2c77f9e2);
      unaff_r9 = *(uint *)(puVar10 + 0x10);
      bVar17 = 0;
      pcVar20 = pcVar14;
      while (((*pcVar20 != '\0' && (bVar17 = bVar17 + 1, iVar19 != 0)) &&
             (pcVar20 = (char *)(iVar19 + 2), (uint)((int)pcVar20 - (int)pcVar14) < unaff_r9))) {
        iVar19 = func_0x0c06683a(pcVar20,0x2c77f9e2);
      }
      uVar8 = 0;
      if (1 < bVar17) {
        unaff_r10 = 2;
        param_2 = (char *)(bVar17 - 1);
code_r0x0c25ce0a:
        iVar19 = unaff_r10 + ((uint)param_2 & 0xff) * 4;
        puVar10 = (undefined1 *)func_0x0c071170(iVar19);
        *unaff_r6 = puVar10;
        if (puVar10 == (undefined1 *)0x0) {
          *piVar22 = iVar19;
          func_0x0c06b0e8(3,0x2c6b2209,0x2c6bf31a,0x2c6b3a0c);
          uVar8 = 0;
        }
        else {
          *puVar10 = (char)param_2;
          unaff_s16 = *unaff_r6;
          puVar10 = (undefined1 *)func_0x0c06683a(pcVar14,0x2c77f9e2);
          unaff_r10 = 0;
          unaff_r11 = 0x2c77f9e2;
          param_2 = pcVar14;
          while (*param_2 != '\0') {
            if (puVar10 != (undefined1 *)0x0) {
              *puVar10 = 0;
            }
            func_0x0c27f2f8(param_2,unaff_r10,unaff_s16);
            unaff_r10 = unaff_r10 + 1;
            if (puVar10 == (undefined1 *)0x0) break;
            param_2 = puVar10 + 2;
code_r0x0c25cea8:
            if (unaff_r9 <= (uint)((int)param_2 - (int)pcVar14)) break;
            puVar10 = (undefined1 *)func_0x0c06683a(param_2,unaff_r11);
          }
          uVar8 = *unaff_r6;
        }
      }
      *unaff_r6 = uVar8;
      func_0x0c070790(pcVar14);
    }
  }
  return;
}


