//  @ 0xc2c601c  (thumb)

void FUN_0c2c601c(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puRam200d0184 = (undefined4 *)func_0x0c071170(0x2c);
  if (puRam200d0184 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c6da4b0,0x2c6da41d,0x2c6dccd5);
  }
  else {
    func_0x0c066740(puRam200d0184,0x2c);
    uVar3 = func_0x0c0645e0(0x2c6da12d);
    puVar8 = puRam200d0184;
    uVar3 = func_0x0c4340b0(param_1,uVar3,1,0);
    puVar9 = puRam200d0184;
    *puVar8 = uVar3;
    func_0x0c1f01a2(*puVar9,0xffffffff);
    func_0x0c1f53e8(*puRam200d0184);
    uVar3 = func_0x0c2a5834(param_1);
    iVar6 = 0;
    puVar8 = (undefined4 *)0x200d00b4;
    puVar9 = (undefined4 *)0x200d001c;
    do {
      puVar2 = puRam200d0184;
      uVar4 = func_0x0c1debbc(uVar3);
      puVar2[iVar6 + 1] = uVar4;
      uVar5 = puRam200d0184[iVar6 + 1];
      uVar4 = func_0x0c2f3b20(0x200c90a8);
      func_0x0c1c305a(uVar5,uVar4,0);
      func_0x0c1c303a(puRam200d0184[iVar6 + 1],0xff999999,0);
      func_0x0c1b913a(puRam200d0184[iVar6 + 1],0x130);
      func_0x0c1e3e08(puRam200d0184[iVar6 + 1],*puVar9);
      puVar2 = puRam200d0184;
      uVar4 = func_0x0c1debbc(uVar3);
      iVar7 = iVar6 + 6;
      puVar2[iVar7] = uVar4;
      uVar5 = puRam200d0184[iVar7];
      iVar6 = iVar6 + 1;
      uVar4 = func_0x0c2f3b20(0x200c90b8);
      func_0x0c1c305a(uVar5,uVar4,0);
      func_0x0c1c303a(puRam200d0184[iVar7],0xffffffff,0);
      func_0x0c1b913a(puRam200d0184[iVar7],0x132);
      func_0x0c1e3e08(puRam200d0184[iVar7],*puVar8);
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar6 != 5);
    func_0x0c1bafe2(puRam200d0184[1],2,0,0xc);
    func_0x0c1bc8b8(puRam200d0184[6],puRam200d0184[1],0xe,0,0x14);
    iVar6 = 1;
    do {
      func_0x0c1bc8b8(puRam200d0184[iVar6 + 1],puRam200d0184[iVar6 + 5],0xe,0,0x14);
      iVar7 = iVar6 + 1;
      iVar1 = iVar6 + 6;
      iVar6 = iVar6 + 1;
      func_0x0c1bc8b8(puRam200d0184[iVar1],puRam200d0184[iVar7],0xe,0,0x14);
    } while (iVar6 != 5);
  }
  return;
}


