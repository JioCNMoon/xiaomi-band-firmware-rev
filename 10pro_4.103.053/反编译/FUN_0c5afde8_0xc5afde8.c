// FUN_0c5afde8 @ 0xc5afde8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c5afde8(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  char cVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  int iVar22;
  undefined4 *puVar23;
  uint uStack_40;
  undefined4 *puStack_38;
  undefined4 auStack_2c [2];
  
  cVar12 = *(char *)(param_2 + 0x1f);
  if ((cVar12 == '\0') && (*(short *)((int)param_1 + 0x1b6) != 0)) {
    *(undefined1 *)(param_1 + 0x6d) = 1;
  }
  else if (*(char *)(param_1 + 0x6d) == '\0') goto LAB_0c5afe0a;
  *(undefined2 *)(param_1[3] + 0xd0) = 0xffff;
  *(undefined2 *)(param_1[3] + 0xca) = 2;
  cVar12 = *(char *)(param_2 + 0x1f);
LAB_0c5afe0a:
  uVar4 = (uint)*(ushort *)((int)param_1 + 0x1b6);
  uVar2 = (uint)*(ushort *)(param_1[3] + 0xca);
  uVar15 = (uint)*(ushort *)(param_1[3] + 0xd0);
  puVar7 = (undefined4 *)0x2cc37ed8;
  FUN_0ca4ef40(6,0,0x2cc37ed8,0x2cc37010,cVar12,uVar4,uVar15,uVar2);
  *(undefined2 *)((int)param_1 + 0x1b6) = 0;
  puVar13 = (undefined4 *)0x0;
  puVar16 = (undefined4 *)0x0;
  puVar21 = (undefined4 *)0x0;
  uStack_40 = 0;
  puStack_38 = param_1;
  do {
    uVar18 = (uint)*(byte *)((int)puStack_38 + 0x26);
    if (uVar18 != 0) {
      puVar20 = puStack_38;
      if (puVar21 == puVar16) {
        uVar19 = 0;
        puVar14 = puVar13;
        goto LAB_0c5affd8;
      }
      if (puVar16 != (undefined4 *)0x0) {
        uVar19 = 0;
        goto LAB_0c5afe7e;
      }
      puVar16 = (undefined4 *)0x10;
      uVar19 = 0;
      while (uVar19 = uVar19 + 1, uVar18 != uVar19) {
        while (puVar20 = puVar20 + 4, puVar14 = puVar13, puVar16 != puVar21) {
LAB_0c5afe7e:
          uVar19 = uVar19 + 1;
          uVar5 = puVar20[10];
          puVar7 = (undefined4 *)puVar20[0xb];
          uVar8 = puVar20[0xc];
          *puVar16 = puVar20[9];
          puVar16[1] = uVar5;
          puVar16[2] = puVar7;
          puVar16[3] = uVar8;
          puVar16 = puVar16 + 4;
          if (uVar18 == uVar19) goto LAB_0c5afe98;
        }
LAB_0c5affd8:
        iVar17 = (int)puVar16 - (int)puVar14;
        uVar9 = (iVar17 >> 4) + 1;
        if (0xfffffff < uVar9) {
          uVar1 = FUN_0ca47fd4();
          *(undefined1 *)puVar7 = uVar1;
          software_bkpt(0x59);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar6 = (int)puVar21 - (int)puVar14;
        puVar7 = (undefined4 *)((int)uVar6 >> 4);
        if (uVar6 < 0x7fffffe1) {
          if ((uint)((int)puVar7 * 2) < uVar9) {
            iVar22 = iVar17 + 0x10;
            goto LAB_0c5b0002;
          }
          if (((uint)puVar7 & 0x7fffffff) != 0) {
            iVar22 = (int)puVar7 << 5;
            goto LAB_0c5b0002;
          }
          iVar3 = 0;
          puVar21 = (undefined4 *)0x0;
        }
        else {
          iVar22 = -0x10;
LAB_0c5b0002:
          iVar3 = FUN_0c9c1e5c(iVar22);
          puVar21 = (undefined4 *)(iVar22 + iVar3);
        }
        puVar10 = (undefined4 *)(iVar3 + iVar17);
        if (puVar10 != (undefined4 *)0x0) {
          uVar5 = puVar20[10];
          puVar7 = (undefined4 *)puVar20[0xb];
          uVar8 = puVar20[0xc];
          *puVar10 = puVar20[9];
          puVar10[1] = uVar5;
          puVar10[2] = puVar7;
          puVar10[3] = uVar8;
        }
        puVar13 = puVar10;
        if (puVar14 != puVar16) {
          puVar7 = puVar10;
          puVar13 = puVar16;
          do {
            puVar23 = puVar7 + -4;
            uVar5 = puVar13[-3];
            uVar8 = puVar13[-2];
            uVar11 = puVar13[-1];
            *puVar23 = puVar13[-4];
            puVar7[-3] = uVar5;
            puVar7[-2] = uVar8;
            puVar7[-1] = uVar11;
            puVar7 = puVar23;
            puVar13 = puVar13 + -4;
          } while (puVar23 != (undefined4 *)(((int)puVar14 - (int)puVar16) + (int)puVar10));
          puVar7 = puVar10;
          puVar13 = (undefined4 *)
                    ((int)puVar10 +
                    ~((uint)((int)puVar16 + (-0x10 - (int)puVar14)) & 0xfffffff0 ^ 0xf));
        }
        if (puVar14 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar14,uVar6);
        }
        puVar16 = puVar10 + 4;
      }
    }
LAB_0c5afe98:
    uStack_40 = uStack_40 + uVar18 & 0xff;
    puVar7 = puStack_38 + 0x14;
    puStack_38 = puVar7;
  } while (param_1 + 100 != puVar7);
  FUN_0ca4ef40(6,0,0x2cc37f1c,0x2cc37010,uStack_40,uVar4,uVar15,uVar2);
  uVar4 = (int)puVar16 - (int)puVar13;
  auStack_2c[0] = 0xc5abe59;
  uVar2 = (int)uVar4 >> 4;
  if (puVar16 == puVar13) {
    FUN_0c5ae518(puVar13,puVar13,auStack_2c,0,1);
  }
  else {
    FUN_0c5ae518(puVar13,puVar16,auStack_2c,(0x1f - LZCOUNT(uVar2)) * 2,1);
    puVar7 = puVar13;
    uVar15 = 0;
    do {
      uVar18 = uVar15 + 1;
      FUN_0ca4ef40(6,0,0x2cc37f38,0x2cc37010,uVar15,*(undefined2 *)(puVar7 + 1),
                   *(undefined1 *)puVar7,*(undefined1 *)((int)puVar7 + 1),
                   *(undefined1 *)(puVar7 + 3),puVar7[2]);
      if (uVar18 == 5) break;
      puVar7 = puVar7 + 4;
      uVar15 = uVar18;
    } while (uVar18 < uVar2);
  }
  if (uVar2 == 0) {
    if (puVar13 == (undefined4 *)0x0) {
      return 0;
    }
  }
  else {
    *(undefined2 *)(param_1[3] + 0xd4) = *(undefined2 *)(puVar13 + 1);
    *(undefined4 *)(param_1[3] + 0xe0) = puVar13[2];
    if (uVar4 != 0x10) {
      *(undefined2 *)(param_1[3] + 0xd6) = *(undefined2 *)(puVar13 + 5);
      *(undefined4 *)(param_1[3] + 0xe4) = puVar13[6];
      if (0x20 < uVar4) {
        *(undefined2 *)(param_1[3] + 0xd8) = *(undefined2 *)(puVar13 + 9);
        *(undefined4 *)(param_1[3] + 0xe8) = puVar13[10];
        if (0x30 < uVar4) {
          *(undefined2 *)(param_1[3] + 0xda) = *(undefined2 *)(puVar13 + 0xd);
          *(undefined4 *)(param_1[3] + 0xec) = puVar13[0xe];
          if (0x40 < uVar4) {
            *(undefined2 *)(param_1[3] + 0xdc) = *(undefined2 *)(puVar13 + 0x11);
            *(undefined4 *)(param_1[3] + 0xf0) = puVar13[0x12];
          }
        }
      }
    }
  }
  FUN_0c9c1eac(puVar13,(int)puVar21 - (int)puVar13);
  return 0;
}


