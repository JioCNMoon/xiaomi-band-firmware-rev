// FUN_0c71c054 @ 0xc71c054  (thumb)

undefined4 FUN_0c71c054(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_54 [53];
  undefined1 uStack_1f;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0ca46f2c(0x2cc7ec2c,0x2ccd8730);
  if (iVar1 == 0) {
    uStack_1c = 0xffffffff;
  }
  else {
    do {
      iVar2 = FUN_0ca47178(auStack_54,0x3c,1,iVar1);
      if (iVar2 != 1) {
        uStack_1c = 0;
        break;
      }
      *(undefined1 *)(param_1 + 0x35) = 0;
      uStack_1f = 0;
      iVar2 = func_0x0c597140(auStack_54,param_1);
    } while (iVar2 != 0);
    FUN_0ca47014(iVar1);
  }
  return uStack_1c;
}


