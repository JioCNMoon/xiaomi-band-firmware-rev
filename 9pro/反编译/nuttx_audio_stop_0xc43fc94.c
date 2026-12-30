// nuttx_audio_stop @ 0xc43fc94  (thumb)

undefined2 * nuttx_audio_stop(void)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)app_watchface_mass_data_handle(0x24);
  *puVar1 = 0x11;
  *(undefined4 *)(puVar1 + 2) = 0x3f733333;
  *(undefined4 *)(puVar1 + 4) = 0x3fc00000;
  *(undefined4 *)(puVar1 + 8) = 0x3f70a3d7;
  *(undefined4 *)(puVar1 + 6) = 0x3356bf95;
  uVar2 = app_watchface_mass_data_handle(0x44);
  *(undefined4 *)(puVar1 + 0xe) = uVar2;
  FUN_0c40b050(puVar1);
  return puVar1;
}


