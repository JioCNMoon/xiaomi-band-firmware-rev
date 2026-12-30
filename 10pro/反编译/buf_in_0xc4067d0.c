// buf_in @ 0xc4067d0  (thumb)

undefined4 buf_in(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb89b9c,0x2cb89b90,0x2cd1a590);
  }
  else {
    if (*(char *)(param_1 + 0xe) == '\0') {
      FUN_0c141fe0(0,param_1 + 2);
      FUN_0c141fe0(1,param_1 + 6);
      iVar1 = param_1[1];
      *(undefined1 *)(param_1 + 0xe) = 1;
      if (iVar1 == 0) {
        iVar1 = 0x2cb30c28;
      }
      FUN_0c130d20(6,0x2cb89bf0,0x2cb89b90,0x2cd1a590,iVar1,*param_1);
      return 1;
    }
    iVar1 = param_1[1];
    if (iVar1 == 0) {
      iVar1 = 0x2cb30c28;
    }
    FUN_0c130d20(4,0x2cb89bc0,0x2cb89b90,0x2cd1a590,iVar1,*param_1);
  }
  return 0;
}


