// FUN_0c7c2c9c @ 0xc7c2c9c  (thumb)

undefined4 FUN_0c7c2c9c(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (*param_2 != 0x2000004) {
    return 0;
  }
  if (piRam201120cc != (int *)0x0) {
    iVar1 = (**(code **)(iRam200eade4 + 0x20))();
    if ((iVar1 != 0) &&
       ((iVar2 = func_0x0c596168(iVar1,0x2cde4694), iVar2 != 0 ||
        (iVar1 = FUN_0c7c19f0(iVar1), iVar1 != 0)))) {
      iVar1 = FUN_0c7ad3e0(iVar1);
      if (iVar1 == 0) {
        FUN_0ca4ef40(4,0,0x2cc9d6f4,0x2cc92be8,0x2cde5c70);
        return 0;
      }
      if (*(int **)(iVar1 + 0x18) == (int *)0x0) {
        iVar1 = 1;
        FUN_0ca4ef40(6,0,0x2cc9d720,0x2cc92be8,0x2cde5c70,1);
      }
      else {
        iVar1 = **(int **)(iVar1 + 0x18);
        FUN_0ca4ef40(6,0,0x2cc9d720,0x2cc92be8,0x2cde5c70,iVar1);
        if (iVar1 == 0) {
          FUN_0c77d788(1,0);
          return 1;
        }
      }
      (**(code **)(*piRam201120cc + 0xc))(*piRam201120cc,iVar1,1);
      return 1;
    }
    FUN_0ca4ef40(4,0,0x2cc9d64c,0x2cc92be8,0x2cde5c70);
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc92be8,0x2cde5c70);
  return 0;
}


