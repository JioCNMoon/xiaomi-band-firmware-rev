// FUN_0c9b63d4 @ 0xc9b63d4  (thumb)

void FUN_0c9b63d4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0ca00358(0x2cdbc058);
  if (iVar1 == 1) {
    iVar1 = func_0x0ca01068(param_2);
    iVar2 = func_0x0ca013c8(param_2);
    if (iVar1 == 0x24) {
      if (*(int *)(iVar2 + 0x74) != 0) {
        *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(iVar2 + 0x78);
        (**(code **)(iVar2 + 0x74))(param_2);
      }
      FUN_0c9b550c(iVar2);
      return;
    }
  }
  return;
}


