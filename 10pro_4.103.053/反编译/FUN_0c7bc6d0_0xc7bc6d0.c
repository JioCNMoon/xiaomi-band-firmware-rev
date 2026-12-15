// FUN_0c7bc6d0 @ 0xc7bc6d0  (thumb)

void FUN_0c7bc6d0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int aiStack_90 [10];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9c698,0x2cca1904,0x2cde5874);
    return;
  }
  iVar1 = FUN_0c77cbb8(0x52);
  if ((iVar1 == 0) || (*(uint *)(iVar1 + 0x10) == 0)) {
    FUN_0ca4ef40(6,0,0x2cc9c6b0,0x2cca1904,0x2cde5874);
    iVar1 = 0;
    do {
      iVar2 = func_0x0c597210(iVar4,iVar1);
      if (iVar2 != 0) {
        func_0x0c596678(iVar2,0x2000);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 4);
    if (*(char *)(iVar4 + 0x35) == '\0') {
      func_0x0c595d30(aiStack_90);
      uStack_5c = 0x6d6;
      aiStack_90[1] = 0xc7bc329;
      uStack_48 = 0xffff;
      uStack_4c = 500;
      uStack_60 = 0x44dac000;
      uStack_64 = 0xcf000000;
      uStack_68 = 0;
      aiStack_90[0] = iVar4;
      func_0x0c597680(aiStack_90);
      *(undefined1 *)(iVar4 + 0x35) = 1;
      FUN_0c8f7474(0xf0017,0);
      FUN_0ca4ef40(6,0,0x2cc9c640,0x2cca1904,0x2cde585c);
    }
    (*(code *)0x1c064fd9)(param_1);
    return;
  }
  uVar3 = *(uint *)(iVar1 + 0x10) & 0xff;
  uVar5 = uVar3;
  if (3 < uVar3) {
    uVar5 = 4;
  }
  iVar1 = *(int *)(iVar4 + 0x18);
  *(char *)(iVar4 + 0x34) = (char)uVar5;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 8) == 0)) {
    if (uVar3 != 0) goto LAB_0c7bc4d2;
  }
  else if (uVar3 != 0) {
    func_0x0c596470(iVar1);
    func_0x0c596148(iVar1);
LAB_0c7bc4d2:
    uVar3 = 0;
    do {
      iVar1 = func_0x0c597210(iVar4,uVar3);
      if (iVar1 != 0) {
        if ((uVar3 & 0xff) < uVar5) {
          func_0x0c596678(iVar1,0x1000);
        }
        else {
          func_0x0c595f40(iVar1,0x1000);
        }
        func_0x0c595f40(iVar1,0x2000);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 4);
    if (*(char *)(iVar4 + 0x35) == '\0') {
      return;
    }
    func_0x0c5966b0(iVar4,0xc7bc329);
    *(undefined1 *)(iVar4 + 0x35) = 0;
    if (*(char *)(iVar4 + 0x36) != '\0') {
      FUN_0c7e35d4(6);
    }
    FUN_0c8a991c(0xf001f);
    FUN_0c8f7474(0xf0016,0,1);
    FUN_0ca4ef40(6,0,0x2cc9c65c,0x2cca1904,0x2cde585c);
    return;
  }
  do {
    iVar1 = func_0x0c597210(iVar4,uVar3);
    if (iVar1 != 0) {
      func_0x0c595f40(iVar1,0x1000);
      func_0x0c596678(iVar1,0x2000);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 4);
  if (*(char *)(iVar4 + 0x35) != '\0') {
    return;
  }
  func_0x0c595d30(aiStack_90);
  uStack_5c = 0x6d6;
  uStack_48 = 0xffff;
  uStack_4c = 500;
  aiStack_90[1] = 0xc7bc329;
  uStack_60 = 0x44dac000;
  uStack_68 = 0;
  uStack_64 = 0xcf000000;
  aiStack_90[0] = iVar4;
  func_0x0c597680(aiStack_90);
  *(undefined1 *)(iVar4 + 0x35) = 1;
  FUN_0c8f7474(0xf0017,0);
  FUN_0ca4ef40(6,0,0x2cc9c640,0x2cca1904,0x2cde585c);
  return;
}


