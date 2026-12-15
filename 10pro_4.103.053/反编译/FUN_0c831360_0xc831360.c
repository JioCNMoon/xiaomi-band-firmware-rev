// FUN_0c831360 @ 0xc831360  (thumb)

void FUN_0c831360(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0c895cec(uRam201159f8);
  uVar2 = func_0x0c597210(*(undefined4 *)(iRam20115ad4 + 0xc),0);
  iVar3 = iRam2011598c;
  if ((iRam2011598c != 0) &&
     (iVar3 = (**(code **)(iRam2011598c + 0xd8))(iRam2011598c,1), iRam2011598c != 0)) {
    iVar4 = (**(code **)(iRam2011598c + 0xd8))(iRam2011598c,0);
    iVar3 = iVar3 + iVar4;
  }
  if (param_1 + -1 == iVar1) {
    if (iRam20115adc - 1U < 2) {
      FUN_0ca46938(0x20115a8c,0x46,0x2ccb2b88,param_1 + 1,0x2f,iVar3);
    }
    else {
      FUN_0ca46938(0x20115a8c,0x46,0x2ccb2b88,param_1,0x2f,iVar3);
    }
  }
  else {
    if (iRam20115adc == 2) {
      iVar1 = iVar1 + 2;
    }
    else {
      iVar1 = iVar1 + 1;
    }
    FUN_0ca46938(0x20115a8c,0x46,0x2ccb2b88,iVar1,0x2f,iVar3);
  }
  (*(code *)0x1c075625)(uVar2,0x20115a8c);
  return;
}


