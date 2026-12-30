// FUN_0c6bb478 @ 0xc6bb478  (thumb)

void FUN_0c6bb478(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  float fVar2;
  
  fVar2 = (float)FUN_0c67e6cc(*(undefined4 *)(iRam2012cb0c + 0x40a),
                              *(undefined4 *)(iRam2012cb0c + 0x40e),param_3,iRam2012cb0c,param_4);
  _fusion_center_sync_device_list(fVar2 + 6.1e+07);
  FUN_0c6bb3e4();
  puVar1 = puRam2012cb08;
  *puRam2012cb08 = 0;
  *(undefined1 *)(puVar1 + 1) = 0;
  FUN_0c12aa44(0x2010a1f4,0x100,0x2ccd1e05);
  FUN_0c130d20(6,0x2cb7198c,0x2cb71984,0x2ccd1e02,0x2010a1f4);
  return;
}


