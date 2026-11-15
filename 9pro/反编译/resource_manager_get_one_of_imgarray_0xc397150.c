// resource_manager_get_one_of_imgarray @ 0xc397150  (thumb)

undefined4 * resource_manager_get_one_of_imgarray(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
  *puVar1 = 0x2c7461c8;
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  puVar1[2] = uVar2;
  puVar1[3] = uVar3;
  puVar1[4] = uVar4;
  puVar1[5] = *(undefined4 *)(param_1 + 0x14);
  return puVar1;
}


