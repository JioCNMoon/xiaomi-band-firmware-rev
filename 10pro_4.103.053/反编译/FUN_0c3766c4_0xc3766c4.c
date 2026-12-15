// FUN_0c3766c4 @ 0xc3766c4  (thumb)

undefined4 FUN_0c3766c4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [4];
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined2 uStack_7c;
  undefined1 uStack_7a;
  undefined4 auStack_78 [16];
  undefined4 auStack_38 [9];
  
  func_0x0c596e18(auStack_88,0,0x70);
  func_0x0c596e18(auStack_c8,0,0x40);
  FUN_0ca4ef40(6,0,0x2cc081a8,0x2cda2674,0x3ca);
  iVar1 = FUN_0c862fa8(auStack_c8);
  if (iVar1 == 0) {
    FUN_0ca4ecfc(auStack_78,auStack_a8,0x40);
    FUN_0ca4ecfc(&uStack_84,auStack_c8,0xc);
    FUN_0ca4ef40(6,0,0x2cc0820c,0x2cda2674,0x3d3);
    puVar6 = auStack_78;
    param_1[0x11] = uStack_84;
    param_1[0x12] = uStack_80;
    *(undefined2 *)(param_1 + 0x13) = uStack_7c;
    *(undefined1 *)((int)param_1 + 0x4e) = uStack_7a;
    puVar7 = param_1 + 1;
    do {
      uVar2 = *puVar6;
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      uVar5 = puVar6[3];
      puVar8 = puVar6 + 4;
      puVar6 = puVar6 + 4;
      *puVar7 = uVar2;
      puVar7[1] = uVar3;
      puVar7[2] = uVar4;
      puVar7[3] = uVar5;
      puVar7 = puVar7 + 4;
    } while (puVar8 != auStack_38);
    *param_1 = 0x1000004;
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cc081d8,0x2cda2674,0x3cc);
  return 0;
}


