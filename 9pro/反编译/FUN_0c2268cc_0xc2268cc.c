//  @ 0xc2268cc  (thumb)

void FUN_0c2268cc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 auStack_34 [2];
  
  iVar1 = (**(code **)(iRam200a1de8 + 4))(uRam200caf10);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69e3c3,0x2c6d039c);
  }
  else {
    uVar2 = func_0x0c3be6a0(param_1);
    uVar3 = (**(code **)(iVar1 + 0x1c))(iVar1);
    func_0x0c4340b0(uVar2,uVar3,1,0);
    func_0x0c3be6bc(uVar2,1);
    func_0x0c1c2eea(uVar2,0x48,0);
    func_0x0c1c2efa(uVar2,10,0);
    sRam200cb422 = 0;
    iVar1 = 0x200a4044;
    while (puVar9 = *(undefined4 **)(iVar1 + 4), puVar9 != (undefined4 *)0x0) {
      iVar1 = func_0x0c1bf09c(uVar2);
      func_0x0c1c2faa(iVar1,0);
      func_0x0c1f0074(iVar1,0);
      func_0x0c1bbaba(iVar1,0x10);
      func_0x0c1c2f3a(iVar1,0xff000000,0);
      func_0x0c1baf58(iVar1,0x150,0x27d1);
      func_0x0c1bafe2(iVar1,2,0,(int)sRam200cb422);
      iVar4 = (**(code **)(iRam200a1de8 + 4))(uRam200caf10);
      if (iVar4 == 0) {
        uVar3 = 0x2c6d039c;
LAB_0c2269ac:
        func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69e08d,uVar3);
      }
      else {
        iVar5 = (**(code **)(iRam200a1de8 + 0x70))(*puVar9);
        if (iVar5 == 0) {
          uVar3 = 0x2c6c9129;
          goto LAB_0c2269ac;
        }
        auStack_34[0] = 0;
        func_0x0c1c4020(*(undefined4 *)(iVar4 + 0xc),auStack_34);
        uVar3 = func_0x0c1debbc(iVar1);
        uVar6 = (**(code **)(iVar5 + 0x28))(puVar9[1]);
        func_0x0c1e3e08(uVar3,uVar6);
        uVar6 = func_0x0c2f3b20(0x200ba28c);
        func_0x0c1c305a(uVar3,uVar6,0);
        func_0x0c1c303a(uVar3,0xff999999,0);
        func_0x0c1c308a(uVar3,2,0);
        func_0x0c1b913a(uVar3,0x138);
        func_0x0c1e44d8(uVar3,3);
        func_0x0c1bafe2(uVar3,2,0,0);
        uVar6 = (**(code **)(iVar5 + 0x2c))(puVar9[1]);
        uVar7 = func_0x0c1deba0(iVar1);
        func_0x0c1e17d8(uVar7,uVar6);
        func_0x0c1c4020(uVar6,auStack_34);
        func_0x0c1baf58(uVar7,0x130,0xc1);
        func_0x0c1bc8b8(uVar7,uVar3,0xe,0,10);
        uVar3 = func_0x0c3bda64(iVar1);
        func_0x0c1baf58(uVar3,0xa0,0x42);
        func_0x0c1c2f3a(uVar3,0xff222222,0);
        func_0x0c1c1158(uVar3,&UNK_0c2a18b5,7,puVar9);
        uVar6 = func_0x0c1debbc(uVar3);
        func_0x0c1c308a(uVar6,2,0);
        uVar8 = func_0x0c2f3b20(0x200ba28c);
        func_0x0c1c305a(uVar6,uVar8,0);
        func_0x0c1bafe2(uVar6,9,0,0);
        iVar4 = FUN_0c21acd4(puVar9);
        if (iVar4 == 0) {
          uVar8 = func_0x0c1c13ec();
          func_0x0c1c303a(uVar6,uVar8,0);
          uVar8 = 0x2c69dd0c;
        }
        else {
          func_0x0c1bbaba(uVar3,2);
          func_0x0c1c303a(uVar6,0xff666666,0);
          uVar8 = 0x2c69c87c;
        }
        uVar8 = func_0x0c0645e0(uVar8);
        func_0x0c1e3e08(uVar6,uVar8);
        func_0x0c1bc8b8(uVar3,uVar7,0xe,0,0x10);
        func_0x0c1bc880(iVar1);
        sRam200cb422 = (sRam200cb422 + 0x29 + *(short *)(iVar1 + 0x1a)) - *(short *)(iVar1 + 0x16);
      }
      iVar1 = iRam200a4044 + (int)puVar9;
    }
  }
  return;
}


