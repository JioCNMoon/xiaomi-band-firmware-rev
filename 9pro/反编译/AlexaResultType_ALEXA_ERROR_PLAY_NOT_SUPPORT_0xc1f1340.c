// AlexaResultType_ALEXA_ERROR_PLAY_NOT_SUPPORT @ 0xc1f1340  (thumb)

void AlexaResultType_ALEXA_ERROR_PLAY_NOT_SUPPORT(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  undefined4 *puVar8;
  ushort *puVar9;
  
  func_0x0c06b0e8(6,0x2c689e63,0x2c689f6d,0x2c68cffd);
  iVar2 = func_0x0c1c075e(param_2);
  if (iVar2 == 0) {
    if (param_2 == 0) {
      func_0x0c06b0e8(3,0x2c689f7a,0x2c689f6d,0x2c68cef8);
    }
    else {
      if (iRam200c98f8 == 0) {
        iRam200c98f8 = func_0x0c1bf09c(param_2);
        func_0x0c1baf58(iRam200c98f8,0x150,0x9c);
        func_0x0c1bafe2(iRam200c98f8,1,0,0);
        func_0x0c1c2f3a(iRam200c98f8,0xff000000,0);
        func_0x0c1c2f4a(iRam200c98f8,0,0);
        func_0x0c1c2faa(iRam200c98f8,0,0);
        FUN_0c1f0074(iRam200c98f8,0,0);
        func_0x0c1bbaba(iRam200c98f8,0x10);
        func_0x0c1be9ee(iRam200c98f8,0);
        func_0x0c1c1158(iRam200c98f8,&UNK_0c2712d9,0x23,0);
      }
      func_0x0c43a0e4(iRam200c98f8);
      func_0x0c28b3c4(param_2,*(undefined4 *)(param_1 + 4),0x13);
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c689ebe,0x2c689f6d,0x2c68cffd);
    func_0x0c43a0e4(iRam200c98f8);
    iVar2 = iRam200c8cfc;
    if (iRam200c8cfc != 0) {
      uVar7 = 0;
      puVar9 = (ushort *)0x200a02e6;
      iVar5 = 0;
      puVar4 = (ushort *)0x200a02e6;
      do {
        puVar4 = puVar4 + 1;
        iVar5 = iVar5 + 1;
        if (uVar7 < *puVar4) {
          uVar7 = (uint)*puVar4;
        }
      } while (iVar5 != 0x30);
      func_0x0c06b0e8(6,0x2c689ed7,0x2c689f6d,0x2c68cc2a,uVar7);
      if (uVar7 != 0) {
        sVar6 = 2;
        puVar8 = (undefined4 *)0x200c8c38;
        do {
          uVar3 = func_0x0c3beedc(iVar2);
          *puVar8 = uVar3;
          func_0x0c1c2f3a(uVar3,0xffffc125,0);
          func_0x0c1c2f4a(*puVar8,0xff,0);
          puVar9 = puVar9 + 1;
          if (*puVar9 != 0) {
            sVar1 = (short)(((uint)*puVar9 * 0x46) / uVar7);
            func_0x0c1baf58(*puVar8,3,(int)sVar1);
            func_0x0c1bc8b8(*puVar8,iVar2,0,(int)sVar6,(int)(short)(0x46 - sVar1));
          }
          sVar6 = sVar6 + 7;
          puVar8 = puVar8 + 1;
        } while (sVar6 != 0x152);
      }
    }
  }
  return;
}


