// FUN_0c1d0470 @ 0xc1d0470  (thumb)

undefined4 FUN_0c1d0470(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  if (param_2 == (char *)0x0) {
    if (0 < *(int *)(param_1 + 0xc0)) {
      iVar2 = 0;
      do {
        while (iVar3 = FUN_0c1d16a8(param_1,iVar2,0), iVar3 < 0) {
          FUN_0ca4ef40(3,0,0x2cbc7140,0x2cd777bc,iVar2);
          iVar2 = iVar2 + 1;
          if (*(int *)(param_1 + 0xc0) <= iVar2) goto LAB_0c1d0514;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0xc0));
    }
LAB_0c1d0514:
    iVar2 = FUN_0c1cf7c0();
    if ((iVar2 != 0) && (iVar2 = FUN_0c1d152c(param_1,0), iVar2 < 0)) {
      FUN_0ca4ef40(3,0,0x2cbc716c,0x2cd777bc);
    }
  }
  else {
    cVar1 = *param_2;
    if (cVar1 == '\x02') {
      iVar2 = FUN_0c1d1c2c(param_1,&uStack_1c);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cbc71bc,0x2cd777bc);
      }
      else {
        iVar2 = FUN_0c1cfa44(uStack_1c);
        if (-1 < iVar2) {
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2cbc71e4,0x2cd777bc);
      }
      return 0xffffffff;
    }
    if (cVar1 == '\x04') {
      *(undefined1 *)(param_1 + 0x2c2) = *(undefined1 *)(param_1 + 0x2c3);
      iVar2 = FUN_0c1cf7c0();
      if ((iVar2 != 0) && (iVar2 = FUN_0c1d152c(param_1,1), iVar2 < 0)) {
        FUN_0ca4ef40(3,0,0x2cbc7194,0x2cd777bc);
      }
    }
    else if (cVar1 == '\x01') {
      *(undefined1 *)(param_1 + 0x2c2) = 0;
    }
  }
  return 0;
}


