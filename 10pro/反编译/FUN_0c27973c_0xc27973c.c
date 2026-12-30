// FUN_0c27973c @ 0xc27973c  (thumb)

undefined4 FUN_0c27973c(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return 3;
  }
  iVar1 = func_0x0c4c9518(param_2,0x2cb4bfa4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c4c9518(param_2,0x2cb2a4a4);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = func_0x0c4c9518(param_2,0x2cb492d4);
      if (iVar1 == 0) {
        iVar1 = 2;
      }
      else {
        iVar1 = func_0x0c4c9518(param_2,0x2cb49350);
        if (iVar1 == 0) {
          iVar1 = 3;
        }
        else {
          iVar2 = func_0x0c4c9518(param_2,0x2cb4935c);
          iVar1 = 4;
          if (iVar2 != 0) {
            return 4;
          }
        }
      }
    }
  }
  *param_1 = *(undefined4 *)(iVar1 * 8 + 0x2ccf8070);
  return 0;
}


