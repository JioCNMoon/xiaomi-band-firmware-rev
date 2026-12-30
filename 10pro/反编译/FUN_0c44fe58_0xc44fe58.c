// FUN_0c44fe58 @ 0xc44fe58  (thumb)

void FUN_0c44fe58(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0c44b79c();
  if ((iVar2 == 0) && (cRam201101c1 != '\0')) {
    if (iRam201101bc == 0) {
      FUN_0c130d20(3,0x2cb98fdc,0x2cb98d18,0x2cd1f9fc);
    }
    else {
      FUN_0c131664();
      if (((cRam200d9988 == '\x05') || (cRam200d9988 == '\x12')) && (pcRam200d99b0 != (code *)0x0))
      {
        (*pcRam200d99b0)(0x200d9960);
        cRam200d9988 = '\x11';
      }
      bRam200d09bc = bRam201101c2 ^ 1;
      FUN_0c130d20(6,0x2cb99038,0x2cb98d18,0x2cd1f9fc,bRam200d09bc);
      FUN_0c44b424(bRam200d09bc);
      FUN_0c130d20(6,0x2cb99060,0x2cb98d18,0x2cd1f9fc);
    }
    iVar2 = 0;
    if (param_1 != 0) {
      uRam20110110 = 0;
      FUN_0c44c250();
    }
  }
  else {
    if (iRam201101bc == 0) {
      FUN_0c130d20(3,0x2cb98fdc,0x2cb98d18,0x2cd1f9fc);
    }
    else {
      if ((cRam200d9988 == '\x11') && (pcRam200d99bc != (code *)0x0)) {
        (*pcRam200d99bc)(0x200d9960);
        cRam200d9988 = '\x12';
      }
      FUN_0c130d20(6,0x2cb99038,0x2cb98d18,0x2cd1f9fc,bRam200d09bc);
      FUN_0c44b424(bRam200d09bc);
      FUN_0c130d20(6,0x2cb99060,0x2cb98d18,0x2cd1f9fc);
    }
    iVar2 = 1;
  }
  cRam201101c0 = '\0';
  iVar3 = FUN_0c44c064();
  if (iVar3 == 0) {
    iVar3 = refresh_clock();
    cVar1 = cRam201101c0;
    if ((iVar3 != 0) && (iVar3 = FUN_0c44c050(), cVar1 = cRam201101c0, iVar3 != 0)) {
      if (cRam201101c1 == '\0') {
        FUN_0c44aaa8();
        cVar1 = cRam201101c0;
      }
      else {
        deviceen(param_2);
        cVar1 = cRam201101c0;
      }
    }
  }
  else {
    iVar3 = FUN_0c44c03c();
    cVar1 = cRam201101c1;
    if (iVar3 != 0) {
      if (cRam201101c1 == '\0') {
        iVar3 = FUN_0c9b2f3c();
        cVar1 = cRam201101c1;
        if (iVar3 == 2) {
          FUN_0c444be8();
          cVar1 = cRam201101c1;
        }
      }
      else {
        iVar3 = FUN_0c445708();
        if (iVar3 != 0) {
          uVar4 = FUN_0c443ce0();
          iVar3 = func_0x0c4c81c0(uVar4,0x10);
          if (iVar3 != 0) {
            uVar4 = FUN_0c443ce0();
            func_0x0c4c91b0(uVar4,0x10);
          }
        }
        FUN_0c4443e8();
        cVar1 = cRam201101c1;
      }
    }
  }
  cRam201101c0 = cVar1;
  uVar4 = 0x2cb96a90;
  if (iVar2 != 0) {
    uVar4 = 0x2cbab0a0;
  }
  (*(code *)*puRam200eb688)(0x200d0948,iVar2);
  FUN_0c9b6f1c(iVar2);
  FUN_0c130d20(6,0x2cb99098,0x2cb98d18,0x2cd1f930,uVar4);
  return;
}


