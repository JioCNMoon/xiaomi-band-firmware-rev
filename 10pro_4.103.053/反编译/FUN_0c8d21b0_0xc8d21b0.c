// FUN_0c8d21b0 @ 0xc8d21b0  (thumb)

undefined4 FUN_0c8d21b0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdff9e0);
    return 0;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdfef94);
  }
  else {
    iVar1 = FUN_0c8cb20c();
    if (-1 < iVar1) {
      return **(undefined4 **)(iVar2 + 0xc);
    }
  }
  return 0xffffffff;
}


