// FUN_0c7a89a4 @ 0xc7a89a4  (thumb)

/* WARNING: Possible PIC construction at 0x0c7a89e2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7a8a1e: Changing call to branch */

void FUN_0c7a89a4(void)

{
  bool bVar1;
  int iVar2;
  char acStack_18 [8];
  
  iVar2 = FUN_0c76b72c();
  if (iVar2 == 0) {
    FUN_0c9005fc(acStack_18,1);
    if (acStack_18[0] == '\x02') {
      FUN_0ca4ef40(6,0,0x2cc97b04,0x2cc9a24c);
      FUN_0c771964(uRam20111f38);
      bVar1 = true;
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc97b1c,0x2cc9a24c);
      bVar1 = false;
      if (cRam20111f3c == '\0') {
        FUN_0ca4ef40(6,0,0x2cc97b38,0x2cc9a24c);
        FUN_0c77c5c0(0x52);
        cRam20111f3c = '\x01';
      }
    }
    if (iRam20111f2c == 0) {
      if (iRam20111f30 == 0) {
        return;
      }
      func_0x0c596470();
      iVar2 = iRam20111f30;
      if (!bVar1) goto SUB_0c595ea0;
    }
    else {
      func_0x0c596470();
      iVar2 = iRam20111f2c;
    }
    (*(code *)0x1c064fed)(iVar2);
    return;
  }
  if (iRam20111f2c == 0) {
    if (iRam20111f30 == 0) {
      return;
    }
    func_0x0c596470();
    iVar2 = iRam20111f30;
  }
  else {
    func_0x0c596470();
    iVar2 = iRam20111f2c;
  }
SUB_0c595ea0:
  (*(code *)0x1c064fd9)(iVar2);
  return;
}


