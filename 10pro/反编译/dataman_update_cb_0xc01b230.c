// dataman_update_cb @ 0xc01b230  (FUN_0c3a2658)

uint dataman_update_cb(int param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x324);
  if (*(uint *)(param_1 + 0x31c) < uVar2) {
    *(uint *)(param_1 + 0x31c) = uVar2;
  }
  if ((*(char *)(param_1 + 0x318) == '\0') && (0 < *(int *)(param_1 + 0x300))) {
    uVar2 = uVar2 + *(int *)(param_1 + 0x300);
  }
  uVar3 = JF(param_1);
  *param_2 = uVar3;
  uVar1 = *(uint *)(param_1 + 0x31c);
  if (*(uint *)(param_1 + 0x31c) < uVar2) {
    uVar1 = uVar2;
  }
  return uVar1;
}


