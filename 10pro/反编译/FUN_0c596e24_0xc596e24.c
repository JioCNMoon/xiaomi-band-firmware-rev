// FUN_0c596e24 @ 0xc596e24  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c596e24(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  uint uVar8;
  undefined4 *puVar9;
  int iVar11;
  ushort *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  ushort *puStack_b8;
  undefined4 *puStack_b4;
  uint uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  ushort auStack_9c [4];
  ushort uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint auStack_7c [5];
  undefined1 auStack_68 [68];
  undefined4 *puVar10;
  
  if (!SBORROW4(unaff_r4,0xbd)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_1 != 0) {
    uVar2 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c8628(uVar2,0x1e0);
    func_0x0c4c9188(uVar2,9,0);
    if (*(byte *)(iRam2011eb4c + 9) == 2) {
      func_0x0c4c7fa0(uVar2,0x2cbe2738);
    }
    else if (*(byte *)(iRam2011eb4c + 9) - 4 < 2) {
      func_0x0c4c7fa0(uVar2,0x2cbe38e4);
    }
    else {
      func_0x0c4c7fa0(uVar2,0x2cbe3810);
    }
    uVar8 = 0;
    uVar2 = FUN_0c125c38(0x2cbe39c4);
    uVar2 = FUN_0c40a6c4(param_1,uVar2,0,0,0);
    FUN_0c40a9a4(uVar2,0xffffff);
    func_0x0c4c83f8(uVar2,0,0);
    func_0x0c4c8960(param_1,0x10);
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    func_0x0c4c8980(auStack_68,0,0x40);
    auStack_7c[0] = 0;
    auStack_7c[1] = 0;
    auStack_7c[2] = 0;
    auStack_7c[3] = 0;
    auStack_7c[4] = 0;
    auStack_9c[0] = *(ushort *)(iRam2011eb4c + 0xc);
    auStack_9c[1] = *(ushort *)(iRam2011eb4c + 0xe);
    uVar17 = (uint)auStack_9c[0];
    auStack_9c[2] = *(ushort *)(iRam2011eb4c + 0x12);
    uVar6 = (uint)auStack_9c[1];
    auStack_9c[3] = *(ushort *)(iRam2011eb4c + 0x14);
    uVar7 = (uint)auStack_9c[2];
    uStack_94 = *(ushort *)(iRam2011eb4c + 0x10);
    uVar3 = (uint)uStack_94;
    uVar15 = (uint)auStack_9c[3];
    puVar9 = (undefined4 *)0x2cd3c758;
    puVar12 = auStack_9c;
    puVar13 = &uStack_90;
    do {
      puVar10 = puVar9 + 1;
      uVar4 = FUN_0c125c38(*puVar9);
      *puVar13 = uVar4;
      uVar8 = uVar8 + *puVar12;
      puVar9 = puVar10;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    } while (puVar10 != (undefined4 *)0x2cd3c76c);
    if (uVar17 != 0) {
      auStack_7c[0] = (uVar17 * 100) / uVar8;
    }
    if (uVar6 != 0) {
      auStack_7c[1] = (uVar6 * 100) / uVar8;
    }
    if (uVar7 != 0) {
      auStack_7c[2] = (uVar7 * 100) / uVar8;
    }
    if (uVar15 != 0) {
      auStack_7c[3] = (uVar15 * 100) / uVar8;
    }
    if (uVar3 != 0) {
      auStack_7c[4] = (uVar3 * 100) / uVar8;
    }
    iVar11 = 0x6a;
    puVar14 = auStack_7c;
    puVar16 = (uint *)0x2cd3c76c;
    puStack_b8 = auStack_9c;
    puStack_b4 = &uStack_90;
    do {
      uVar4 = func_0x0c4c8f30(param_1);
      uVar5 = Keyboard(0x2010ceec);
      func_0x0c4c8e78(uVar4,uVar5,0);
      func_0x0c4c9490(uVar4,*puStack_b4);
      func_0x0c4c9188(uVar4,1,0x3c,iVar11);
      func_0x0c4c8420(uVar4,0xa3);
      func_0x0c4c8bf8(uVar4,3);
      uVar4 = func_0x0c4c8f30(param_1);
      uVar5 = Keyboard(0x2010ceec);
      func_0x0c4c8e78(uVar4,uVar5,0);
      func_0x0c4c8420(uVar4,0xa3);
      uVar1 = *puStack_b8;
      uVar5 = FUN_0c125c54(0x2cbe39e0,0x2cbe39e0,uVar1);
      FUN_0c12a8bc(auStack_68,0x40,uVar5,uVar1);
      func_0x0c4c9490(uVar4,auStack_68);
      func_0x0c4c8830(uVar4,3,0);
      func_0x0c4c9188(uVar4,1,0xf3,iVar11);
      func_0x0c4c8bf8(uVar4,3);
      uVar4 = func_0x0c4c80d0(param_1);
      uStack_a4 = *puVar16;
      uStack_a8 = uStack_a4 & 0xffffff;
      func_0x0c4c8cb8(uVar4,uStack_a8,0);
      func_0x0c4c8500(uVar4,4,0);
      func_0x0c4c83f8(uVar4,0x4c,0);
      uStack_a4 = uStack_a4 & 0xffffff;
      func_0x0c4c8cb8(uVar4,uStack_a4,0x20000);
      func_0x0c4c8628(uVar4,0xd8,0x12);
      func_0x0c4c8770(uVar4,0);
      func_0x0c4c8500(uVar4,4,0x20000);
      func_0x0c4c9188(uVar4,1,0x3c,iVar11 + 0x22);
      func_0x0c4c90a8(uVar4,*puVar14,0);
      iVar11 = iVar11 + 0x3d;
      puVar14 = puVar14 + 1;
      puVar16 = puVar16 + 1;
      puStack_b8 = puStack_b8 + 1;
      puStack_b4 = puStack_b4 + 1;
    } while (iVar11 != 0x19b);
    uVar4 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar4,0x2010cef8,0xff,0);
    uStack_a0 = CONCAT13(uStack_a0._3_1_,0x660000);
    uStack_a0 = CONCAT22(uStack_a0._2_2_,0x6666);
    func_0x0c4c8a70(uVar4,uStack_a0,0);
    func_0x0c4c9188(uVar4,2,0,0x1a7);
    func_0x0c4c8420(uVar4,300);
    uVar5 = FUN_0c125c38(0x2cbe39f4);
    func_0x0c4c9490(uVar4,uVar5);
    func_0x0c4c8830(uVar4,2,0);
    func_0x0c4c8bf8(uVar4,0);
    uVar4 = FUN_0c988474(param_1);
    func_0x0c4c83f8(uVar4,0);
    func_0x0c4c8628(uVar4,0x30);
    func_0x0c4c9188(uVar4,2,0,499);
    FUN_0c9884ec(uVar4,0x2cb8b954);
    func_0x0c4c83f0(uVar4,&UNK_0c655f19,7,3);
    iVar11 = func_0x0c4c9578(uVar2);
    if (iVar11 != 0) {
      iVar11 = func_0x0c4c81d8();
      func_0x0c4c9550(uVar2,iVar11 + -1);
      return;
    }
    func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c740,0x2cb349dc);
    return;
  }
  FUN_0c130d20(3,0x2cbe398c,0x2cbe3a14,0x2cd3c710);
  return;
}


