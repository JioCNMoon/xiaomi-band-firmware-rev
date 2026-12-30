// FUN_0c280dd4 @ 0xc280dd4  (thumb)

int FUN_0c280dd4(int param_1,int param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = param_2 != 0;
  if (0 < param_2) {
    iVar1 = (**(code **)(param_1 + 4))();
    *param_3 = (uint)(iVar1 == 0) << 6;
    return iVar1;
  }
  if (bVar2) {
    param_2 = 6;
  }
  *param_3 = param_2;
  if (bVar2) {
    param_2 = 0;
  }
  return param_2;
}


