// networking_get_local_device_info @ 0xc2dec11  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 networking_get_local_device_info(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_2 + 0x48) = _DAT_0c2dec38;
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_2 + 0x70) = uVar1;
  *(undefined4 *)(param_2 + 0x74) = uVar2;
  *(undefined4 *)(param_2 + 0x78) = uVar3;
  *(uint *)(param_2 + 0x7c) = *(uint *)(param_1 + 0x24) & 0xfffffffe;
  return 0;
}


