// FUN_0c45bd80 @ 0xc45bd80  (FUN_0c3a2658)

void FUN_0c45bd80(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0c45b520();
  func_0x0c130d20(6,0x2cb9b0e4,0x2cb9886c,0x2cd20c34,param_1,uVar1);
  if (param_1 == 1) {
    iStack_24 = func_0x0c45b520();
    uVar4 = CONCAT44(iRam20110a0c,iRam20110a08);
    if (iStack_24 == 0) {
      uStack_2c = 0xc4c3319;
      uStack_30 = 0x2cb9af80;
      uStack_38 = 0x150000;
      uStack_34 = 3;
      uStack_28 = 0xc4c32ed;
      iStack_20 = iStack_24;
      iStack_1c = iStack_24;
      FUN_0c4033d4(&uStack_38);
      func_0x0c45b534(1);
      uVar4 = CONCAT44(iRam20110a0c,iRam20110a08);
      if (cRam2011096c != '\x01') {
        uVar4 = func_0x0c131664(0);
        cRam2011096c = '\x01';
      }
    }
  }
  else {
    iVar2 = func_0x0c45b520();
    uVar4 = CONCAT44(iRam20110a0c,iRam20110a08);
    if (iVar2 != 0) {
      func_0x0c4033fc(0x150000);
      func_0x0c45b534(0);
      lVar3 = func_0x0c131664(0);
      if ((iRam20110a08 != 0 || iRam20110a0c != 0) &&
         (lVar3 = lVar3 - CONCAT44(iRam20110a0c,iRam20110a08),
         (int)(uint)((uint)lVar3 < 2) <= (int)((ulonglong)lVar3 >> 0x20))) {
        func_0x0c9e43b4(0x2cb9adc0);
      }
      iRam20110a08 = 0;
      iRam20110a0c = 0;
      cRam2011096c = 0;
      return;
    }
  }
  iRam20110a0c = (int)((ulonglong)uVar4 >> 0x20);
  iRam20110a08 = (int)uVar4;
  return;
}


