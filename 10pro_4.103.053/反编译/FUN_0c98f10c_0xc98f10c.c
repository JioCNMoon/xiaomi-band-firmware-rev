// FUN_0c98f10c @ 0xc98f10c  (thumb)

undefined4 FUN_0c98f10c(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  byte *unaff_r5;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  int unaff_r7;
  int unaff_r8;
  byte *pbVar14;
  uint unaff_r9;
  undefined4 unaff_r10;
  uint *puVar15;
  int iVar16;
  
  *param_2 = param_4 + 1;
  if (0 < param_4 + 1) {
    iVar16 = 0;
    *(undefined4 *)(unaff_r7 + 4) = unaff_r10;
    puVar15 = *(uint **)(unaff_r7 + 0x698);
    *(int *)(unaff_r7 + 0x69c) = unaff_r8;
    do {
      pbVar12 = (byte *)(unaff_r7 + 0x28);
      pbVar14 = (byte *)(unaff_r7 + 0x2c);
      pbVar13 = (byte *)(unaff_r7 + 0x38);
      do {
        bVar1 = FUN_0c98ea70(unaff_r7 + 0x30,0);
        *pbVar14 = bVar1 ^ *pbVar12;
        bVar1 = FUN_0c98e3dc(*(undefined4 *)(unaff_r7 + 0x30));
        pbVar7 = pbVar12 + 1;
        bVar2 = FUN_0c98e4c0(*pbVar12);
        *pbVar13 = bVar2 ^ bVar1;
        pbVar12 = pbVar7;
        pbVar14 = pbVar14 + 1;
        pbVar13 = pbVar13 + 1;
      } while (pbVar7 != (byte *)(unaff_r7 + 0x2c));
      func_0x0c596e18(unaff_r7 + 0x50,0,0x108);
      iVar3 = FUN_0c98ebb8(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x2c,0x20,unaff_r7 + 0x38);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      uVar5 = *puVar15;
      FUN_0c98e9fc(unaff_r7 + 0x30,(uint)*(byte *)((int)puVar15 + 5),
                   (uint)*(byte *)((int)puVar15 + 5) |
                   ((uint)(byte)puVar15[1] | ((uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << 8) <<
                   8,(uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10) >> 0x10);
      uVar5 = *(uint *)(unaff_r7 + 0x50);
      uVar11 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
               uVar5 >> 0x18;
      uVar5 = FUN_0c98eaec(unaff_r7 + 0x30,puVar15[3] ^ uVar11,1);
      *(uint *)(unaff_r7 + 8) = uVar5 ^ uVar11;
      pbVar12 = (byte *)(unaff_r7 + 0x48);
      pbVar14 = (byte *)(unaff_r7 + 0x20);
      pbVar13 = (byte *)(unaff_r7 + 0x40);
      do {
        pbVar7 = pbVar14 + 1;
        bVar1 = *pbVar14;
        bVar2 = FUN_0c98ea70(unaff_r7 + 0x30,bVar1,0);
        *pbVar13 = bVar2 ^ bVar1;
        bVar2 = FUN_0c98e3dc(*(undefined4 *)(unaff_r7 + 0x30));
        bVar1 = FUN_0c98e4c0(bVar1);
        *pbVar12 = bVar1 ^ bVar2;
        pbVar12 = pbVar12 + 1;
        pbVar14 = pbVar7;
        pbVar13 = pbVar13 + 1;
      } while ((byte *)(unaff_r7 + 0x24) != pbVar7);
      uVar5 = FUN_0c98eb74(*(undefined4 *)(unaff_r7 + 8),0x20);
      pbVar14 = (byte *)(unaff_r7 + 0x4b);
      pbVar12 = (byte *)(unaff_r7 + 0x43);
      *(uint **)(unaff_r7 + 8) = puVar15;
      do {
        uVar5 = FUN_0c98eb74(uVar5,8);
        bVar1 = FUN_0c98ea70(unaff_r7 + 0x30,0);
        pbVar12 = pbVar12 + 1;
        *pbVar12 = bVar1 ^ (byte)uVar5;
        bVar1 = FUN_0c98e3dc(*(undefined4 *)(unaff_r7 + 0x30));
        bVar2 = FUN_0c98e4c0(uVar5 & 0xff);
        pbVar14 = pbVar14 + 1;
        *pbVar14 = bVar2 ^ bVar1;
      } while (pbVar12 != unaff_r5);
      puVar15 = *(uint **)(unaff_r7 + 8);
      func_0x0c596e18(unaff_r7 + 0x50,0,0x108);
      iVar3 = FUN_0c98ebb8(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x40,0x40,unaff_r7 + 0x48);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      unaff_r9 = FUN_0c98eb74(uVar5,0x20);
      uVar5 = FUN_0c98eaec(unaff_r7 + 0x30,0,0);
      uVar11 = *(uint *)(unaff_r7 + 0x50);
      if (unaff_r9 !=
          (uVar5 ^ (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                   uVar11 >> 0x18))) {
        FUN_0ca4ef40(6,0,0x2ccf1a64,0x2ccf17b4);
        return 0xffffffff;
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 < iRam2011db30);
    unaff_r10 = *(undefined4 *)(unaff_r7 + 4);
    unaff_r8 = *(int *)(unaff_r7 + 0x69c);
  }
  *(char *)(unaff_r7 + 0x25) = (char)*(undefined4 *)(unaff_r7 + 0x10);
  *(char *)(unaff_r7 + 0x24) = 'a' - (char)*(undefined4 *)(unaff_r7 + 0xc);
  *(undefined2 *)(unaff_r7 + 0x28) = *(undefined2 *)(unaff_r7 + 0x24);
  FUN_0c98e480(unaff_r7 + 0x28,2);
  pbVar12 = (byte *)(unaff_r7 + 0x28);
  pbVar14 = (byte *)(unaff_r7 + 0x2c);
  pbVar13 = (byte *)(unaff_r7 + 0x38);
  do {
    bVar1 = FUN_0c98ea70(unaff_r7 + 0x30,0);
    *pbVar14 = *pbVar12 ^ bVar1;
    bVar1 = FUN_0c98e3dc(*(undefined4 *)(unaff_r7 + 0x30));
    pbVar7 = pbVar12 + 1;
    bVar2 = FUN_0c98e4c0(*pbVar12);
    *pbVar13 = bVar2 ^ bVar1;
    pbVar12 = pbVar7;
    pbVar14 = pbVar14 + 1;
    pbVar13 = pbVar13 + 1;
  } while ((byte *)(unaff_r7 + 0x2c) != pbVar7);
  func_0x0c596e18(unaff_r7 + 0x50,0,0x108);
  func_0x0c596e18(unaff_r7 + 0x158,0,0x108);
  puVar8 = *(undefined4 **)(unaff_r7 + 0x14);
  iVar16 = FUN_0c98ebb8(puVar8,unaff_r7 + 0x2c,0x20,unaff_r7 + 0x38);
  if (iVar16 != 0) {
    return 0xffffffff;
  }
  (*(code *)puVar8[3])(0,*puVar8);
  iVar16 = *(int *)(unaff_r7 + 0x6a4);
  *(uint *)(unaff_r7 + 0x14) =
       CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(unaff_r7 + 0x50),*(undefined1 *)(unaff_r7 + 0x51))
                         ,*(undefined1 *)(unaff_r7 + 0x52)),*(undefined1 *)(unaff_r7 + 0x53));
  puVar9 = (undefined1 *)(iVar16 + 0xf);
  puVar10 = (undefined1 *)(unaff_r7 + 0x50);
  pbVar12 = (byte *)(unaff_r7 + 0x158);
  do {
    iVar3 = FUN_0c98e4c0(*puVar10);
    iVar3 = iVar3 - (uint)*pbVar12;
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    puVar9 = puVar9 + 1;
    *puVar9 = (char)iVar3;
    puVar10 = puVar10 + 1;
    pbVar12 = pbVar12 + 1;
  } while (puVar9 != (undefined1 *)(iVar16 + 0x12));
  puVar8 = *(undefined4 **)(unaff_r7 + 0x6a4);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x14);
  *puVar8 = *(undefined4 *)(unaff_r8 + 0x14);
  uVar6 = *(undefined4 *)(unaff_r8 + 0x1c);
  puVar8[3] = uVar4;
  puVar8[1] = uVar6;
  puVar8[2] = unaff_r9;
  return unaff_r10;
}


