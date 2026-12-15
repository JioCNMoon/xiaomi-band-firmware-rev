// FUN_0c8d2220 @ 0xc8d2220  (thumb)

undefined4 FUN_0c8d2220(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdff97c);
    return 0;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdfefe8);
  }
  else {
    iVar1 = FUN_0c8cb20c(iVar2,param_3);
    if (-1 < iVar1) {
      *param_2 = *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xb8);
      return *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xbc);
    }
    *param_2 = 0xffffffff;
  }
  return 0;
}


