// FUN_0c1baf98 @ 0xc1baf98  (thumb)

void FUN_0c1baf98(int param_1)

{
  int iVar1;
  int *piVar2;
  
  *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x22) | 1;
  iVar1 = FUN_0c1c06cc();
  *(byte *)(iVar1 + 0x22) = *(byte *)(iVar1 + 0x22) | 2;
  piVar2 = (int *)send_search_devices_cmd();
  iVar1 = piVar2[1];
  if (iVar1 != 0) {
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xfe;
    FUN_0c1d86bc();
  }
  if (*(code **)(*piVar2 + 0x58) != (code *)0x0) {
    (**(code **)(*piVar2 + 0x58))();
  }
  return;
}


