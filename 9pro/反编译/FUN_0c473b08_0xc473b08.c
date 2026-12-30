// FUN_0c473b08 @ 0xc473b08  (thumb)

void FUN_0c473b08(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = *(int *)(param_1 + 8);
    bVar2 = param_2 + -8 == iVar1;
    if (bVar2) {
      iVar1 = *(int *)(param_2 + -8);
    }
    if (bVar2) {
      *(int *)(param_1 + 8) = iVar1;
    }
    if (*(undefined4 **)(param_2 + -4) != (undefined4 *)0x0) {
      **(undefined4 **)(param_2 + -4) = *(undefined4 *)(param_2 + -8);
    }
    if (*(int *)(param_2 + -8) != 0) {
      *(undefined4 *)(*(int *)(param_2 + -8) + 4) = *(undefined4 *)(param_2 + -4);
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    (**(code **)(*(int *)(param_1 + 4) + 8))();
  }
  return;
}


