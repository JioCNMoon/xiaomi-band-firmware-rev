//  @ 0xc1f1020  (thumb)

void FUN_0c1f1020(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  undefined4 *puVar8;
  short *psVar9;
  
  func_0x0c06b0e8(6,0x2c689e63,0x2c689e42,0x2c68cfe0);
  iVar2 = func_0x0c1c075e(param_2);
  if (iVar2 == 0) {
    if (param_2 == 0) {
      func_0x0c06b0e8(3,0x2c689e7b,0x2c689e42,0x2c68ced8);
    }
    else {
      if (iRam200c98f4 == 0) {
        iRam200c98f4 = func_0x0c1bf09c(param_2);
        func_0x0c1baf58(iRam200c98f4,0x150,0x9c);
        func_0x0c1bafe2(iRam200c98f4,1,0,0);
        func_0x0c1c2f3a(iRam200c98f4,0xff000000,0);
        func_0x0c1c2f4a(iRam200c98f4,0,0);
        func_0x0c1c2faa(iRam200c98f4,0,0);
        FUN_0c1f0074(iRam200c98f4,0,0);
        func_0x0c1bbaba(iRam200c98f4,0x10);
        func_0x0c1be9ee(iRam200c98f4,0);
        func_0x0c1c1158(iRam200c98f4,&UNK_0c270fb9,0x23,0);
      }
      func_0x0c43a510(iRam200c98f4);
      func_0x0c28b3c4(param_2,*(undefined4 *)(param_1 + 4),0x13);
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c689ebe,0x2c689e42,0x2c68cfe0);
    func_0x0c43a510(iRam200c98f4);
    iVar2 = iRam200c8cf8;
    if (iRam200c8cf8 != 0) {
      uVar7 = 0;
      iVar5 = 0;
      puVar4 = (ushort *)0x200a027a;
      do {
        puVar4 = puVar4 + 1;
        iVar5 = iVar5 + 1;
        if (uVar7 < *puVar4) {
          uVar7 = (uint)*puVar4;
        }
      } while (iVar5 != 0x30);
      func_0x0c06b0e8(6,0x2c689ed7,0x2c689e42,0x2c68cc07,uVar7);
      if (uVar7 != 0) {
        sVar6 = 2;
        puVar8 = (undefined4 *)0x200c8b78;
        psVar9 = (short *)0x200a02e6;
        do {
          uVar3 = func_0x0c3beedc(iVar2);
          *puVar8 = uVar3;
          func_0x0c1c2f3a(uVar3,0xfffd5f2b,0);
          func_0x0c1c2f4a(*puVar8,0xff,0);
          if (psVar9[1] != 0) {
            sVar1 = (short)(((uint)(ushort)psVar9[-0x35] * 0x46) / uVar7);
            func_0x0c1baf58(*puVar8,3,(int)sVar1);
            func_0x0c1bc8b8(*puVar8,iVar2,0,(int)sVar6,(int)(short)(0x46 - sVar1));
          }
          sVar6 = sVar6 + 7;
          puVar8 = puVar8 + 1;
          psVar9 = psVar9 + 1;
        } while (sVar6 != 0x152);
      }
    }
  }
  return;
}


