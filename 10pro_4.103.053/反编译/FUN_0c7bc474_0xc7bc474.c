// FUN_0c7bc474 @ 0xc7bc474  (thumb)

void FUN_0c7bc474(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int aiStack_90 [10];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  
  uVar3 = param_2;
  if (3 < param_2) {
    uVar3 = 4;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  *(char *)(param_1 + 0x34) = (char)uVar3;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 8) == 0)) {
    if (param_2 != 0) goto LAB_0c7bc4d2;
  }
  else if (param_2 != 0) {
    func_0x0c596470(iVar1);
    func_0x0c596148(iVar1);
LAB_0c7bc4d2:
    uVar2 = 0;
    do {
      iVar1 = func_0x0c597210(param_1,uVar2);
      if (iVar1 != 0) {
        if ((uVar2 & 0xff) < uVar3) {
          func_0x0c596678(iVar1,0x1000);
        }
        else {
          func_0x0c595f40(iVar1,0x1000);
        }
        func_0x0c595f40(iVar1,0x2000);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 4);
    if (*(char *)(param_1 + 0x35) == '\0') {
      return;
    }
    func_0x0c5966b0(param_1,0xc7bc329);
    *(undefined1 *)(param_1 + 0x35) = 0;
    if (*(char *)(param_1 + 0x36) != '\0') {
      FUN_0c7e35d4(6);
    }
    FUN_0c8a991c(0xf001f);
    FUN_0c8f7474(0xf0016,0,1);
    FUN_0ca4ef40(6,0,0x2cc9c65c,0x2cca1904,0x2cde585c);
    return;
  }
  do {
    iVar1 = func_0x0c597210(param_1,param_2);
    if (iVar1 != 0) {
      func_0x0c595f40(iVar1,0x1000);
      func_0x0c596678(iVar1,0x2000);
    }
    param_2 = param_2 + 1;
  } while (param_2 != 4);
  if (*(char *)(param_1 + 0x35) != '\0') {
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
  aiStack_90[0] = param_1;
  func_0x0c597680(aiStack_90);
  *(undefined1 *)(param_1 + 0x35) = 1;
  FUN_0c8f7474(0xf0017,0);
  FUN_0ca4ef40(6,0,0x2cc9c640,0x2cca1904,0x2cde585c);
  return;
}


