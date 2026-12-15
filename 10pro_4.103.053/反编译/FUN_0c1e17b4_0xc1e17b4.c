// FUN_0c1e17b4 @ 0xc1e17b4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1e15c6) */
/* WARNING: Removing unreachable block (ram,0x0c1e15ce) */
/* WARNING: Removing unreachable block (ram,0x0c1e15e0) */
/* WARNING: Removing unreachable block (ram,0x0c1e15e6) */
/* WARNING: Removing unreachable block (ram,0x0c1e15ec) */
/* WARNING: Removing unreachable block (ram,0x0c1e15fa) */
/* WARNING: Removing unreachable block (ram,0x0c1e15da) */
/* WARNING: Removing unreachable block (ram,0x0c1e1626) */
/* WARNING: Removing unreachable block (ram,0x0c1e162e) */
/* WARNING: Removing unreachable block (ram,0x0c1e1724) */
/* WARNING: Removing unreachable block (ram,0x0c1e1636) */
/* WARNING: Removing unreachable block (ram,0x0c1e164e) */
/* WARNING: Removing unreachable block (ram,0x0c1e1684) */
/* WARNING: Removing unreachable block (ram,0x0c1e1738) */
/* WARNING: Removing unreachable block (ram,0x0c1e1690) */

void FUN_0c1e17b4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uStack_180;
  ushort *puStack_17c;
  undefined1 uStack_178;
  undefined1 uStack_177;
  undefined1 uStack_176;
  undefined1 uStack_175;
  undefined1 uStack_174;
  undefined1 auStack_170 [112];
  uint uStack_100;
  uint uStack_fc;
  
  uVar5 = 0;
  uVar4 = (uint)*(ushort *)(param_3 + 4);
  iVar8 = *(int *)(param_3 + 8);
  uStack_178 = 0;
  uStack_177 = 0;
  uStack_176 = 0;
  uStack_175 = 0;
  uStack_174 = 0;
  piVar7 = piRam200cec88;
  if (piRam200cec88 != (int *)0x200cec88) {
    do {
      piVar7 = (int *)*piVar7;
      uVar5 = uVar5 + 1;
    } while (piVar7 != (int *)0x200cec88);
  }
  FUN_0ca4ef40(6,0,0x2cbce274,0x2cbcb8a4,0x2cbcd8d8,0x2cd78af8,uVar4,uVar5);
  if (uVar4 != 0) {
    uVar14 = 0;
    do {
      puVar10 = *(ushort **)(iVar8 + 4);
      uVar11 = (uint)*puVar10;
      if (*(byte *)(iVar8 + 2) < 0xd) {
        bVar9 = *(byte *)(*(byte *)(iVar8 + 2) + 0x2cd78aac);
        if ((bVar9 < 2) || (bVar9 == 6)) goto LAB_0c1e14e2;
        puStack_17c = (ushort *)&uStack_178;
        uVar12 = 5;
        puVar6 = *(ushort **)(iVar8 + 0x10);
        uVar13 = 5;
        if (*(short *)(iVar8 + 0xc) != 6) goto LAB_0c1e14f8;
LAB_0c1e157c:
        iVar2 = FUN_0c2804f8(0,auStack_170);
        if (-1 < iVar2) {
          uVar15 = uStack_100;
          uVar16 = uStack_fc;
          FUN_0ca4ef40(6,0,0x2cbce2c8,0x2cbcb8a4,0x2cbcd8d8,0x2cd78af8,bVar9,uVar5,uStack_100,
                       uStack_fc,uVar11,uVar13,*(undefined4 *)(iVar8 + 0x10),uVar11,puVar10 + 1);
          uStack_180 = uStack_100;
          uVar12 = uVar13;
          goto LAB_0c1e1522;
        }
        puVar3 = (undefined4 *)FUN_0ca40254();
        uVar1 = *puVar3;
        puVar3 = (undefined4 *)FUN_0ca40254();
        uVar5 = FUN_0ca4e8c0(*puVar3);
        FUN_0ca4ef40(3,0,0x2cbce294,0x2cbcb8a4,0x2cbcd8d8,0x2cd78af8,uVar1,uVar5,
                     *(undefined4 *)(iVar8 + 0x10));
      }
      else {
        bVar9 = 0;
LAB_0c1e14e2:
        puVar6 = *(ushort **)(iVar8 + 8);
        if (puVar6 == (ushort *)0x0) {
          uVar12 = 0;
          puStack_17c = (ushort *)0x0;
        }
        else {
          puStack_17c = puVar6 + 1;
          uVar12 = (uint)*puVar6;
        }
        puVar6 = *(ushort **)(iVar8 + 0x10);
        uVar13 = uVar12;
        if (*(short *)(iVar8 + 0xc) == 6) goto LAB_0c1e157c;
LAB_0c1e14f8:
        uVar5 = (uint)*puVar6;
        uVar15 = uVar11;
        uVar16 = uVar12;
        FUN_0ca4ef40(6,0,0x2cbce314,0x2cbcb8a4,0x2cbcd8d8,0x2cd78af8,bVar9,uVar5,uVar11,uVar12);
        uStack_180 = (uint)**(ushort **)(iVar8 + 0x10);
LAB_0c1e1522:
        if (*(short *)(iVar8 + 0xc) == 6) {
          FUN_0ca4ef40(6,0,0x2cbce378,0x2cbcb8a4,0x2cbcd8d8,0x2cd78af8,*(undefined4 *)(iVar8 + 0x10)
                       ,uVar5,uVar15,uVar16);
        }
        uVar1 = FUN_0c1daefc();
        FUN_0caada64(uVar1,bVar9,puVar10 + 1,uVar11,puStack_17c,uVar12,uStack_180);
      }
      uVar14 = uVar14 + 1;
      iVar8 = iVar8 + 0x14;
    } while (uVar4 != uVar14);
  }
  return;
}


