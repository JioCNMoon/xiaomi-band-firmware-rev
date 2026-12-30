// FUN_0c16063c @ 0xc16063c  (thumb)

int FUN_0c16063c(undefined2 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c163d5c(*(undefined1 *)param_1,*(undefined1 *)(param_1 + 1));
  if (iVar1 == 0) {
    FUN_0c130d20(1,0x2cccb897,0x2ccd3980,0xe9,*param_1,param_1[1]);
  }
  else {
    FUN_0c130d20(1,0x2cccb8f4,0x2ccd3980,0xe7,iVar1,*param_1,param_1[1]);
  }
  FUN_0c16043e(param_1);
  return iVar1;
}


