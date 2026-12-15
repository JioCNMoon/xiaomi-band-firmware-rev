// FUN_0c71bce4 @ 0xc71bce4  (thumb)

void FUN_0c71bce4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined2 uStack_72;
  undefined1 auStack_70 [84];
  
  uRam2010bd09 = 0;
  iVar1 = FUN_0c71a4c8();
  iRam2010bd14 = iVar1;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7eb50,0x2cc7e328,0x2cdd70c8);
    return;
  }
  func_0x0c596e18(auStack_70,0,0x50);
  FUN_0ca46938(auStack_70,0x50,0x2cbf3b7c,0x2cc7daac,iVar1);
  uRam2010bd10 = 0;
  uRam2010bd0c = 0;
  uStack_72 = 0;
  FUN_0c71d1ac(2,&uStack_72);
  uVar4 = FUN_0ca284b8(auStack_70,0x401);
  iVar1 = (int)uVar4;
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc7e8fc,0x2cc7e328,0x2cdd7150,auStack_70);
    iRam200de5b4 = 0;
  }
  else {
    iVar2 = FUN_0ca27eb8(iVar1,(int)((ulonglong)uVar4 >> 0x20),0,0,2);
    FUN_0ca2661c(iVar1);
    iRam200de5b4 = iVar2;
    if (iVar2 != 0) {
      uRam2010bd09 = 1;
      uVar3 = FUN_0c8ee7a8(auStack_70,0,5,0,1,0,0);
      FUN_0ca4ef40(6,0,0x2cc7e94c,0x2cc7e328,0x2cdd70b0,uVar3);
      FUN_0ca4ef40(6,0,0x2cc7eb9c,0x2cc7e328,0x2cdd70c8,auStack_70,iRam200de5b4);
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc7eb68,0x2cc7e328,0x2cdd70c8,auStack_70);
  iRam2010bd14 = 0;
  return;
}


