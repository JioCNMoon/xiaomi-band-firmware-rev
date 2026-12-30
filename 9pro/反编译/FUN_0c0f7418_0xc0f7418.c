// FUN_0c0f7418 @ 0xc0f7418  (thumb)

void FUN_0c0f7418(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  
  for (; param_2 != (int *)param_3; param_2 = (int *)*param_2) {
    uVar1 = (uint)*(byte *)((int)param_2 + 5);
    if (((uVar1 & 7) == 3) && ((int)(uVar1 << 0x1a) < 0)) {
      *(char *)((int)param_2 + 5) = (char)(uVar1 & 0xffffffdf);
      FUN_0c0f7210(param_1,param_2,uVar1 << 0x1a,uVar1 & 0xffffffdf,param_4);
    }
  }
  return;
}


