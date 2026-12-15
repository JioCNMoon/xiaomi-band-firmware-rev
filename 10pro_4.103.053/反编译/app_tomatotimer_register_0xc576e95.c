// app_tomatotimer_register @ 0xc576e95  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 app_tomatotimer_register(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (*(byte *)(*param_2 + 2) < 2) {
    uVar2 = func_0x0c576b40();
    return uVar2;
  }
  uVar1 = (**(code **)(*param_1 + 0xc))();
  if (*(byte *)(*param_2 + 2) == uVar1) {
    return 1;
  }
  func_0x0ca4ef40(6,0,_DAT_0c576ee8,_DAT_0c576ee4,(uint)*(byte *)(*param_2 + 2),uVar1);
  if (0x18 < param_2[3]) {
    *(char *)(*param_2 + 2) = (char)uVar1;
  }
  return 0;
}


