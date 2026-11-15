//  @ 0xc438c38  (thumb)

void FUN_0c438c38(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 auStack_b0 [2];
  undefined4 *puStack_a8;
  undefined2 uStack_a4;
  undefined1 uStack_a2;
  undefined4 uStack_94;
  undefined4 uStack_90;
  ushort uStack_8c;
  undefined *puStack_88;
  undefined *puStack_84;
  undefined *puStack_7c;
  undefined *puStack_74;
  
  func_0x0c06b0e8(6,0x2c76f0b7,0x2c6a5183,0x2c76fcde);
  iVar1 = func_0x0c41d874(0x2c6ac83b,0);
  iVar6 = iVar1;
  if (iVar1 != 0) {
    iVar6 = 1;
  }
  func_0x0c06b0e8(6,0x2c76f0d8,0x2c6a5183,0x2c76fcde,iVar6);
  if (iVar1 == 0) {
    func_0x0c4349c0(auStack_b0,0,0xa0);
    puVar3 = (undefined4 *)func_0x0c071170(0x14);
    if (puVar3 == (undefined4 *)0x0) {
      uVar2 = 3;
      uVar5 = 0x2c76f11b;
      uVar4 = 0x2c76f129;
      goto LAB_0c438c90;
    }
    func_0x0c066740(puVar3,0x14);
    puRam200cbd78 = puVar3;
    *puVar3 = 0x200cbb90;
    auStack_b0[0] = 0x280000;
    puStack_88 = &UNK_0c2b9069;
    puStack_7c = &UNK_0c2b9381;
    puStack_84 = &UNK_0c2b93a9;
    uStack_94 = 0x41;
    uStack_90 = 0x41;
    uStack_8c = uStack_8c & 0x5000 | 0xae09;
    puStack_74 = &UNK_0c2b8fe1;
    uRam200a1e50 = 3;
    uStack_a4 = 0xd01;
    uStack_a2 = 1;
    puStack_a8 = puVar3;
    iVar1 = func_0x0c3e39b4(auStack_b0);
    if (iVar1 == 0) {
      uVar4 = 0x2c76f177;
    }
    else {
      uVar4 = 0x2c76f158;
    }
  }
  else {
    uVar4 = 0x2c76f0f6;
  }
  uVar5 = 0x2c6a5183;
  uVar2 = 6;
LAB_0c438c90:
  func_0x0c06b0e8(uVar2,uVar4,uVar5,0x2c76fcde,iVar6);
  return;
}


