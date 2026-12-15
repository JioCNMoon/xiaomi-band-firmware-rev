// FUN_0c8bdd80 @ 0xc8bdd80  (thumb)

void FUN_0c8bdd80(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76558,0x2cc66bd0,0x2cdfcf8c);
    return;
  }
  uRam201171a8 = **(undefined4 **)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc);
  uRam201171ac = (*(undefined4 **)(param_1 + 8))[1];
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0,0x2cdfcf8c);
    return;
  }
  sVar1 = *(short *)(iVar3 + 0x18);
  uStack_24 = 0;
  fStack_20 = 0.0;
  uStack_1c = 0x10000;
  if (sVar1 == 0x4208) {
    if ((char)uRam201171a8 != '\0') {
      uRam201171a8._2_2_ = (short)((uint)uRam201171a8 >> 0x10);
      fStack_20 = (float)(longlong)(int)uRam201171a8._2_2_;
      goto LAB_0c8bdddc;
    }
  }
  else {
    if (sVar1 != 0x4258) {
      FUN_0ca4ef40(3,0,0x2ccc8f30,0x2cc66bd0,0x2cdfcf78,sVar1);
      return;
    }
    if ((char)uRam201171ac != '\0') {
      uRam201171ac._2_2_ = (short)((uint)uRam201171ac >> 0x10);
      fStack_20 = (float)(longlong)(int)uRam201171ac._2_2_;
      goto LAB_0c8bdddc;
    }
  }
  uStack_1c = 0;
LAB_0c8bdddc:
  iVar2 = FUN_0c8b91fc(iVar3 + 0x1c,&uStack_24);
  if (iVar2 != 0) {
    return;
  }
  FUN_0c8bdb1c(iVar3,&uStack_24);
  return;
}


