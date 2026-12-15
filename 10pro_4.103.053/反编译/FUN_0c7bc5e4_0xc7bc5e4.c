// FUN_0c7bc5e4 @ 0xc7bc5e4  (thumb)

void FUN_0c7bc5e4(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  cVar4 = '\x04';
  do {
    func_0x0c595fc8(0x2cde590c,param_2);
    func_0x0c596460();
    cVar4 = cVar4 + -1;
  } while (cVar4 != '\0');
  FUN_0c7bc240(param_2);
  FUN_0c7ae678(*param_2,param_2);
  *(undefined2 *)((int)param_2 + 0x35) = 0x100;
  uVar1 = func_0x0c596ed8(&UNK_0c7bc6d1,10000,param_2);
  param_2[6] = uVar1;
  func_0x0c595e50(param_2,0xc7bc2e5,0x27,uVar1);
  FUN_0c77e0dc(param_2,0x52,&UNK_0c7bc695,uVar1);
  iVar2 = FUN_0c77cbb8(0x52);
  if (iVar2 == 0) {
    return;
  }
  uStack_1c = *(undefined4 *)(iVar2 + 0x10);
  uStack_20 = 0x2cde58bc;
  FUN_0ca4ef40(6,0,0x2cc9c67c,0x2cca1904);
  uVar3 = (uint)*(byte *)(iVar2 + 0x10);
  uVar5 = uVar3;
  if (3 < uVar3) {
    uVar5 = 4;
  }
  iVar2 = param_2[6];
  *(char *)(param_2 + 0xd) = (char)uVar5;
  if ((iVar2 == 0) || (*(int *)(iVar2 + 8) == 0)) {
    if (uVar3 != 0) goto LAB_0c7bc4d2;
  }
  else if (uVar3 != 0) {
    func_0x0c596470(iVar2);
    func_0x0c596148(iVar2);
LAB_0c7bc4d2:
    uVar3 = 0;
    do {
      iVar2 = func_0x0c597210(param_2,uVar3);
      if (iVar2 != 0) {
        if ((uVar3 & 0xff) < uVar5) {
          func_0x0c596678(iVar2,0x1000);
        }
        else {
          func_0x0c595f40(iVar2,0x1000);
        }
        func_0x0c595f40(iVar2,0x2000);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 4);
    if (*(char *)((int)param_2 + 0x35) == '\0') {
      return;
    }
    func_0x0c5966b0(param_2,0xc7bc329);
    *(undefined1 *)((int)param_2 + 0x35) = 0;
    if (*(char *)((int)param_2 + 0x36) != '\0') {
      FUN_0c7e35d4(6);
    }
    FUN_0c8a991c(0xf001f);
    FUN_0c8f7474(0xf0016,0,1);
    FUN_0ca4ef40(6,0,0x2cc9c65c,0x2cca1904,0x2cde585c);
    return;
  }
  do {
    iVar2 = func_0x0c597210(param_2,uVar3);
    if (iVar2 != 0) {
      func_0x0c595f40(iVar2,0x1000);
      func_0x0c596678(iVar2,0x2000);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 4);
  if (*(char *)((int)param_2 + 0x35) != '\0') {
    return;
  }
  func_0x0c595d30(&puStack_90);
  uStack_5c = 0x6d6;
  uStack_48 = 0xffff;
  uStack_4c = 500;
  uStack_8c = 0xc7bc329;
  uStack_60 = 0x44dac000;
  uStack_68 = 0;
  uStack_64 = 0xcf000000;
  puStack_90 = param_2;
  func_0x0c597680(&puStack_90);
  *(undefined1 *)((int)param_2 + 0x35) = 1;
  FUN_0c8f7474(0xf0017,0);
  FUN_0ca4ef40(6,0,0x2cc9c640,0x2cca1904,0x2cde585c);
  return;
}


