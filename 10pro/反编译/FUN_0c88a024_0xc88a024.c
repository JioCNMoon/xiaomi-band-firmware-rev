// FUN_0c88a024 @ 0xc88a024  (thumb)

void FUN_0c88a024(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x25c);
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    iVar2 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar2 = param_1 + 9;
  }
  (**(code **)(*piVar1 + 0x88))
            (piVar1,iVar2,**(undefined4 **)(param_1 + 0x14),*(undefined4 **)(param_1 + 0x14),param_4
            );
  return;
}


