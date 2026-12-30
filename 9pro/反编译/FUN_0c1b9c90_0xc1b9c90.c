// FUN_0c1b9c90 @ 0xc1b9c90  (thumb)

void FUN_0c1b9c90(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if ((param_1 == 0) && (param_1 = iRam200b3750, iRam200b3750 == 0)) {
    FUN_0c1d97ec(2,0x2c67c90d,0x80,0x2c67d720,0x2c67ca12);
  }
  else {
    *(undefined4 *)(param_1 + 8) = param_2;
    if (*(int *)(param_1 + 0x24) == 3) {
      puVar2 = *(undefined4 **)(param_1 + 0xc);
      uVar3 = *puVar2;
      iVar1 = interconnect_state_clear(uVar3);
      if (((iVar1 == 0) && (iVar1 = interconnect_state_clear(puVar2[1]), iVar1 == 0)) &&
         (iVar1 = interconnect_state_clear(puVar2[2]), iVar1 == 0)) {
        release_device_node(uVar3);
      }
    }
  }
  return;
}


