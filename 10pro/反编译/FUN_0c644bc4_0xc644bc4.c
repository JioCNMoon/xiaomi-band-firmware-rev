// FUN_0c644bc4 @ 0xc644bc4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c644bc4(int param_1,int param_2)

{
  short sVar1;
  undefined2 uVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  char *pcVar10;
  ushort *puVar11;
  uint uVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined4 uVar15;
  char cVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uStack_218;
  undefined1 uStack_20c;
  undefined1 uStack_20b;
  undefined1 uStack_20a;
  undefined1 uStack_209;
  undefined1 uStack_208;
  undefined1 auStack_204 [12];
  int iStack_1f8;
  undefined1 auStack_1f4 [4];
  ushort uStack_1f0;
  char *pcStack_1ec;
  char acStack_150 [4];
  undefined4 uStack_14c;
  ushort *puStack_148;
  uint uStack_144;
  ushort *puStack_140;
  ushort *puStack_13c;
  uint uStack_138;
  uint uStack_e0;
  
  FUN_0c70ddb8(auStack_204,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 4));
  iVar4 = FUN_0c70eb1c(auStack_204,0x2cdc3e04,auStack_1f4);
  if (iVar4 == 0) {
    if (iStack_1f8 == 0) {
      iStack_1f8 = 0x2cb77080;
    }
    FUN_0c130d20(3,0x2cc1236c,0x2cc10980,0x2cd49e58,iStack_1f8);
    FUN_0c70ec84(0x2cdc3e04,auStack_1f4);
    return;
  }
  uVar19 = 0;
  uVar12 = (uint)uStack_1f0;
  uStack_20c = 0;
  uStack_20b = 0;
  uStack_20a = 0;
  uStack_209 = 0;
  uStack_208 = 0;
  FUN_0c130d20(6,0x2cc12390,0x2cc10980,0x2cd49e58,uVar12);
  if (uVar12 != 0) {
    pcVar10 = pcStack_1ec;
    if (param_2 == 0) {
      uVar19 = 0;
      do {
        puVar11 = *(ushort **)(pcVar10 + 4);
        uVar17 = (uint)*puVar11;
        if ((byte)pcVar10[2] < 0xc) {
          cVar16 = *(char *)((byte)pcVar10[2] + 0x2cd49dac);
          if ((9 < (byte)(cVar16 - 2)) || (-1 < (int)((0x30bU >> (uint)(byte)(cVar16 - 2)) << 0x1f))
             ) goto LAB_0c644c58;
          uVar2 = 5;
          puVar7 = *(ushort **)(pcVar10 + 0x10);
          puVar14 = (undefined2 *)&uStack_20c;
          if (*(short *)(pcVar10 + 0xc) != 6) goto LAB_0c644c6c;
LAB_0c644cd0:
          iVar4 = FUN_0c2234c8(0,acStack_150);
          uVar18 = uStack_e0;
          if (-1 < iVar4) {
            sVar1 = *(short *)(pcVar10 + 0xc);
            uVar9 = *(undefined4 *)(pcVar10 + 0x10);
            func_0x0c4c8980(acStack_150,0,0x20);
            uStack_14c = 0xffffffff;
            acStack_150[0] = cVar16;
            puStack_148 = puVar11 + 1;
            uStack_144 = uVar17;
            if (sVar1 == 6) {
              FUN_0c130d20(6,0x2cc123ac,0x2cc10980,0x2cd49e58,uVar9);
            }
            goto LAB_0c644c70;
          }
          puVar6 = (undefined4 *)FUN_0c1245bc();
          uVar15 = *puVar6;
          puVar6 = (undefined4 *)FUN_0c1245bc();
          uVar9 = FUN_0c1306fc(*puVar6);
          FUN_0c130d20(3,0x2cc123c8,0x2cc10980,0x2cd49e58,uVar15,uVar9,
                       *(undefined4 *)(pcVar10 + 0x10));
        }
        else {
          cVar16 = '\0';
LAB_0c644c58:
          puVar13 = *(undefined2 **)(pcVar10 + 8);
          if (puVar13 == (undefined2 *)0x0) {
            puVar14 = (undefined2 *)0x0;
            uVar2 = 0;
          }
          else {
            puVar14 = puVar13 + 1;
            uVar2 = *puVar13;
          }
          puVar7 = *(ushort **)(pcVar10 + 0x10);
          if (*(short *)(pcVar10 + 0xc) == 6) goto LAB_0c644cd0;
LAB_0c644c6c:
          uVar18 = (uint)*puVar7;
LAB_0c644c70:
          uVar9 = FUN_0c6469d0();
          FUN_0c712eb8(uVar9,cVar16,puVar11 + 1,uVar17,puVar14,uVar2,uVar18);
        }
        uVar19 = uVar19 + 1;
        pcVar10 = pcVar10 + 0x14;
      } while (uVar12 != uVar19);
    }
    else {
      do {
        puVar11 = *(ushort **)(pcVar10 + 4);
        uVar17 = (uint)*puVar11;
        if ((byte)pcVar10[2] < 0xc) {
          cVar16 = *(char *)((byte)pcVar10[2] + 0x2cd49dac);
          if ((9 < (byte)(cVar16 - 2)) || (-1 < (int)((0x30bU >> (uint)(byte)(cVar16 - 2)) << 0x1f))
             ) goto LAB_0c644d44;
          uVar2 = 5;
          puVar7 = *(ushort **)(pcVar10 + 0x10);
          puVar14 = (undefined2 *)&uStack_20c;
          if (*(short *)(pcVar10 + 0xc) != 6) goto LAB_0c644d60;
LAB_0c644e2a:
          iVar4 = FUN_0c2234c8(0,acStack_150,puVar7);
          if (-1 < iVar4) {
            uStack_218 = uStack_e0;
            sVar1 = *(short *)(pcVar10 + 0xc);
            puVar7 = *(ushort **)(pcVar10 + 0x10);
            func_0x0c4c8980(acStack_150,0,0x20);
            acStack_150[0] = cVar16;
            puVar3 = puVar7;
            if (sVar1 != 6) goto LAB_0c644d80;
            goto LAB_0c644d8e;
          }
          puVar6 = (undefined4 *)FUN_0c1245bc();
          uVar15 = *puVar6;
          puVar6 = (undefined4 *)FUN_0c1245bc();
          uVar9 = FUN_0c1306fc(*puVar6);
          FUN_0c130d20(3,0x2cc123c8,0x2cc10980,0x2cd49e58,uVar15,uVar9,
                       *(undefined4 *)(pcVar10 + 0x10));
        }
        else {
          cVar16 = '\0';
LAB_0c644d44:
          puVar13 = *(undefined2 **)(pcVar10 + 8);
          if (puVar13 == (undefined2 *)0x0) {
            puVar14 = (undefined2 *)0x0;
            uVar2 = 0;
          }
          else {
            puVar14 = puVar13 + 1;
            uVar2 = *puVar13;
          }
          puVar7 = *(ushort **)(pcVar10 + 0x10);
          if (*(short *)(pcVar10 + 0xc) == 6) goto LAB_0c644e2a;
LAB_0c644d60:
          uStack_218 = (uint)*puVar7;
          func_0x0c4c8980(acStack_150,0);
LAB_0c644d80:
          puStack_13c = puVar7 + 1;
          uStack_138 = (uint)*puVar7;
          puVar7 = (ushort *)0x0;
          acStack_150[0] = cVar16;
          puVar3 = puStack_140;
LAB_0c644d8e:
          puStack_140 = puVar3;
          cVar16 = acStack_150[0];
          uStack_14c = 0xffffffff;
          puVar11 = puVar11 + 1;
          iVar4 = _FUN_0c644ed4;
          if (*pcVar10 == '\0') {
            iVar4 = 0;
          }
          if (pcVar10[1] == '\0') {
            puVar8 = (undefined *)0x0;
          }
          else {
            puVar8 = &UNK_0c7047b9;
          }
          puStack_148 = puVar11;
          uStack_144 = uVar17;
          FUN_0c644af8(acStack_150);
          uVar9 = FUN_0c6469d0();
          iVar5 = FUN_0c712ddc(uVar9,cVar16,puVar11,uVar17,puVar14,uVar2,uStack_218,iVar4,puVar8);
          if (iVar5 != 0) {
            FUN_0c644688(cVar16,puVar11,uVar17);
            FUN_0c130d20(3,0x2cc123f8,0x2cc10980,0x2cd49de0,iVar5);
            if (iVar4 != 0) {
              FUN_0c64481c(puVar7,cVar16,iVar5);
            }
            if (puVar8 != (undefined *)0x0) {
              FUN_0c64472c(puVar7,cVar16,0,1);
            }
          }
        }
        uVar19 = uVar19 + 1;
        pcVar10 = pcVar10 + 0x14;
      } while (uVar12 != uVar19);
    }
  }
  FUN_0c70ec84(0x2cdc3e04,auStack_1f4);
  return;
}


