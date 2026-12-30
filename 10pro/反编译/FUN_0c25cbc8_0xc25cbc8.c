// FUN_0c25cbc8 @ 0xc25cbc8  (thumb)

undefined1 FUN_0c25cbc8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  iVar1 = *(int *)(iVar2 + 300);
  *param_5 = 0;
  iVar1 = (**(code **)(iVar2 + ((iVar1 == param_2) + 0x4c) * 4))();
  if (-1 < iVar1) {
    *param_5 = *param_5 + iVar1;
    return 0;
  }
  return 0x38;
}


