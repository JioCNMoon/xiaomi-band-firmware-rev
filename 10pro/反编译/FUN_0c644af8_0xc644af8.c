// FUN_0c644af8 @ 0xc644af8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c644af8(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined2 uVar2;
  ushort *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int extraout_r1;
  ushort *puVar9;
  undefined *puVar10;
  char *pcVar11;
  ushort *puVar12;
  int unaff_r6;
  uint uVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  undefined4 uVar16;
  char cVar17;
  uint unaff_r8;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uStack_230;
  undefined1 uStack_224;
  undefined1 uStack_223;
  undefined1 uStack_222;
  undefined1 uStack_221;
  undefined1 uStack_220;
  undefined1 auStack_21c [12];
  int iStack_210;
  undefined1 auStack_20c [4];
  ushort uStack_208;
  char *pcStack_204;
  char acStack_168 [4];
  undefined4 uStack_164;
  ushort *puStack_160;
  uint uStack_15c;
  ushort *puStack_158;
  ushort *puStack_154;
  uint uStack_150;
  uint uStack_f8;
  int *piStack_3c;
  undefined1 *puStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  piVar4 = (int *)FUN_0c5f9cfc(1,0x28);
  if (piVar4 == (int *)0x0) {
    FUN_0c124180(0x2cc12258,0x31,0);
LAB_0c644b9e:
    FUN_0c124180(0x2cc12258,0x37);
  }
  else {
    *(undefined1 *)(piVar4 + 2) = *param_1;
    piVar4[3] = *(int *)(param_1 + 4);
    piVar4[9] = *(int *)(param_1 + 0x1c);
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(param_1 + 0xc) == 0)) {
      iVar5 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar5 = report_screen_on_count_power_event();
      piVar4[4] = iVar5;
      if (iVar5 == 0) goto LAB_0c644b9e;
      unaff_r6 = *(int *)(param_1 + 0xc);
      func_0x0c4c8db0(iVar5,*(undefined4 *)(param_1 + 8),unaff_r6);
      piVar4[5] = unaff_r6;
      iVar5 = *(int *)(param_1 + 0x10);
    }
    if (iVar5 == 0) {
      if (*(int *)(param_1 + 0x18) == 0) {
LAB_0c644b3c:
        FUN_0c129b1c(0x200df010);
        *piVar4 = (int)piRam200df008;
        piVar4[1] = 0x200df008;
        *(int **)((int)piRam200df008 + 4) = piVar4;
        piRam200df008 = piVar4;
        FUN_0c144f08(0x200df010);
        return 0;
      }
      iVar5 = report_screen_on_count_power_event();
      piVar4[7] = iVar5;
      if (iVar5 != 0) {
        iVar7 = *(int *)(param_1 + 0x18);
        func_0x0c4c8db0(iVar5,*(undefined4 *)(param_1 + 0x14),iVar7);
        piVar4[8] = iVar7;
        goto LAB_0c644b3c;
      }
      goto LAB_0c644bae;
    }
    iVar5 = func_0x0c4c85b0();
    iVar5 = report_screen_on_count_power_event(iVar5 + 1);
    piVar4[6] = iVar5;
    if (iVar5 != 0) {
      func_0x0c4c7f10(iVar5,*(undefined4 *)(param_1 + 0x10),iVar5);
      goto LAB_0c644b3c;
    }
  }
  FUN_0c124180(0x2cc12258,0x3d);
