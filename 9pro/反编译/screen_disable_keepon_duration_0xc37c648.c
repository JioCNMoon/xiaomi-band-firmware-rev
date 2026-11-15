// screen_disable_keepon_duration @ 0xc37c648  (thumb)

undefined4 * screen_disable_keepon_duration(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)func_0x0c4916d8(0x10);
  *puVar1 = 0x2c743234;
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  puVar1[2] = uVar2;
  puVar1[3] = uVar3;
  return puVar1;
}


