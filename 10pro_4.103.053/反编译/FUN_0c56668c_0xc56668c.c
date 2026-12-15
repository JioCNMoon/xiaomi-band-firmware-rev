// FUN_0c56668c @ 0xc56668c  (thumb)

undefined4 FUN_0c56668c(char *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 == (char *)0x0) || (uVar1 = func_0x0c5975d8(), uVar1 < 2)) {
    FUN_0ca4ef40(3,0,0x2cc30b04,0x2cc30ae0,param_1);
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = FUN_0ca48634(param_1 + 1,0,10);
    if (iVar2 == -1) {
      FUN_0ca4ef40(3,0,0x2cc30b18,0x2cc30ae0,param_1);
      uVar3 = 0xfffffffe;
    }
    else {
      if (*param_1 == 'n') {
        iVar2 = -iVar2;
      }
      else if (*param_1 != 'p') {
        FUN_0ca4ef40(3,0,0x2cc30b30,0x2cc30ae0,param_1);
        return 0xfffffffd;
      }
      *param_2 = iVar2;
      uVar3 = 0;
    }
  }
  return uVar3;
}


