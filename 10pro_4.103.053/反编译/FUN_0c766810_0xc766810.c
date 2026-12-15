// FUN_0c766810 @ 0xc766810  (thumb)

void FUN_0c766810(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 uStack_f4;
  undefined1 uStack_f3;
  undefined1 uStack_f2;
  uint uStack_f0;
  uint uStack_ec;
  undefined4 auStack_a8 [16];
  undefined4 auStack_68 [17];
  
  uVar3 = (uint)*(byte *)(iRam2010e020 + 0x6d);
  FUN_0ca4ef40(6,0,0x2cc8b6bc,0x2cc8b690,0x2cddbe18,uVar3);
  iVar7 = iRam2010e020;
  uVar8 = (uint)*(byte *)(iRam2010e020 + 0x6d);
  if (uVar8 == 0xff) {
    uVar8 = 0;
  }
  if (*(short *)(iRam2010e020 + 0x70) != 0) {
    func_0x0c596e18(&uStack_f4,0,0xcc);
    uStack_f4 = 4;
    iVar5 = *(int *)(iVar7 + 0x74) + uVar8 * 0x188;
    uStack_f0 = (uint)*(ushort *)(iVar5 + 0x84);
    uStack_f3 = *(undefined1 *)(iVar5 + 0x82);
    uStack_f2 = *(undefined1 *)(iVar5 + 0x83);
    uStack_ec = (uint)*(ushort *)(iVar5 + 0x86);
    puVar9 = auStack_a8;
    puVar10 = (undefined4 *)(iVar5 + 0x88);
    do {
      uVar1 = *puVar10;
      uVar2 = puVar10[1];
      uVar4 = puVar10[2];
      uVar6 = puVar10[3];
      puVar10 = puVar10 + 4;
      *puVar9 = uVar1;
      puVar9[1] = uVar2;
      puVar9[2] = uVar4;
      puVar9[3] = uVar6;
      puVar9 = puVar9 + 4;
    } while (puVar10 != (undefined4 *)(iVar5 + 200));
    iVar7 = *(int *)(iVar7 + 0x74) + uVar8 * 0x188;
    puVar10 = (undefined4 *)(iVar7 + 200);
    puVar9 = auStack_68;
    do {
      uVar1 = *puVar10;
      uVar2 = puVar10[1];
      uVar4 = puVar10[2];
      uVar6 = puVar10[3];
      puVar10 = puVar10 + 4;
      *puVar9 = uVar1;
      puVar9[1] = uVar2;
      puVar9[2] = uVar4;
      puVar9[3] = uVar6;
      puVar9 = puVar9 + 4;
    } while (puVar10 != (undefined4 *)(iVar7 + 0x108));
    FUN_0ca4ef40(6,0,0x2cc8b7a4,0x2cc8b690,0x2cddbd40,uVar8,uStack_f3,uStack_f2,auStack_a8,
                 auStack_68);
    FUN_0c8f9174(&uStack_f4);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc8b794,0x2cc8b690,0x2cddbd40,uVar3);
  return;
}


