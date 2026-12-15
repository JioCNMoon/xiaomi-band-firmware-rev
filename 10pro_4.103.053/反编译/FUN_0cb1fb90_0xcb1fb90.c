// FUN_0cb1fb90 @ 0xcb1fb90  (thumb)

undefined4 FUN_0cb1fb90(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  
  FUN_0cb2a138(0x2cd11fe0,0x2cbbff2c,0x2cd13724,0x2ce92ad4,0x6d1);
  iRam20149f84 = param_1;
  uRam20149f88 = param_2;
  FUN_0cb2a138(0x2cd148cc,0x2cbbff2c,0x2cd13724,0x2ce92ad4,0x6da,param_2);
  iVar3 = FUN_0cb2a128(uRam200ef608);
  uVar9 = param_2 / (uRam200ef608 - 2);
  if (param_2 != (uRam200ef608 - 2) * uVar9) {
    uVar9 = uVar9 + 1;
  }
  cVar7 = '\0';
  iVar8 = 1;
  for (; uVar2 = uRam20149f88, uVar1 = uRam200ef608, 0 < (int)uRam20149f88;
      uRam20149f88 = uRam20149f88 - uVar6) {
    func_0x0cbbb510(iVar3,0,uRam200ef608);
    uVar6 = uVar1 - 2;
    if (uVar2 <= uVar1 - 2) {
      uVar6 = uVar2;
    }
    if (iVar8 == 0) {
      uVar5 = 0x2cd148ac;
    }
    else {
      uVar5 = 0x2cce0a84;
    }
    if (uVar1 < uVar2) {
      uVar4 = 0x2cd148b8;
    }
    else {
      uVar4 = 0x2cd148bc;
    }
    FUN_0cb2a138(0x2cd148f8,0x2cbbff2c,0x2cd13724,0x2ce92ad4,0x6e7,uVar6,uVar5,uVar4);
    func_0x0cbbb388(iVar3,iRam20149f84,uVar6);
    *(char *)(iVar3 + uVar6) = cVar7;
    *(char *)(iVar3 + uVar6 + 1) = (char)uVar9;
    (*pcRam2014a01c)(iVar8,uVar2 <= uVar1,iVar3,uVar6 + 2);
    iRam20149f84 = iRam20149f84 + uVar6;
    cVar7 = cVar7 + '\x01';
    iVar8 = 0;
  }
  FUN_0cb2a130(iVar3);
  return 0;
}


