// FUN_0c6339bc @ 0xc6339bc  (thumb)

undefined4 FUN_0c6339bc(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 < 1) {
    return 0xfffffffa;
  }
  uVar1 = FUN_0c12bcd8(*param_3);
  if ((int)uVar1 < 3) {
    iVar2 = FUN_0c2ef64c(param_1,uVar1 & 0xff,1);
    if (iVar2 == 0) {
      FUN_0c12a810(0x2cc09bcc,uVar1);
      return 0;
    }
    return 0xfffffff7;
  }
  return 0xffffffff;
}


