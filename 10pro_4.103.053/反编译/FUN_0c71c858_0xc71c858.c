// FUN_0c71c858 @ 0xc71c858  (thumb)

int FUN_0c71c858(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_64 [53];
  undefined1 uStack_2f;
  
  if (param_1 == 0) {
    return -1;
  }
  if ((0 < param_2) && (iVar1 = FUN_0ca46f2c(0x2cc7ec2c,0x2ccd8730), iVar1 != 0)) {
    iVar2 = FUN_0ca46f2c(0x2cc7ec68,0x2cbc1f2c);
    if (iVar2 == 0) {
      FUN_0ca47014(iVar1);
    }
    else {
      iVar5 = 0;
LAB_0c71c892:
      do {
        iVar3 = FUN_0ca47178(auStack_64,0x3c,1,iVar1);
        if (iVar3 != 1) {
          FUN_0ca47014(iVar1);
          iVar1 = FUN_0ca47014(iVar2);
          if (iVar1 != 0) goto LAB_0c71c936;
          if (0 < iVar5) {
            iVar1 = FUN_0ca46c70(0x2cc7ec2c);
            if (iVar1 != 0) {
              return -1;
            }
            iVar1 = FUN_0ca28f60(0x2cc7ec68,0x2cc7ec2c);
            if (iVar1 != 0) {
              iVar1 = 1;
            }
            return -iVar1;
          }
          goto LAB_0c71c8f2;
        }
        uStack_2f = 0;
        iVar3 = param_1;
        do {
          iVar4 = func_0x0c597140(auStack_64,iVar3);
          iVar3 = iVar3 + 0x36;
          if (iVar4 == 0) {
            iVar5 = iVar5 + 1;
            goto LAB_0c71c892;
          }
        } while (iVar3 != param_2 * 0x36 + param_1);
        iVar3 = FUN_0ca47704(auStack_64,0x3c,1,iVar2);
      } while (iVar3 == 1);
      FUN_0ca4ef40(3,0,0x2cc7ee18,0x2cc7e328,0x2cdd6fc4,0x2cc7ec68);
      FUN_0ca47014(iVar1);
      iVar1 = FUN_0ca47014(iVar2);
      if (iVar1 != 0) {
LAB_0c71c936:
        FUN_0ca4ef40(3,0,0x2cc7ee34,0x2cc7e328,0x2cdd6fc4,0x2cc7ec68);
      }
LAB_0c71c8f2:
      FUN_0ca46c70(0x2cc7ec68);
    }
  }
  return -1;
}


