// FUN_0c71d2e8 @ 0xc71d2e8  (thumb)

int FUN_0c71d2e8(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_5c [53];
  undefined1 uStack_27;
  
  iVar2 = FUN_0ca46f2c(0x2cc7ec2c,0x2ccd8730);
  if (iVar2 == 0) {
    iVar2 = FUN_0ca46f2c(0x2cc7ec2c,0x2cbc1f2c);
    if (iVar2 != 0) {
      FUN_0ca47014();
    }
    iVar2 = FUN_0ca46f2c(0x2cc7ec2c,0x2ccd8730);
    iVar4 = FUN_0ca46f2c(0x2cc7ec68,0x2cbc1f2c);
    iVar3 = iVar4;
    if (iVar2 == 0) {
      if (iVar4 == 0) {
        return -1;
      }
      goto LAB_0c71c170;
    }
  }
  else {
    iVar3 = FUN_0ca46f2c(0x2cc7ec68,0x2cbc1f2c);
  }
  iVar4 = iVar2;
  if (iVar3 != 0) {
    bVar1 = false;
    while (iVar2 = FUN_0ca47178(auStack_5c,0x3c,1,iVar4), iVar2 == 1) {
      *(undefined1 *)(param_2 + 0x35) = 0;
      uStack_27 = 0;
      iVar2 = func_0x0c597140(auStack_5c,param_2);
      if (iVar2 == 0) {
        bVar1 = true;
      }
      else {
        FUN_0ca47704(auStack_5c,0x3c,1,iVar3);
      }
    }
    FUN_0ca47014(iVar4);
    FUN_0ca47014(iVar3);
    if (bVar1) {
      iVar2 = FUN_0ca46c70(0x2cc7ec2c);
      if (iVar2 != 0) {
        return -1;
      }
      iVar2 = FUN_0ca28f60(0x2cc7ec68,0x2cc7ec2c);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      return -iVar2;
    }
    FUN_0ca46c70(0x2cc7ec68);
    return -1;
  }
LAB_0c71c170:
  FUN_0ca47014(iVar4);
  return -1;
}


