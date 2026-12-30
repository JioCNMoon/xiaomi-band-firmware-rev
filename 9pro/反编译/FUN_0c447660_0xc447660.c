// FUN_0c447660 @ 0xc447660  (thumb)

void FUN_0c447660(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) {
    iVar2 = 0;
    param_1[3] = 0;
    param_1[1] = param_1[2];
    if (0 < param_1[2]) {
      while( true ) {
        *(undefined4 *)(iVar1 + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
        if (param_1[1] <= iVar2) break;
        iVar1 = *param_1;
      }
    }
    return;
  }
  city_list_create(4,0x2c75e40b,0x2c75c3fc,0x45,0x2c75e40b,0x2c75c448,0x51,0x2c75c424);
  return;
}


