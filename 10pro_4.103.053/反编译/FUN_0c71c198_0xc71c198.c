// FUN_0c71c198 @ 0xc71c198  (thumb)

int FUN_0c71c198(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_64 [53];
  undefined1 uStack_2f;
  undefined4 uStack_2c;
  
  iVar2 = FUN_0ca46f2c(0x2cc7ec2c,0x2ccd8730);
  iVar3 = FUN_0ca46f2c(0x2cc7ec68,0x2cbc1f2c);
  if (iVar2 == 0) {
    iVar2 = iVar3;
    if (iVar3 == 0) {
      return -1;
    }
  }
  else if (iVar3 != 0) {
    bVar1 = false;
    while (iVar4 = FUN_0ca47178(auStack_64,0x3c,1,iVar2), iVar4 == 1) {
      *(undefined1 *)(param_1 + 0x35) = 0;
      uStack_2f = 0;
      iVar4 = func_0x0c597140(auStack_64,param_1);
      if (iVar4 == 0) {
        bVar1 = true;
        uStack_2c = param_2;
      }
      FUN_0ca47704(auStack_64,0x3c,1,iVar3);
    }
    FUN_0ca47014(iVar2);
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
  FUN_0ca47014(iVar2);
  return -1;
}


