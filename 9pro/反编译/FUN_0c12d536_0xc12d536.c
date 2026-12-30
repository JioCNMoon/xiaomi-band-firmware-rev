// FUN_0c12d536 @ 0xc12d536  (thumb)

undefined1 FUN_0c12d536(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(iVar3 + 0x134);
  *param_5 = 0;
  iVar2 = (**(code **)(iVar3 + ((iVar2 == param_2) + 0x52) * 4))();
  if (iVar2 < 0) {
    uVar1 = 0x38;
  }
  else {
    uVar1 = 0;
    *param_5 = *param_5 + iVar2;
  }
  return uVar1;
}


