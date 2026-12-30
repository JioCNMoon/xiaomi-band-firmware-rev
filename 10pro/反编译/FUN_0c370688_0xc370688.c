// FUN_0c370688 @ 0xc370688  (thumb)

undefined4 FUN_0c370688(char *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  if ((param_1 != (char *)0x0) && (uVar1 = func_0x0c4c85b0(), 1 < uVar1)) {
    iVar2 = FUN_0c12c2f0(param_1 + 1,0,10);
    if (iVar2 == -1) {
      FUN_0c130d20(3,0x2cb71b88,0x2cb71b50,param_1);
      return 0xfffffffe;
    }
    if (*param_1 == 'n') {
      iVar2 = -iVar2;
    }
    else if (*param_1 != 'p') {
      FUN_0c130d20(3,0x2cb71ba0,0x2cb71b50,param_1);
      return 0xfffffffd;
    }
    *param_2 = iVar2;
    return 0;
  }
  FUN_0c130d20(3,0x2cb71b74,0x2cb71b50,param_1);
  return 0xffffffff;
}


