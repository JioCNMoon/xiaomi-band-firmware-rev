// FUN_0c7fa34c @ 0xc7fa34c  (thumb)

undefined4 FUN_0c7fa34c(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = **(int **)(param_2 + 0xc);
  if ((iVar2 != 0x2001e10) && (iVar2 != 0x2006411)) {
    if (iVar2 != 0x1000004) {
      if (iVar2 == 0x3000004) {
        FUN_0ca4ef40(6,0,0x2cca88a0,0x2cc85440,0x2cde9fb0);
        FUN_0c8a991c(0x220004);
        return 0;
      }
      if (iVar2 != 0x2000004) {
        return 1;
      }
      FUN_0ca4ef40(6,0,0x2cca88c8,0x2cc85440,0x2cde9fb0);
      FUN_0c8a991c(0x220004);
      return 1;
    }
    if (*(char *)(iRam20113e78 + 0x41) != '\0') {
      *(undefined1 *)(iRam20113e78 + 0x42) = 0;
      FUN_0c8a991c(0x220004);
      return 1;
    }
    FUN_0ca4ef40(6,0,0x2cca8ae0,0x2cc85440,0x2cde9fb0);
    piVar1 = (int *)(iRam20113e78 + 0x54);
    *(undefined1 *)(iRam20113e78 + 0x42) = 0;
    (**(code **)(*piVar1 + 0x20))(*piVar1,1,600);
  }
  FUN_0c8a991c(0x220004);
  return 1;
}


