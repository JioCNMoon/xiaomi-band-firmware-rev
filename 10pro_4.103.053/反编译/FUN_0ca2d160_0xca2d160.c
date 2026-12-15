// FUN_0ca2d160 @ 0xca2d160  (thumb)

int FUN_0ca2d160(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_0ca3dd74(*(undefined4 *)(*(int *)(param_1 + 0x20) + 8));
  if (-1 < iVar2) {
    iVar2 = (*(code *)0x276bc1)(param_3);
    return iVar2;
  }
  piVar1 = (int *)FUN_0ca40254();
  return -*piVar1;
}


