// FUN_0c090172 @ 0xc090172  (thumb)

void FUN_0c090172(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (-1 < param_2) {
    param_2 = *(int *)(iVar1 + 0x58);
  }
  (**(code **)(iVar1 + 0x40))
            (param_2,*(undefined4 *)(iVar1 + 0x4c),*(undefined4 *)(iVar1 + 0x50),
             *(undefined4 *)(iVar1 + 0x44));
  FUN_0c070790(iVar1);
  return;
}


