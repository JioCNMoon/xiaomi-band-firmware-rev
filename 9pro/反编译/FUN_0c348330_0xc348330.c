//  @ 0xc348330  (thumb)

undefined4 FUN_0c348330(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined1 auStack_438 [8];
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  byte bStack_420;
  byte bStack_41f;
  
  if ((iRam200d55f0 == 0) || (param_2 < 6)) {
    return 0xffffffff;
  }
  iVar4 = FUN_0c33e754(uRam200d560c);
  if (iVar4 == 0) {
    iVar4 = FUN_0c3413d0(3);
    if (iVar4 == 0) {
      return 0;
    }
    func_0x0c06b0e8(3,0x2c702cca);
    return 0;
  }
  cVar1 = func_0x0c065b16(*param_3);
  FUN_0c346b04(param_3[1],auStack_438);
  uVar5 = func_0x0c434888(param_3[2]);
  if (cVar1 == '\0') {
    iVar6 = FUN_0c3413d0(7);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      func_0x0c06b0e8(7,0x2c702d77);
      iVar6 = 0;
    }
  }
  else {
    iVar6 = func_0x0c071170(uVar5 + 8);
    func_0x0c4349c0(iVar6,0,uVar5 + 8);
    func_0x0c4349f0(iVar6,auStack_438,6);
    *(char *)(iVar6 + 6) = (char)uVar5;
    func_0x0c4349f0(iVar6 + 7,param_3[2],uVar5);
    iVar7 = FUN_0c3413d0(7);
    if (iVar7 != 0) {
      uVar8 = FUN_0c3451e0(auStack_438);
      func_0x0c06b0e8(7,0x2c702cff,0x2c704f65,uVar8);
    }
    if (uVar5 != 0) {
      if (uVar5 < 0x401) {
        uStack_428 = 0;
        func_0x0c4349c0(&uStack_424,0,0x3fc);
        uStack_430 = 0;
        uStack_42c = 0;
        puVar10 = (undefined1 *)(iVar6 + 6);
        while (puVar10 != (undefined1 *)(uVar5 + 6 + iVar6)) {
          puVar10 = puVar10 + 1;
          func_0x0c068300(&uStack_430,0x2c700e65,*puVar10);
          func_0x0c0665b6(&uStack_428,&uStack_430);
          iVar7 = func_0x0c06f4ac();
          func_0x0c06a2d0(iVar7 + 0x138);
        }
        func_0x0c06b0e8(6,0x2c701556,&uStack_428);
      }
      else {
        iVar7 = FUN_0c3413d0(3);
        if (iVar7 != 0) {
          func_0x0c06b0e8(3,0x2c702d44,uVar5,0x400);
        }
      }
    }
  }
  func_0x0c4349c0(&uStack_428,0,0xc);
  uVar8 = func_0x0c065b16(param_3[3]);
  uVar9 = func_0x0c065b16(param_3[4]);
  bVar2 = func_0x0c065b16(param_3[5]);
  if (param_2 == 6) {
    bVar3 = 0;
  }
  else {
    bVar3 = func_0x0c065b16(param_3[6]);
  }
  uStack_428 = uVar8;
  uStack_424 = uVar9;
  bStack_420 = bVar2;
  bStack_41f = bVar3;
  iVar7 = FUN_0c3413d0(7);
  if (iVar7 != 0) {
    func_0x0c06b0e8(7,0x2c702d9f,0x2c704f65,uVar8,uVar9,bVar2,bVar3);
  }
  if (bVar2 < 3) {
    if (bVar3 < 2) {
      uVar11 = (**(code **)(iVar4 + 4))(0x200d561c,iVar6,&uStack_428,0x200ad788);
      if ((int)uVar11 == 0) {
        return 0;
      }
      iVar4 = FUN_0c3413d0(7,(int)((ulonglong)uVar11 >> 0x20),(int)uVar11);
      if (iVar4 == 0) {
        return 0;
      }
      uVar9 = 7;
      uVar8 = 0x2c702e43;
      goto LAB_0c348484;
    }
    iVar4 = FUN_0c3413d0(3);
    if (iVar4 == 0) {
      return 0;
    }
    uVar8 = 0x2c702e17;
  }
  else {
    iVar4 = FUN_0c3413d0(3);
    if (iVar4 == 0) {
      return 0;
    }
    uVar8 = 0x2c702dec;
  }
  uVar9 = 3;
LAB_0c348484:
  func_0x0c06b0e8(uVar9,uVar8);
  return 0;
}


