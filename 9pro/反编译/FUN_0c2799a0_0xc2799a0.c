//  @ 0xc2799a0  (thumb)

void FUN_0c2799a0(undefined4 param_1,undefined1 *param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  short sVar13;
  uint *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  uint auStack_3c [4];
  undefined4 uStack_2c;
  
  iVar10 = *(int *)(param_2 + 4);
  auStack_3c[0] = *(uint *)(iVar10 + 0x9d);
  auStack_3c[1] = *(undefined4 *)(iVar10 + 0x99);
  auStack_3c[2] = *(undefined4 *)(iVar10 + 0x95);
  auStack_3c[3] = *(undefined4 *)(iVar10 + 0x91);
  uStack_2c = *(undefined4 *)(iVar10 + 0x8d);
  iVar11 = *(int *)(iVar10 + 0x56);
  uVar2 = FUN_0c279774(param_1,*param_2);
  puStack_48 = (undefined4 *)0x2c6c06b0;
  puStack_44 = (undefined4 *)0x2c6c079c;
  puStack_4c = (uint *)0x2c6c0654;
  sVar13 = 0x6e;
  puVar14 = auStack_3c;
  do {
    uVar6 = func_0x0c1bf09c(uVar2);
    func_0x0c1baf58(uVar6,0x128,0x3d);
    func_0x0c1c2faa(uVar6,0,0);
    func_0x0c1c2f0a(uVar6,0,0);
    func_0x0c1c2f1a(uVar6,0,0);
    func_0x0c1c2eea(uVar6,0,0);
    func_0x0c1c2efa(uVar6,0,0);
    func_0x0c1c2f3a(uVar6,0xff222222,0);
    func_0x0c1be9ee(uVar6,0);
    func_0x0c1bea14(uVar6,0);
    uVar7 = func_0x0c1bf09c(uVar6);
    func_0x0c1c2faa(uVar7,0,0);
    func_0x0c1baf58(uVar7,0x128,0x14);
    func_0x0c1c2f3a(uVar7,0xff373737,0);
    func_0x0c1c309a(uVar7,6,0);
    func_0x0c1bbaba(uVar7,0x10);
    func_0x0c1bc8b8(uVar7,uVar6,5,0,0);
    uVar7 = func_0x0c1bf09c(uVar6);
    func_0x0c1c2faa(uVar7,0,0);
    if (iVar11 == 0) {
      iVar9 = 0;
    }
    else {
      uVar15 = func_0x0c485fe4(*puVar14);
      uVar15 = func_0x0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40728000);
      uVar16 = func_0x0c485fe4(iVar11);
      func_0x0c48632c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                      (int)((ulonglong)uVar16 >> 0x20));
      sVar1 = func_0x0c486638();
      iVar9 = (int)sVar1;
    }
    func_0x0c1baf58(uVar7,iVar9,0x14);
    func_0x0c1c2f3a(uVar7,*puStack_4c | 0xff000000,0);
    func_0x0c1c309a(uVar7,6,0);
    func_0x0c1bbaba(uVar7,0x10);
    uVar3 = func_0x0c1debbc(uVar6);
    func_0x0c1c2f3a(uVar3,0xff222222,0);
    uVar4 = func_0x0c2f3b20(0x200c9c9c);
    func_0x0c1c305a(uVar3,uVar4,0);
    puVar12 = puStack_48;
    if (9 < (byte)(*(char *)(iVar10 + 0xa2) - 1U)) {
      puVar12 = puStack_44;
    }
    uVar4 = func_0x0c0645e0(*puVar12);
    func_0x0c1e3e08(uVar3,uVar4);
    func_0x0c1b913a(uVar3,0xa4);
    func_0x0c1e44d8(uVar3,3);
    uVar4 = func_0x0c1debbc(uVar6);
    func_0x0c1b913a(uVar4,0x7c);
    func_0x0c1c2f3a(uVar4,0xff222222,0);
    uVar5 = func_0x0c2f3b20(0x200cdeb0);
    func_0x0c1c305a(uVar4,uVar5,0);
    func_0x0c1c30aa(uVar4,0,0);
    uVar8 = *puVar14 % 0xe10;
    func_0x0c1e4450(uVar4,0x2c6bd1c8,*puVar14 / 0xe10,uVar8 / 0x3c,uVar8 % 0x3c);
    iVar9 = func_0x0c2e6c94();
    if (iVar9 == 0) {
      func_0x0c1bc8b8(uVar7,uVar6,4,0,0);
      func_0x0c1bc8b8(uVar3,uVar6,1,0,0);
      func_0x0c1bc8b8(uVar4,uVar6,3,0,0);
      func_0x0c1c308a(uVar4,3,0);
    }
    else {
      func_0x0c1bc8b8(uVar7,uVar6,6,0,0);
      func_0x0c1bc8b8(uVar3,uVar6,3,0,0);
      func_0x0c1bc8b8(uVar4,uVar6,1,0,0);
      func_0x0c1c308a(uVar4,1,0);
    }
    func_0x0c1bafe2(uVar6,2,0,(int)sVar13);
    sVar13 = sVar13 + 0x4d;
    puStack_48 = puStack_48 + -1;
    puStack_44 = puStack_44 + -1;
    puVar14 = puVar14 + 1;
    puStack_4c = puStack_4c + 1;
  } while (sVar13 != 0x1ef);
  return;
}


