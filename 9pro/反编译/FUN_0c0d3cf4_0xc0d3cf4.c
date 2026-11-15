//  @ 0xc0d3cf4  (thumb)

undefined4 FUN_0c0d3cf4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 auStack_1ac [36];
  undefined1 auStack_188 [64];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 *puStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined1 uStack_108;
  undefined1 auStack_107 [79];
  undefined4 uStack_b8;
  undefined1 auStack_b4 [146];
  undefined1 uStack_22;
  
  func_0x0c4349c0(auStack_1ac,0,0x24);
  func_0x0c4349c0(&uStack_148,0,0x40);
  iVar3 = 0;
  uStack_148 = 1;
  func_0x0c4c09bc(0xc,&uStack_148);
  puVar7 = &uStack_b8;
  FUN_0c0d2228(0x2c67b6db,uStack_144,puStack_140,uStack_13c,uStack_138,iStack_134,uStack_130);
  func_0x0c4c0570(auStack_1ac);
  uStack_b8 = 0;
  func_0x0c4349c0(auStack_b4,0,0x93);
  func_0x0c0bc950(&uStack_108);
  puVar4 = &uStack_108;
  puVar6 = puVar7;
  do {
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + 1;
    func_0x0c068300(puVar6,0x2c68e3f0,*puVar4);
    puVar6 = (undefined4 *)((int)puVar6 + 2);
  } while (iVar3 != 0x4b);
  uStack_22 = 0;
  iVar3 = func_0x0c071170(0x4b);
  if (iVar3 == 0) {
    uVar1 = 0x2c63ba27;
    uVar5 = 0;
  }
  else {
    puVar4 = (undefined1 *)(iVar3 + -1);
    do {
      iVar2 = func_0x0c0674b4(puVar7,0x2c63ba3b,auStack_188);
      if (iVar2 != 1) break;
      puVar7 = (undefined4 *)((int)puVar7 + 2);
      puVar4 = puVar4 + 1;
      *puVar4 = (char)auStack_188._0_4_;
    } while (puVar4 != (undefined1 *)(iVar3 + 0x4a));
    func_0x0c4349c0(&uStack_148,0,0x40);
    uStack_148 = 1;
    uStack_144 = 0xa93918;
    iStack_134 = iVar3;
    func_0x0c4c09bc(0x11,&uStack_148);
    func_0x0c4349c0(&uStack_148,0,0x40);
    uStack_144 = 0x19;
    uStack_148 = 1;
    func_0x0c4c09bc(100,&uStack_148);
    func_0x0c4bf690();
    func_0x0c4c0718(0);
    func_0x0c4bf6a4();
    func_0x0c4349c0(&uStack_148,0,0x40);
    uStack_148 = 1;
    uStack_144 = 1;
    uStack_13c = 0x40;
    uStack_138 = 0;
    iStack_134 = 0;
    uStack_130 = 0;
    puStack_140 = auStack_188;
    func_0x0c4c09bc(8,&uStack_148);
    FUN_0c0d2228(0x2c67b74a,iStack_134,uStack_130,uStack_138,auStack_188);
    func_0x0c070790(iVar3);
    if (iStack_134 != 1) {
      FUN_0c0d2228(0x2c63ba4c);
      return 0;
    }
    uVar1 = 0x2c63ba3f;
    uVar5 = 1;
  }
  FUN_0c0d2228(uVar1);
  return uVar5;
}


