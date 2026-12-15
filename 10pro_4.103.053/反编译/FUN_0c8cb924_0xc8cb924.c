// FUN_0c8cb924 @ 0xc8cb924  (thumb)

undefined4 FUN_0c8cb924(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdfef68);
  }
  else {
    iVar1 = FUN_0c8cb20c();
    if (-1 < iVar1) {
      return *(undefined4 *)(*(int *)(param_1 + 0xc) + 8);
    }
  }
  return 0xffffffff;
}


