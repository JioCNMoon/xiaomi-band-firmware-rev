// FUN_0c2db924 @ 0xc2db924  (thumb)

void FUN_0c2db924(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x9c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) << 0x1f < 0)) {
    if (*(int *)(param_1 + 0x58) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 4) + 100) + 8))();
      iVar1 = *(int *)(param_1 + 0x9c);
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
  }
  *(undefined4 *)(param_1 + 0x58) = param_2;
  return;
}


