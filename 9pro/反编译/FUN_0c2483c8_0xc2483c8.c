//  @ 0xc2483c8  (thumb)

void FUN_0c2483c8(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  puVar7 = puRam200cc884;
  uVar2 = func_0x0c4340b0(param_1,uRam200cc9b8,1,0);
  *puVar7 = uVar2;
  func_0x0c3be6bc(param_1,1);
  func_0x0c1f53e8(*puRam200cc884);
  iVar4 = 0;
  puVar7 = (undefined4 *)0x200cc534;
  do {
    puVar1 = puRam200cc884;
    uVar2 = func_0x0c1f02b4(param_1);
    iVar5 = iVar4 + 2;
    puVar1[iVar5] = uVar2;
    func_0x0c1f5ad4(puRam200cc884[iVar5],0,*puVar7,0,0,0,0);
    func_0x0c1c1158(puRam200cc884[iVar5],&UNK_0c2cec41,0,iVar4);
    func_0x0c1bbaba(puRam200cc884[iVar5],4);
    iVar6 = iVar4 + 1;
    if (iVar4 == 0) {
      uVar8 = 10;
      uVar3 = *puRam200cc884;
      uVar2 = puRam200cc884[2];
    }
    else {
      uVar8 = 8;
      uVar3 = puRam200cc884[iVar6];
      uVar2 = puRam200cc884[iVar5];
    }
    func_0x0c1bc8b8(uVar2,uVar3,0xe,0,uVar8);
    iVar4 = iVar6;
    puVar7 = puVar7 + 1;
  } while (iVar6 != 4);
  return;
}


