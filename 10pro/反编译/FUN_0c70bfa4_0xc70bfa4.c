// FUN_0c70bfa4 @ 0xc70bfa4  (thumb)

byte FUN_0c70bfa4(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  
  do {
    pbVar9 = (byte *)((int)register0x00000054 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x14) = (undefined4 *)((int)register0x00000054 + 8);
    puVar8 = (undefined4 *)((int)register0x00000054 + -0x48);
    puVar10 = (undefined4 *)((int)register0x00000054 + -0x150);
    *(undefined4 **)(unaff_r7 + 0x18) = (undefined4 *)((int)register0x00000054 + -0x50);
    *(undefined4 **)(unaff_r7 + 0x10) = (undefined4 *)((int)register0x00000054 + -0x158);
    puVar6 = *(undefined4 **)(unaff_r7 + 0x14);
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r6;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x50);
    *puVar6 = *(undefined4 *)(unaff_r7 + 0xc);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)((int)register0x00000054 + -0x18) = uVar3;
    *(undefined4 *)register0x00000054 = uVar7;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r5;
    FUN_0c6f89de(puVar8);
    **(undefined4 **)(unaff_r7 + 0x18) = 0x100;
    func_0x0c4c8980(puVar10,0);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x18);
    *(undefined4 **)((int)register0x00000054 + -0x164) = puVar10;
    *(undefined4 *)((int)register0x00000054 + -0x160) = uVar3;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)((int)register0x00000054 + -0x168) = *(undefined4 *)(unaff_r7 + 0x50);
    iVar2 = FUN_0c6f8c84(puVar8,uVar3);
    **(int **)(unaff_r7 + 0x10) = iVar2;
    FUN_0c6f8a5a(puVar8);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    *(char *)(unaff_r7 + 0x25) = (char)iVar2;
    puVar6 = (undefined4 *)((int)register0x00000054 + -0x168);
    uVar5 = 0xf36c4a6a;
LAB_0c70bf26:
    while (uVar5 == 0xc1155723) {
      bVar1 = *(byte *)(unaff_r7 + 0x27) ^ *(byte *)(unaff_r7 + 0x26) |
              *(byte *)(unaff_r7 + 0x27) & *(byte *)(unaff_r7 + 0x26);
      uVar4 = 0x50c85df7;
      uVar5 = 0xfddd240e;
LAB_0c70bf9c:
      if ((bVar1 & 1) == 0) {
        uVar5 = uVar4;
      }
    }
    if (uVar5 < 0xc1155724) {
      if (uVar5 == 0x50c85df7) {
        puVar8 = puVar6 + -0x10;
        *(undefined4 **)(unaff_r7 + 8) = puVar6 + -0x12;
        *(undefined4 **)(unaff_r7 + 4) = puVar6 + -0x54;
        puVar6[-0x56] = *(undefined4 *)(unaff_r7 + 0xc);
        puVar6[-2] = unaff_r6;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x50);
        puVar6[2] = *(undefined4 *)(unaff_r7 + 0x1c);
        puVar6[-4] = uVar3;
        *puVar6 = unaff_r5;
        FUN_0c6f89de(puVar8);
        **(undefined4 **)(unaff_r7 + 8) = 0x100;
        func_0x0c4c8980(puVar6 + -0x52,0);
        uVar3 = *(undefined4 *)(unaff_r7 + 8);
        puVar6[-0x59] = puVar6 + -0x52;
        puVar6[-0x58] = uVar3;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x1c);
        puVar6[-0x5a] = *(undefined4 *)(unaff_r7 + 0x50);
        uVar3 = FUN_0c6f8c84(puVar8,uVar3);
        **(undefined4 **)(unaff_r7 + 4) = uVar3;
        FUN_0c6f8a5a(puVar8);
        puVar6 = puVar6 + -0x5a;
        uVar5 = 0xfddd240e;
      }
      else {
        if (uVar5 == 0xb1b1cd52) {
          return *pbVar9 & 1;
        }
        if (uVar5 == 0x49837ee6) {
          bVar1 = FUN_0c70b7ac(**(undefined4 **)(unaff_r7 + 0x14),puVar10,
                               **(undefined4 **)(unaff_r7 + 0x18),1);
          *pbVar9 = bVar1 & 1;
          goto LAB_0c70bf80;
        }
      }
      goto LAB_0c70bf26;
    }
    if (uVar5 == 0xf36c4a6a) {
      bVar1 = *(byte *)(unaff_r7 + 0x25);
      uVar4 = 0x49837ee6;
      uVar5 = 0xefcb9d7c;
      goto LAB_0c70bf9c;
    }
    if (uVar5 != 0xfddd240e) {
      if (uVar5 == 0xefcb9d7c) {
        FUN_0c4227b0(0x2cd91385,**(undefined4 **)(unaff_r7 + 0x10));
        *pbVar9 = 0;
LAB_0c70bf80:
        uVar5 = 0xb1b1cd52;
      }
      goto LAB_0c70bf26;
    }
    register0x00000054 = (BADSPACEBASE *)(puVar6 + -2);
  } while( true );
}


