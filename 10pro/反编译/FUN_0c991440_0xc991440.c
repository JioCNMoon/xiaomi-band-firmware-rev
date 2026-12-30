// FUN_0c991440 @ 0xc991440  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c991440(undefined4 param_1,undefined *param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  uint *puVar21;
  uint *puVar22;
  ushort uVar23;
  int *piVar24;
  uint *puVar25;
  uint uVar26;
  bool bVar27;
  undefined8 uVar28;
  int in_stack_000001a0;
  undefined4 in_stack_000001dc;
  uint in_stack_000001e0;
  int in_stack_00000270;
  undefined4 in_stack_000002c0;
  int iStack_150;
  int iStack_130;
  int iStack_100;
  uint uStack_fc;
  int iStack_ec;
  int iStack_e8;
  undefined1 auStack_e4 [4];
  ushort uStack_e0;
  ushort uStack_de;
  uint uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  uint uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int aiStack_98 [2];
  uint uStack_90;
  undefined1 *puStack_80;
  int iStack_7c;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  iVar9 = func_0x0ca01068(param_2);
  if ((iVar9 == 0x18) || (iVar9 == 0x1b)) {
    iVar10 = func_0x0ca004b0(param_2);
    uStack_fc = *(uint *)(iVar10 + 0xa0);
    uVar26 = *(uint *)(iVar10 + 0xa4);
    if (((uStack_fc & 0x60000000) == 0x20000000) &&
       (uVar16 = uStack_fc & 0x9fffffff, (int)uVar16 < 0x7d1)) {
      if (1000 < (int)uVar16) {
        uVar16 = 1000 - uVar16;
      }
      uStack_fc = (int)(*(int *)(iVar10 + 0x94) * uVar16) / 100;
    }
    if (((uVar26 & 0x60000000) == 0x20000000) && (uVar16 = uVar26 & 0x9fffffff, (int)uVar16 < 0x7d1)
       ) {
      if (1000 < (int)uVar16) {
        uVar16 = 1000 - uVar16;
      }
      uVar26 = (int)(*(int *)(iVar10 + 0x98) * uVar16) / 100;
    }
    iStack_100 = *(int *)(iVar10 + 0x1c);
    puVar25 = (uint *)(iVar10 + 0x1c);
    iVar19 = *(int *)(iVar10 + 0x20);
    uStack_d8 = *puVar25;
    uStack_d4 = *(undefined4 *)(iVar10 + 0x20);
    uStack_d0 = *(undefined4 *)(iVar10 + 0x24);
    uStack_cc = *(undefined4 *)(iVar10 + 0x28);
    FUN_0c991274(iVar10,&uStack_c8);
    *puVar25 = uStack_c8;
    *(int *)(iVar10 + 0x20) = iStack_c4;
    *(int *)(iVar10 + 0x24) = iStack_c0;
    *(int *)(iVar10 + 0x28) = iStack_bc;
    iVar11 = func_0x0ca00358(0x2cdba13c,param_2);
    *puVar25 = uStack_d8;
    *(undefined4 *)(iVar10 + 0x20) = uStack_d4;
    *(undefined4 *)(iVar10 + 0x24) = uStack_d0;
    *(undefined4 *)(iVar10 + 0x28) = uStack_cc;
    uVar16 = uStack_d8;
    if ((((iVar11 == 1) && (iVar9 == 0x18)) && (*(int *)(iVar10 + 0x98) != 0)) &&
       (*(int *)(iVar10 + 0x94) != 0)) {
      iVar9 = func_0x0ca000d0(param_2);
      puVar25 = (uint *)(iVar9 + 0x18);
      uStack_b8 = *puVar25;
      uStack_b4 = *(undefined4 *)(iVar9 + 0x1c);
      uStack_b0 = *(undefined4 *)(iVar9 + 0x20);
      uStack_ac = *(undefined4 *)(iVar9 + 0x24);
      iVar11 = func_0x0ca00e08(iVar10,0,0x15);
      aiStack_98[0] = iVar11;
      iVar12 = func_0x0ca00e08(iVar10,0,0x30);
      aiStack_98[0] = iVar12;
      iVar13 = func_0x0ca00e08(iVar10,0,0x12);
      aiStack_98[0] = iVar13;
      iVar14 = func_0x0ca00e08(iVar10,0,0x10);
      aiStack_98[0] = iVar14;
      iVar15 = func_0x0ca00e08(iVar10,0,0x13);
      aiStack_98[0] = iVar15;
      aiStack_98[0] = func_0x0ca00e08(iVar10,0,0x11);
      uStack_c8 = uStack_c8 + iVar13 + iVar12;
      iStack_c4 = iStack_c4 + iVar14 + iVar12;
      iStack_c0 = iStack_c0 - (iVar15 + iVar12);
      iStack_bc = iStack_bc - (iVar12 + aiStack_98[0]);
      uVar16 = func_0x0ca00eb0(&uStack_c8,&uStack_c8,&uStack_b8);
      if (uVar16 != 0) {
        iVar12 = func_0x0ca00c88(*(undefined4 *)(iVar10 + 0x34));
        if (iVar12 != 0) {
          iVar14 = 0;
          iVar13 = *(int *)(iVar10 + 0x38);
          while (iVar13 != 0) {
            iVar15 = *(int *)(iVar10 + 0x7c);
            if (iVar15 == 0) {
              iVar14 = iVar14 + 1;
              if (iVar12 == iVar14) break;
              iStack_100 = iStack_100 + *(int *)(iVar10 + 0x98) / 2;
            }
            else {
              while( true ) {
                iVar13 = FUN_0c12a8bc(iVar15,*(undefined2 *)(iVar10 + 0x80),0x2ccab0d8,iVar13);
                if (iVar13 < (int)(*(ushort *)(iVar10 + 0x80) - 1)) break;
                *(ushort *)(iVar10 + 0x80) = *(ushort *)(iVar10 + 0x80) << 1;
                iVar15 = func_0x0ca00f98(*(undefined4 *)(iVar10 + 0x7c));
                iVar13 = *(int *)(iVar10 + 0x38);
                *(int *)(iVar10 + 0x7c) = iVar15;
              }
              iVar13 = *(int *)(iVar10 + 0x7c);
              if (iVar13 == 0) {
                iStack_100 = iStack_100 + *(int *)(iVar10 + 0x98) / 2;
              }
              else {
                uVar16 = func_0x0ca007c8(iVar13);
                if (uVar16 < 2) {
                  iVar15 = func_0x0ca00420(iVar13,auStack_e4);
                  if (iVar15 == 1) {
                    iStack_ec = iStack_100;
                    iStack_e8 = iVar19;
                    func_0x0ca001e8(&iStack_ec,*(undefined2 *)(iVar10 + 0x9c),
                                    *(undefined2 *)(iVar10 + 0xa8));
                    iStack_ec = iStack_ec - uStack_fc;
                    iStack_a0 = (uint)uStack_e0 + iStack_ec + -1;
                    iStack_e8 = iStack_e8 - uVar26;
                    iStack_9c = (uint)uStack_de + iStack_e8 + -1;
                    iStack_a8 = iStack_ec;
                    iStack_a4 = iStack_e8;
                    func_0x0ca00df8(aiStack_98);
                    func_0x0ca00fe8(iVar10,0,aiStack_98);
                    uStack_6c = (uint)*(ushort *)(iVar10 + 0x9c);
                    uStack_68 = (uint)*(ushort *)(iVar10 + 0xa8);
                    uStack_58 = 0;
                    uStack_54 = 0;
                    *puVar25 = uStack_c8;
                    *(int *)(iVar9 + 0x1c) = iStack_c4;
                    *(int *)(iVar9 + 0x20) = iStack_c0;
                    *(int *)(iVar9 + 0x24) = iStack_bc;
                    iStack_7c = iVar13;
                    uStack_64 = uStack_68;
                    func_0x0ca00eb8(iVar9,aiStack_98,&iStack_a8);
                    iStack_100 = iStack_100 + (uint)uStack_e0 + iVar11;
                  }
                  else {
                    iStack_100 = iStack_100 + *(int *)(iVar10 + 0x98) / 2;
                  }
                }
              }
              if (iVar12 == iVar14 + 1) break;
              iVar14 = iVar14 + 1;
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c99150a) is written */
                    /* WARNING: Read-only address (ram,0x0c99150b) is written */
              iVar13 = *(int *)(iVar10 + 0x38);
            }
          }
        }
        *puVar25 = uStack_b8;
        *(undefined4 *)(iVar9 + 0x1c) = uStack_b4;
        *(undefined4 *)(iVar9 + 0x20) = uStack_b0;
        *(undefined4 *)(iVar9 + 0x24) = uStack_ac;
        uVar16 = uStack_b8;
      }
    }
  }
  else {
    uVar16 = func_0x0ca00358(0x2cdba13c,param_2);
    if (uVar16 == 1) {
      uVar28 = func_0x0ca004b0(param_2);
      iVar19 = (int)((ulonglong)uVar28 >> 0x20);
      uVar16 = (uint)uVar28;
      iVar10 = iVar9 + -0x16;
      bVar27 = SBORROW4(iVar10,0x19);
      iVar11 = 0xc9914f8;
      switch(iVar10) {
      case 5:
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c99150a) is written */
        uRam0c99150a = (undefined1)uVar28;
                    /* WARNING: Read-only address (ram,0x0c99150b) is written */
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
        uRam0c99150b = uRam0c99150a;
        *(undefined1 *)(iVar19 + 0x14) = uRam0c99150a;
        uVar2 = *(undefined1 *)(*(byte *)(iVar19 + 0x1f) + 0x1f);
        uVar7 = (undefined1)*(ushort *)(iVar9 + 0x38);
        *(undefined1 *)(*(ushort *)(iVar9 + 0x38) + 0x15) = uVar7;
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
        *(undefined1 *)(iVar9 + 3) = uVar7;
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
        *(undefined1 *)(iVar9 + 5) = uVar2;
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
        iVar10 = (int)param_2 << 0xe;
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
        param_2 = (undefined *)0x0;
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
      case 1:
      case 2:
      case 3:
      case 4:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x18:
        bVar4 = *(byte *)(iVar10 + 0x1e);
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
        *(ushort *)(iVar19 + 0x12) = (ushort)bVar4;
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
        *(ushort *)(*(byte *)(iVar19 + 0x1f) + 0x16) = (ushort)bVar4;
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
        *(ushort *)(iVar10 + 0x24) = (ushort)bVar4;
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
        *(short *)(iVar19 + 0x36) = (short)((int)param_2 << 6);
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
        uStack_90 = (uint)uRam000014ff;
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
        in_stack_000001e0 = uStack_90;
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
        *(short *)(iVar19 + 0x20) = (short)((int)param_2 << 10);
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
        puStack_80 = &stack0x00000190;
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
        iVar10 = 0;
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
        *(undefined2 *)(iVar19 + 0x20) = 0;
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
        uVar28 = CONCAT44(in_stack_000002c0,in_stack_000002c0);
      case 0x17:
        iVar19 = (int)((ulonglong)uVar28 >> 0x20);
        *(short *)(iVar19 + 0x20) = (short)uVar28;
                    /* WARNING: Read-only address (ram,0x0c9914fc) is written */
        uRam0c9914fc = (ushort)*(byte *)(iVar19 + 0x1f);
        *(short *)(iVar19 + 0x20) = (short)iVar10;
        *(ushort *)(iStack_130 + 4) = (ushort)*(byte *)(iVar19 + 0x1f);
        iVar11 = in_stack_00000270;
      case 0:
        *(short *)(iVar11 + 4) = (short)((int)param_2 << 10);
        *(ushort *)(iVar11 + 4) = (ushort)*(byte *)(iVar19 + 0x1f);
        *(undefined2 *)(iVar11 + 4) = 0;
        *(short *)(iVar19 + 0x20) = (short)(in_stack_000001a0 << 10);
        *(ushort *)(iVar11 + 4) = (ushort)*(byte *)(iVar19 + 0x1f);
        *(ushort *)(iVar11 + 4) = (ushort)*(byte *)(iVar19 + 0x1f);
        *(undefined2 *)(iVar19 + 0x20) = 0x19a8;
        *(ushort *)(iVar11 + 4) = (ushort)*(byte *)(iVar19 + 0x1f);
        *(ushort *)(iVar11 + 4) = (ushort)*(byte *)(iVar19 + 0x1f);
        param_2 = &UNK_0ca519d8;
        *(ushort *)(iVar11 + 4) = (ushort)*(byte *)(iVar19 + 0x1f);
        *(undefined2 *)(iVar19 + 0x20) = 0x19a8;
        *(ushort *)(iVar11 + 4) = (ushort)*(byte *)(iVar19 + 0x1f);
        uVar6 = *(undefined2 *)(*(byte *)(iVar19 + 0x1f) + 0x2e);
        *(ushort *)(iVar11 + 4) = (ushort)*(byte *)(iVar19 + 0x1f);
        *(undefined2 *)(iVar19 + 0x20) = uVar6;
        *(ushort *)(iVar11 + 4) = (ushort)*(byte *)(iVar19 + 0x1f);
        *(ushort *)(iVar11 + 4) = (ushort)*(byte *)(iVar19 + 0x1f);
      case 0x19:
        piVar18 = (int *)&stack0x000001c0;
        *(ushort *)(iVar11 + 4) = (ushort)in_stack_000001dc._3_1_;
        *(ushort *)(iVar11 + 4) = (ushort)in_stack_000001dc._3_1_;
        puVar25 = (uint *)&stack0x00000220;
        cVar3 = *(char *)(in_stack_000001dc._3_1_ + 0x1f);
        if (cVar3 == '\0') {
          *(ushort *)(iVar11 + 4) = (ushort)in_stack_000001dc._3_1_;
          return (uint)*(ushort *)(iStack_150 + 0x2e);
        }
        piVar20 = (int *)((int)param_2 << 0x12);
        *(ushort *)(iVar11 + 4) = (ushort)in_stack_000001dc._3_1_;
        puVar22 = (uint *)((int)param_2 << 10);
        *(ushort *)(iVar11 + 4) = (ushort)in_stack_000001dc._3_1_;
        if (cVar3 != '\0') {
          *(ushort *)(iVar11 + 4) = (ushort)in_stack_000001dc._3_1_;
          uVar23 = (ushort)in_stack_000001dc._3_1_;
code_r0x0ca516c8:
          *(ushort *)(iVar11 + 4) = uVar23;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        do {
          *piVar20 = iVar11;
          piVar20[1] = (int)puVar22;
          piVar20[2] = (uint)in_stack_000001dc._3_1_;
          bVar4 = *(byte *)((int)piVar18 + 0x1f);
          *(short *)(piVar18 + 8) = (short)(piVar20 + 3);
          *(ushort *)(iVar11 + 4) = (ushort)bVar4;
          piVar20[3] = (int)puVar22;
          piVar20[4] = (int)puVar25;
          piVar20[5] = (uint)bVar4;
          bVar4 = *(byte *)((int)piVar18 + 0x1f);
          puVar21 = (uint *)(uint)*(byte *)(bVar4 + 0x1f);
          *puVar21 = (uint)puVar25;
          puVar21[1] = (uint)bVar4;
          bVar4 = *(byte *)((int)piVar18 + 0x1f);
          *puVar22 = (uint)*(byte *)(bVar4 + 0x1f);
          puVar22[1] = (uint)bVar4;
          puVar21 = puVar22 + 2;
          bVar4 = *(byte *)((int)piVar18 + 0x1f);
          piVar17 = (int *)(uint)*(ushort *)(bVar4 + 0x2c);
          *puVar21 = (uint)puVar21;
          puVar22[3] = (uint)bVar4;
          bVar4 = *(byte *)((int)piVar18 + 0x1f);
          bVar5 = *(byte *)(bVar4 + 0x1f);
          *puVar21 = (uint)puVar21;
          puVar22[3] = (uint)puVar25;
          puVar22[4] = (uint)bVar4;
          *(short *)(piVar18 + 8) = (short)(piVar20 + 6);
          *(ushort *)(iVar11 + 4) = (ushort)*(byte *)((int)piVar18 + 0x1f);
          *puVar25 = (uint)bVar5;
          puVar25[1] = (uint)puVar25;
          piVar24 = (int *)(uint)*(byte *)((int)piVar18 + 0x1f);
          *(ushort *)(iVar11 + 4) = (ushort)*(byte *)((int)piVar18 + 0x1f);
          *piVar24 = iVar11;
          piVar24[1] = (int)(piVar20 + 6);
          piVar24[2] = (int)puVar21;
          *(ushort *)(iVar11 + 4) = (ushort)*(byte *)((int)piVar18 + 0x1f);
          iVar9 = *piVar17;
          *(short *)(piVar18 + 8) = (short)piVar17[1];
          *(ushort *)(iVar9 + 4) = (ushort)*(byte *)((int)piVar18 + 0x1f);
          puVar22 = puVar21;
code_r0x0ca51770:
          piVar17 = piVar18;
          piVar20 = (int *)*piVar17;
          iVar9 = piVar17[1];
          piVar18 = piVar17 + 4;
          puVar22 = (uint *)((int)puVar22 << 2);
          *(ushort *)(piVar20 + 1) = (ushort)*(byte *)((int)piVar17 + 0x2f);
          iVar11 = *piVar20;
          do {
            puVar25 = (uint *)((int)puVar22 << 10);
            *(short *)(iVar11 + 4) = (short)puVar25;
            iVar9 = *(int *)(iVar9 + 8);
            iVar11 = *(int *)(iVar9 + 0xc);
            puVar22 = *(uint **)(iVar9 + 0x14);
            piVar20 = (int *)**(undefined4 **)(iVar9 + 0x18);
            bVar4 = *(byte *)((int)piVar17 + 0x2f);
            do {
              bVar8 = puVar25 == (uint *)0x0;
              *(ushort *)(iVar11 + 4) = (ushort)bVar4;
              puVar25 = (uint *)&stack0x00000170;
              *(ushort *)(iVar11 + 4) = (ushort)*(byte *)((int)piVar17 + 0x2f);
              if (bVar8) goto code_r0x0ca517f0;
              bVar8 = ((uint)puVar22 & 0x4000000) != 0;
              *(ushort *)(iVar11 + 4) = (ushort)*(byte *)((int)piVar17 + 0x2f);
              if (bVar8) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              if (bVar8) goto code_r0x0ca51770;
              bVar4 = *(byte *)((int)piVar17 + 0x2f);
              puVar25 = (uint *)((int)puVar22 << 6);
              *(ushort *)(iVar11 + 4) = (ushort)bVar4;
              if ((int)puVar25 < 0) {
                *(ushort *)(iVar11 + 4) = (ushort)bVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              bVar4 = *(byte *)((int)piVar17 + 0x2f);
            } while ((int)puVar25 < 0);
            iVar9 = (int)puVar22 << 6;
            *(ushort *)(iVar11 + 4) = (ushort)*(byte *)((int)piVar17 + 0x2f);
          } while (-1 < iVar9);
          bVar4 = *(byte *)((int)piVar17 + 0x2f);
          piVar20 = (int *)((int)puVar22 << 10);
          *(ushort *)(iVar11 + 4) = (ushort)bVar4;
          if (bVar27) {
            *(ushort *)(iVar11 + 4) = (ushort)bVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca517f0:
          if (!bVar27) {
            software_interrupt(100);
            uVar23 = (ushort)((uint)puVar22 >> 10);
            *(ushort *)(iVar11 + 4) = uVar23;
            goto code_r0x0ca516c8;
          }
          uVar26 = (uint)*(byte *)((int)piVar17 + 0x2f);
          do {
            *(short *)(iVar11 + 4) = (short)uVar26;
            if (((uint)puVar22 & 0x40000) != 0 && ((uint)puVar22 & 0x3ffff) != 0) {
              *(short *)(piVar17 + 0xc) = (short)piVar20;
              *(short *)(iVar11 + 4) = (short)uVar26;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            uVar26 = (int)puVar22 << 0x12;
            *(undefined2 *)(iVar11 + 4) = 0;
          } while (uVar26 != 0 && (int)uVar26 < 0 == bVar27);
          bVar4 = *(byte *)(*(byte *)((int)piVar17 + 0x2f) + 0x1f);
          if (uVar26 != 0 && (int)uVar26 < 0 == bVar27) {
            *(ushort *)(iVar11 + 4) = (ushort)*(byte *)((int)piVar17 + 0x2f);
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0x34,0xca51814);
            (*pcVar1)();
          }
          *(short *)(iVar11 + 4) = (short)((uint)puVar22 >> 2);
          *piVar20 = (int)piVar20;
          piVar20[1] = (uint)bVar4;
          piVar20[2] = (int)puVar25;
          bVar4 = *(byte *)((int)piVar17 + 0x2f);
          *(short *)(piVar17 + 0xc) = (short)piVar20;
          *(ushort *)(iVar11 + 4) = (ushort)bVar4;
          *piVar20 = iVar11;
          piVar20[1] = (uint)bVar4;
          piVar20 = piVar20 + 2;
          in_stack_000001dc._3_1_ = *(byte *)((int)piVar17 + 0x2f);
        } while( true );
      }
    }
  }
  return uVar16;
}


