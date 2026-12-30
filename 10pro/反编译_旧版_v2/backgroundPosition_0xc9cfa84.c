// backgroundPosition @ 0xc9cfa84  (FUN_0c3a2658)

undefined4 backgroundPosition(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  byte bStack_11;
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x0c130d20(3,0x2ccb3300,0x2cb8991c,0x2cdbe13c);
  }
  else {
    iVar1 = func_0x0c9d01ac(*param_1,param_3,&bStack_11);
    if (-1 < iVar1) {
      piVar2 = (int *)(param_1 + (bStack_11 + 1) * 2)[1];
      while( true ) {
        if (param_1 + (bStack_11 + 1) * 2 == piVar2) {
          return 0;
        }
        if (param_3 == piVar2[2]) break;
        piVar2 = (int *)piVar2[1];
      }
      iVar1 = piVar2[3];
      piVar2[3] = iVar1 + -1;
      if (iVar1 + -1 != 0) {
        return 0;
      }
      iVar1 = *piVar2;
      *(int *)piVar2[1] = iVar1;
      *(int *)(iVar1 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      func_0x0c9d0570((uint)bStack_11,piVar2[4]);
      func_0x0c138ff8(piVar2);
      return 0;
    }
  }
  return 0xffffffff;
}


