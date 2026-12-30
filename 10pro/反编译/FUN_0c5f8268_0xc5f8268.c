// FUN_0c5f8268 @ 0xc5f8268  (thumb)

void FUN_0c5f8268(void)

{
  int iVar1;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  if (iRam201253b0 == 0) {
    FUN_0c130d20(3,0x2cc005d8);
    return;
  }
  uStack_20 = 0;
  uStack_30 = 0;
  uStack_18 = 0;
  uStack_28 = 0;
  iVar1 = FUN_0c149c28(uRam201253b4,0,&uStack_30);
  if (iVar1 == 0) {
    iVar1 = FUN_0c149b54(uRam201253b4);
    if (iVar1 == 0) {
      iRam201253b0 = iVar1;
      return;
    }
    FUN_0c130d20(3,0x2cc00620,iVar1);
    return;
  }
  FUN_0c130d20(3,0x2cc005f4,iVar1);
  return;
}


