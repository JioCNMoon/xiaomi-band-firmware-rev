// FUN_0ca42c98 @ 0xca42c98  (thumb)

int FUN_0ca42c98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c9f09d4(param_1,param_2,0x400,param_4,param_4);
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


