// FUN_0c437644 @ 0xc437644  (thumb)

void FUN_0c437644(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_90;
  undefined4 uStack_5c;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  undefined2 uStack_38;
  
  iVar1 = FUN_0c42fd5c(param_5,param_6,param_7);
  func_0x0c4c8980(auStack_54,0,0x2c);
  iStack_40 = param_5 + -0x76c;
  iStack_44 = param_6 + -1;
  uStack_48 = param_7;
  FUN_0c134b24(auStack_54);
  iVar2 = FUN_0c42d7ec(uStack_38);
  if ((iVar1 == 0) || (iVar1 == 6)) {
    if (iVar2 == 2) {
      func_0x0c4c8cb8(param_4,0xf94c42,0);
      func_0x0c4c83f8(param_4,0x40,0);
      uStack_5c = CONCAT13(uStack_5c._3_1_,0xf90000);
      uStack_5c = CONCAT22(uStack_5c._2_2_,0x4c42);
      func_0x0c4c8a70(param_3,uStack_5c,0);
      func_0x0c4c8a70(param_1,0xffffff,0);
      func_0x0c4c8a70(param_2,0xffffff,0);
      return;
    }
    if (iVar2 != 1) {
      iVar1 = *(int *)(iVar1 * 4 + 0x2010f8b8);
      iVar2 = *(int *)(iVar1 + 0x14) - *(int *)(iRam2010f914 + 0x14);
      iVar1 = *(int *)(iVar1 + 0x1c) - *(int *)(iRam2010f914 + 0x1c);
      if (0 < iVar2) {
        iVar3 = FUN_0c42c958(*(int *)(iRam2010f914 + 0x14) + 0x76c);
        iVar1 = iVar2 * (iVar3 + 0x16d) + iVar1;
      }
      iVar1 = FUN_0c4235d8(iVar1);
      if (iVar1 == 0) {
        func_0x0c4c8a70(param_3,0x999999,0);
        func_0x0c4c8a70(param_1,0x999999,0);
        func_0x0c4c8a70(param_2,0x999999,0);
      }
      else {
        func_0x0c4c8a70(param_3,0xffffff,0);
        func_0x0c4c8a70(param_1,0xffffff,0);
        func_0x0c4c8a70(param_2,0xffffff,0);
      }
      uStack_90 = CONCAT13(uStack_90._3_1_,0x220000);
      uStack_90 = CONCAT22(uStack_90._2_2_,0x2222);
      func_0x0c4c8cb8(param_4,uStack_90,0);
      func_0x0c4c83f8(param_4,0xff,0);
      return;
    }
    func_0x0c4c8a70(param_1,0xffffff,0);
    func_0x0c4c8a70(param_2,0xffffff,0);
    func_0x0c4c8a70(param_3,0x277af7,0);
  }
  else {
    if (iVar2 != 1) {
      return;
    }
    func_0x0c4c8a70(param_1,0xffffff,0);
    func_0x0c4c8a70(param_2,0xffffff,0);
    func_0x0c4c8a70(param_3,0x277af7,0);
  }
  func_0x0c4c8cb8(param_4,0x277af7,0);
  func_0x0c4c83f8(param_4,0x40,0);
  return;
}


