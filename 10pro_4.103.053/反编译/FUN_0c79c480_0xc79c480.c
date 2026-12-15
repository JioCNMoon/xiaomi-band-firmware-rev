// FUN_0c79c480 @ 0xc79c480  (thumb)

/* WARNING: Possible PIC construction at 0x0c79c3ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c79c426: Changing call to branch */

void FUN_0c79c480(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_18 [8];
  
  FUN_0c79c358();
  uRam20111470 = param_1;
  uVar3 = FUN_0c77c364();
  uRam2011146c = FUN_0c8ee5dc(8,0x1e,&UNK_0c79c589,uVar3);
  uVar3 = FUN_0c77c364();
  iRam20111464 = func_0x0c596ed8(0xc79c3ad,5000,uVar3);
  uVar3 = FUN_0c77c364();
  iRam20111468 = func_0x0c596ed8(0xc79c4e5,5000,uVar3);
  iVar2 = FUN_0c76b72c(0);
  if (iVar2 == 0) {
    FUN_0c9005fc(acStack_18,1);
    if (acStack_18[0] == '\x02') {
      FUN_0ca4ef40(6,0,0x2cc97b04,0x2cca1904);
      FUN_0c771964(uRam20111470);
      bVar1 = true;
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc97b1c,0x2cca1904);
      bVar1 = false;
      if (cRam20111474 == '\0') {
        FUN_0ca4ef40(6,0,0x2cc97b38,0x2cca1904);
        FUN_0c77c5c0(0x52);
        cRam20111474 = '\x01';
      }
    }
    if (iRam20111464 == 0) {
      if (iRam20111468 == 0) {
        return;
      }
      func_0x0c596470();
      iVar2 = iRam20111468;
      if (!bVar1) goto SUB_0c595ea0;
    }
    else {
      func_0x0c596470();
      iVar2 = iRam20111464;
    }
    (*(code *)0x1c064fed)(iVar2);
    return;
  }
  if (iRam20111464 == 0) {
    if (iRam20111468 == 0) {
      return;
    }
    func_0x0c596470();
    iVar2 = iRam20111468;
  }
  else {
    func_0x0c596470();
    iVar2 = iRam20111464;
  }
SUB_0c595ea0:
  (*(code *)0x1c064fd9)(iVar2);
  return;
}


