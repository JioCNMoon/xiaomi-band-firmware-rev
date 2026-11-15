//  @ 0xc248190  (thumb)

void FUN_0c248190(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  puVar1 = puRam200cc860;
  uVar2 = func_0x0c4340b0(param_1,uRam200cc994,1,0);
  *puVar1 = uVar2;
  func_0x0c3be6bc(param_1,1);
  func_0x0c1f01a2(*puRam200cc860,0xffffffff);
  uRam200cc7a0 = func_0x0c3be1e4();
  iVar5 = 0;
  do {
    puVar1 = puRam200cc860;
    uVar2 = func_0x0c1f02b4(param_1);
    iVar6 = iVar5 + 2;
    puVar1[iVar6] = uVar2;
    if (iVar5 == 0) {
      uVar3 = puRam200cc860[2];
      uVar2 = uRam200cc94c;
    }
    else {
      uVar2 = *(undefined4 *)(iVar5 * 4 + 0x200cc94c);
      uVar3 = puRam200cc860[iVar6];
    }
    func_0x0c1f5ad4(uVar3,0,uVar2,0,0,0,6);
    func_0x0c1f67f8(puRam200cc860[iVar6],0);
    uVar2 = *(undefined4 *)(puRam200cc860[iVar6] + 0x60);
    func_0x0c3be218(uRam200cc7a0,uVar2);
    func_0x0c1c1158(uVar2,&UNK_0c2c8db5,7,3);
    func_0x0c1bbaba(uVar2,4);
    iVar7 = iVar5 + 1;
    if (iVar5 == 0) {
      uVar4 = *puRam200cc860;
      uVar3 = puRam200cc860[2];
      uVar2 = 0;
    }
    else {
      uVar2 = 8;
      uVar4 = puRam200cc860[iVar7];
      uVar3 = puRam200cc860[iVar6];
    }
    func_0x0c1bc8b8(uVar3,uVar4,0xe,0,uVar2);
    iVar5 = iVar7;
  } while (iVar7 != 3);
  return;
}


