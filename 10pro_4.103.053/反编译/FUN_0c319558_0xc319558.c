// FUN_0c319558 @ 0xc319558  (thumb)

undefined4 FUN_0c319558(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auStack_104 [24];
  undefined1 auStack_ec [6];
  undefined2 auStack_e6 [87];
  undefined4 uStack_38;
  int iStack_2c;
  
  uVar13 = *(uint *)(param_5 + 0x80);
  if (uVar13 != 0) {
    uVar14 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
             uVar13 >> 0x18;
    uVar13 = 0;
    puVar12 = (uint *)(param_5 + 0x84);
    iStack_2c = param_2;
    do {
      while( true ) {
        uVar6 = puVar12[1];
        uVar10 = *puVar12;
        uVar7 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18;
        uVar9 = puVar12[2];
        uVar1 = uVar10 >> 0x18;
        uVar2 = (uVar10 >> 8 & 0xff) << 0x10;
        uVar3 = (uVar10 >> 0x10 & 0xff) << 8;
        uVar11 = uVar10 << 0x18 | uVar2 | uVar3 | uVar1;
        if ((param_4 < uVar7) ||
           (param_4 - uVar7 <
            (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
            uVar9 >> 0x18))) {
          if (iStack_2c != 0) {
            *(ushort *)(iStack_2c + 0x4a) =
                 ~((ushort)~(ushort)(((uint)*(ushort *)(iStack_2c + 0x4a) << 0x11) >> 0x10) >> 1);
          }
          iVar4 = FUN_0c31b608(auStack_ec,0xc4,0,0x2cbf605c);
          uVar5 = FUN_0c31b608(auStack_ec,iVar4 + 0x4f,iVar4,param_3);
          iVar4 = FUN_0c31b608(auStack_ec,0xc4,uVar5,0x2cbf6068);
          if ((((((uVar10 & 0xff) == 0x20) || ((uVar10 & 0xff) - 0x30 < 10)) ||
               (((uVar10 << 0x18 & 0xdf000000) >> 0x18) - 0x41 < 0x1a)) &&
              ((((uVar13 = (uVar11 << 8) >> 0x18, uVar13 == 0x20 || (uVar13 - 0x30 < 10)) ||
                (((uVar2 & 0xdf0000) >> 0x10) - 0x41 < 0x1a)) &&
               (((uVar13 = (uVar11 << 0x10) >> 0x18, uVar13 == 0x20 || (uVar13 - 0x30 < 10)) ||
                (((uVar3 & 0xdf00) >> 8) - 0x41 < 0x1a)))))) &&
             (((uVar1 == 0x20 || (uVar1 - 0x30 < 10)) || ((uVar1 & 0xdf) - 0x41 < 0x1a)))) {
            auStack_ec[iVar4] = 0x27;
            iVar8 = iVar4 + 8;
            auStack_ec[iVar4 + 1] = (char)uVar10;
            auStack_ec[iVar4 + 2] = (char)(uVar10 >> 8);
            auStack_ec[iVar4 + 3] = (char)(uVar10 >> 0x10);
            auStack_ec[iVar4 + 4] = (char)(uVar10 >> 0x18);
            auStack_ec[iVar4 + 5] = 0x27;
            *(undefined2 *)(auStack_ec + iVar4 + 6) = 0x203a;
          }
          else {
            uVar5 = FUN_0c31b660(auStack_104,auStack_ec,3,uVar11);
            uVar5 = FUN_0c31b608(auStack_ec,0xc4,iVar4,uVar5);
            iVar8 = FUN_0c31b608(auStack_ec,0xc4,uVar5,0x2cbf606c);
          }
          FUN_0c31b608(auStack_ec,0xc4,iVar8,0x2cbf6474);
          FUN_0c31bd10(param_1,auStack_ec);
          return 0;
        }
        if ((uVar6 & 0x3000000) == 0) break;
        uStack_38 = 0x2cbf6494;
        uVar13 = uVar13 + 1;
        FUN_0c3183f8(param_1,0,param_3);
        puVar12 = puVar12 + 3;
        if (uVar14 <= uVar13) {
          return 1;
        }
      }
      uVar13 = uVar13 + 1;
      puVar12 = puVar12 + 3;
    } while (uVar13 < uVar14);
  }
  return 1;
}


