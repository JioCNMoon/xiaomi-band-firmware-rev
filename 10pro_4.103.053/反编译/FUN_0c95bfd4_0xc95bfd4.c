// FUN_0c95bfd4 @ 0xc95bfd4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c95bfd4(int param_1,uint *param_2)

{
  int iVar1;
  byte abStack_1d [5];
  
  abStack_1d[0] = 0;
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cceb4bc);
  }
  else {
    if (param_2 != (uint *)0x0) {
      iVar1 = FUN_0c95bf5c(param_1,*(undefined1 *)(*(int *)(param_1 + 0x20) + 0x18),abStack_1d);
      if (iVar1 < 0) {
        return iVar1;
      }
      *param_2 = (uint)abStack_1d[0];
      return iVar1;
    }
    FUN_0ca4ef40(3,0,_FUN_0c95c01c);
  }
  return -0x16;
}


