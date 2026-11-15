// createHostValue @ 0xc9c51b8  (FUN_0c3a2658)

void createHostValue(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb98f78,0x2cb8991c,0x2cdbd1c8);
    return;
  }
  uRam20140040 = **(undefined4 **)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc);
  uRam20140044 = (*(undefined4 **)(param_1 + 8))[1];
  if (iVar3 == 0) {
    func_0x0c130d20(3,0x2ccb18bc,0x2cb8991c,0x2cdbd1c8);
    return;
  }
  sVar1 = *(short *)(iVar3 + 0x18);
  uStack_24 = 0;
  fStack_20 = 0.0;
  uStack_1c = 0x10000;
  if (sVar1 == 0x4208) {
    if ((char)uRam20140040 != '\0') {
      uRam20140040._2_2_ = (short)((uint)uRam20140040 >> 0x10);
      fStack_20 = (float)(longlong)(int)uRam20140040._2_2_;
      goto LAB_0c9c5210;
    }
  }
  else {
    if (sVar1 != 0x4258) {
      func_0x0c130d20(3,0x2ccb18d4,0x2cb8991c,0x2cdbd1b4,sVar1);
      return;
    }
    if ((char)uRam20140044 != '\0') {
      uRam20140044._2_2_ = (short)((uint)uRam20140044 >> 0x10);
      fStack_20 = (float)(longlong)(int)uRam20140044._2_2_;
      goto LAB_0c9c5210;
    }
  }
  uStack_1c = 0;
LAB_0c9c5210:
  iVar2 = func_0x0c9c1554(iVar3 + 0x1c,&uStack_24);
  if (iVar2 != 0) {
    return;
  }
  func_0x0c9c4f54(iVar3,&uStack_24);
  return;
}


