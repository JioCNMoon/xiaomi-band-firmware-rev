// FUN_0c8d22c4 @ 0xc8d22c4  (thumb)

undefined4 FUN_0c8d22c4(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdff8f8);
    return 0;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdfef80);
  }
  else {
    iVar1 = FUN_0c8cb20c();
    if (-1 < iVar1) {
      return *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xb0);
    }
  }
  return 0xffffffff;
}


