// FUN_0c101548 @ 0xc101548  (thumb)

void FUN_0c101548(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x70);
  puVar2 = (uint *)param_2[4];
  if (iVar1 != 0) {
    if (*(char *)(*(int *)(*(int *)*param_2 + 0xc) + 7) == '\0') {
      if (*(uint **)(*(int *)(*(int *)*param_2 + 0xc) + 0x34) == puVar2) {
        FUN_0c0fdc5c(param_1,param_2);
      }
    }
    else {
      iVar1 = 0;
    }
    param_2[5] = 1;
    if (iVar1 != 0) {
      FUN_0c0fdb3c(param_1,puVar2);
    }
  }
                    /* WARNING: Could not emulate address calculation at 0x0c1015a6 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*puVar2 & 0x7f) * 4 + 0x2c64b71c))();
  return;
}


