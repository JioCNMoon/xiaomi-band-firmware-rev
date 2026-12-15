// FUN_0c1efb90 @ 0xc1efb90  (thumb)

undefined4 FUN_0c1efb90(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined2 *puStack_24;
  
  FUN_0ca4ef40(6,0,0x2cbd1b3c,0x2cbcb8a4,0x2cbd2354,0x2cd7b4a8);
  iVar4 = iRam200fe71c;
  if (iRam200fe71c != 0) {
    return 0;
  }
  FUN_0c1dcd28(8,0xc1ef77d);
  uVar2 = FUN_0c1d9c60();
  iRam200fe71c = FUN_0c34dd94(uVar2,0x2cd7b4dc);
  if (iRam200fe71c != 0) {
    FUN_0ca4ef40(6,0,0x2cbd2734,0x2cbcb8a4,0x2cbd2354,0x2cd7b4a8,iRam200fe71c);
    FUN_0ca4ef40(6,0,0x2cbd2764,0x2cbcb8a4,0x2cbd2354,0x2cd7b398);
    uStack_3c = 0x103;
    uStack_48 = 0x2cbd2790;
    iStack_34 = iVar4;
    iStack_30 = iVar4;
    uStack_2c = iVar4;
    uStack_44 = 0x2cbd27ac;
    iStack_28 = iVar4;
    uStack_40 = 0x2cbd27dc;
    uStack_38 = 0xc0;
    puVar3 = (undefined2 *)FUN_0ca57fd4(0x118);
    puStack_24 = puVar3;
    if (puVar3 != (undefined2 *)0x0) {
      puVar8 = (undefined4 *)0x2cd7b730;
      *(undefined1 *)(puVar3 + 1) = 1;
      uStack_2c = CONCAT22(0x118,(undefined2)uStack_2c);
      *puVar3 = 0x1522;
      puVar1 = (undefined4 *)((int)puVar3 + 3);
      do {
        puVar9 = puVar1;
        uVar2 = *puVar8;
        uVar5 = puVar8[1];
        uVar6 = puVar8[2];
        uVar7 = puVar8[3];
        bVar10 = puVar8 != (undefined4 *)0x2cd7b750;
        puVar8 = puVar8 + 4;
        *puVar9 = uVar2;
        puVar9[1] = uVar5;
        puVar9[2] = uVar6;
        puVar9[3] = uVar7;
        puVar1 = puVar9 + 4;
      } while (bVar10);
      *(undefined2 *)(puVar9 + 4) = *(undefined2 *)puVar8;
      *(undefined1 *)((int)puVar9 + 0x12) = uRam2cd7b762;
      func_0x0c595e30(puVar3 + 0x1b,0x2cd7b764,0x4a);
      func_0x0c595e30(puVar3 + 0x40,0x2cd7b7b0,0x98);
      uVar2 = FUN_0c1d9c60();
      iVar4 = FUN_0c34de40(uVar2,&uStack_48,0);
      FUN_0ca57f88(puStack_24);
      if (iVar4 != 0) {
        FUN_0ca4ef40(3,0,0x2cbcfe94,0x2cbcb8a4,0x2cbd2354,0x2cd7b398,iVar4);
        FUN_0ca4ef40(3,0,0x2cbd27f8,0x2cbcb8a4,0x2cbd2354,0x2cd7b4a8);
        return 0xffffffff;
      }
      return 0;
    }
    FUN_0ca3dfe4(0x2cbd23fc,0x2de,0);
  }
  FUN_0ca4ef40(3,0,0x2cbd2704,0x2cbcb8a4,0x2cbd2354,0x2cd7b4a8);
  return 0xffffffff;
}