LAB_0c644bae:
  FUN_0c124180(0x2cc12258,0x41);
  piStack_3c = piVar4;
  puStack_38 = param_1;
  iStack_34 = unaff_r6;
  puStack_30 = &uStack_18;
  FUN_0c70ddb8(auStack_21c,*(undefined4 *)((unaff_r8 & 0xd000d00) + 0x10),
               *(undefined4 *)((unaff_r8 & 0xd000d00) + 4));
  iVar5 = FUN_0c70eb1c(auStack_21c,0x2cdc3e04,auStack_20c);
  if (iVar5 == 0) {
    if (iStack_210 == 0) {
      iStack_210 = 0x2cb77080;
    }
    FUN_0c130d20(3,0x2cc1236c,0x2cc10980,0x2cd49e58,iStack_210);
    uVar6 = FUN_0c70ec84(0x2cdc3e04,auStack_20c);
    return uVar6;
  }
  uVar20 = 0;
  uVar13 = (uint)uStack_208;
  uStack_224 = 0;
  uStack_223 = 0;
  uStack_222 = 0;
  uStack_221 = 0;
  uStack_220 = 0;
  FUN_0c130d20(6,0x2cc12390,0x2cc10980,0x2cd49e58,uVar13);
  if (uVar13 != 0) {
    pcVar11 = pcStack_204;
    if (extraout_r1 == 0) {
      uVar20 = 0;
      do {
        puVar12 = *(ushort **)(pcVar11 + 4);
        uVar18 = (uint)*puVar12;
        if ((byte)pcVar11[2] < 0xc) {
          cVar17 = *(char *)((byte)pcVar11[2] + 0x2cd49dac);
          if ((9 < (byte)(cVar17 - 2)) || (-1 < (int)((0x30bU >> (uint)(byte)(cVar17 - 2)) << 0x1f))
             ) goto LAB_0c644c58;
          uVar2 = 5;
          puVar9 = *(ushort **)(pcVar11 + 0x10);
          puVar15 = (undefined2 *)&uStack_224;
          if (*(short *)(pcVar11 + 0xc) != 6) goto LAB_0c644c6c;
LAB_0c644cd0:
          iVar5 = FUN_0c2234c8(0,acStack_168);
          uVar19 = uStack_f8;
          if (-1 < iVar5) {
            sVar1 = *(short *)(pcVar11 + 0xc);
            uVar6 = *(undefined4 *)(pcVar11 + 0x10);
            func_0x0c4c8980(acStack_168,0,0x20);
            uStack_164 = 0xffffffff;
            acStack_168[0] = cVar17;
            puStack_160 = puVar12 + 1;
            uStack_15c = uVar18;
            if (sVar1 == 6) {
              FUN_0c130d20(6,0x2cc123ac,0x2cc10980,0x2cd49e58,uVar6);
            }
            goto LAB_0c644c70;
          }
          puVar8 = (undefined4 *)FUN_0c1245bc();
          uVar16 = *puVar8;
          puVar8 = (undefined4 *)FUN_0c1245bc();
          uVar6 = FUN_0c1306fc(*puVar8);
          FUN_0c130d20(3,0x2cc123c8,0x2cc10980,0x2cd49e58,uVar16,uVar6,
                       *(undefined4 *)(pcVar11 + 0x10));
        }
        else {
          cVar17 = '\0';
LAB_0c644c58:
          puVar14 = *(undefined2 **)(pcVar11 + 8);
          if (puVar14 == (undefined2 *)0x0) {
            puVar15 = (undefined2 *)0x0;
            uVar2 = 0;
          }
          else {
            puVar15 = puVar14 + 1;
            uVar2 = *puVar14;
          }
          puVar9 = *(ushort **)(pcVar11 + 0x10);
          if (*(short *)(pcVar11 + 0xc) == 6) goto LAB_0c644cd0;
LAB_0c644c6c:
          uVar19 = (uint)*puVar9;
LAB_0c644c70:
          uVar6 = FUN_0c6469d0();
          FUN_0c712eb8(uVar6,cVar17,puVar12 + 1,uVar18,puVar15,uVar2,uVar19);
        }
        uVar20 = uVar20 + 1;
        pcVar11 = pcVar11 + 0x14;
      } while (uVar13 != uVar20);
    }
    else {
      do {
        puVar12 = *(ushort **)(pcVar11 + 4);
        uVar18 = (uint)*puVar12;
        if ((byte)pcVar11[2] < 0xc) {
          cVar17 = *(char *)((byte)pcVar11[2] + 0x2cd49dac);
          if ((9 < (byte)(cVar17 - 2)) || (-1 < (int)((0x30bU >> (uint)(byte)(cVar17 - 2)) << 0x1f))
             ) goto LAB_0c644d44;
          uVar2 = 5;
          puVar9 = *(ushort **)(pcVar11 + 0x10);
          puVar15 = (undefined2 *)&uStack_224;
          if (*(short *)(pcVar11 + 0xc) != 6) goto LAB_0c644d60;
LAB_0c644e2a:
          iVar5 = FUN_0c2234c8(0,acStack_168,puVar9);
          if (-1 < iVar5) {
            uStack_230 = uStack_f8;
            sVar1 = *(short *)(pcVar11 + 0xc);
            puVar9 = *(ushort **)(pcVar11 + 0x10);
            func_0x0c4c8980(acStack_168,0,0x20);
            acStack_168[0] = cVar17;
            puVar3 = puVar9;
            if (sVar1 != 6) goto LAB_0c644d80;
            goto LAB_0c644d8e;
          }
          puVar8 = (undefined4 *)FUN_0c1245bc();
          uVar16 = *puVar8;
          puVar8 = (undefined4 *)FUN_0c1245bc();
          uVar6 = FUN_0c1306fc(*puVar8);
          FUN_0c130d20(3,0x2cc123c8,0x2cc10980,0x2cd49e58,uVar16,uVar6,
                       *(undefined4 *)(pcVar11 + 0x10));
        }
        else {
          cVar17 = '\0';
LAB_0c644d44:
          puVar14 = *(undefined2 **)(pcVar11 + 8);
          if (puVar14 == (undefined2 *)0x0) {
            puVar15 = (undefined2 *)0x0;
            uVar2 = 0;
          }
          else {
            puVar15 = puVar14 + 1;
            uVar2 = *puVar14;
          }
          puVar9 = *(ushort **)(pcVar11 + 0x10);
          if (*(short *)(pcVar11 + 0xc) == 6) goto LAB_0c644e2a;
LAB_0c644d60:
          uStack_230 = (uint)*puVar9;
          func_0x0c4c8980(acStack_168,0);
LAB_0c644d80:
          puStack_154 = puVar9 + 1;
          uStack_150 = (uint)*puVar9;
          puVar9 = (ushort *)0x0;
          acStack_168[0] = cVar17;
          puVar3 = puStack_158;
LAB_0c644d8e:
          puStack_158 = puVar3;
          cVar17 = acStack_168[0];
          uStack_164 = 0xffffffff;
          puVar12 = puVar12 + 1;
          iVar5 = _FUN_0c644ed4;
          if (*pcVar11 == '\0') {
            iVar5 = 0;
          }
          if (pcVar11[1] == '\0') {
            puVar10 = (undefined *)0x0;
          }
          else {
            puVar10 = &UNK_0c7047b9;
          }
          puStack_160 = puVar12;
          uStack_15c = uVar18;
          FUN_0c644af8(acStack_168);
          uVar6 = FUN_0c6469d0();
          iVar7 = FUN_0c712ddc(uVar6,cVar17,puVar12,uVar18,puVar15,uVar2,uStack_230,iVar5,puVar10);
          if (iVar7 != 0) {
            FUN_0c644688(cVar17,puVar12,uVar18);
            FUN_0c130d20(3,0x2cc123f8,0x2cc10980,0x2cd49de0,iVar7);
            if (iVar5 != 0) {
              FUN_0c64481c(puVar9,cVar17,iVar7);
            }
            if (puVar10 != (undefined *)0x0) {
              FUN_0c64472c(puVar9,cVar17,0,1);
            }
          }
        }
        uVar20 = uVar20 + 1;
        pcVar11 = pcVar11 + 0x14;
      } while (uVar13 != uVar20);
    }
  }
  uVar6 = FUN_0c70ec84(0x2cdc3e04,auStack_20c);
  return uVar6;
}


