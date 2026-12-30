// FUN_0c7c95ec @ 0xc7c95ec  (thumb)

undefined4 FUN_0c7c95ec(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = SDAP_AttributeNode_SetHIDDescriptorList();
  iVar2 = app_weather_get_local_weather_des(param_1);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 4) = uVar1;
    FUN_0c7c93a0(1,0x2cc9348c,0x2cc93470,0x6c,0x2cc932ec,param_1,uVar1);
    return uVar1;
  }
  FUN_0c7c9374(3,0x2cc93334,0x2cc93470,0x68,0x2cc932ec);
  return uVar1;
}


