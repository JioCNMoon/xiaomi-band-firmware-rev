// nuttx_audio_start @ 0xc433f70  (thumb)

void nuttx_audio_start(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(char *)(param_1 + 0x44) != '\0') {
    puVar2 = (undefined4 *)(param_1 + 0x44);
    do {
      puVar1 = puVar2 + 1;
      func_0x0c44f140(*puVar1,*param_2);
      func_0x0c44f130(*puVar1,0xff);
      func_0x0c44f140(puVar2[4],*param_2);
      func_0x0c44f130(puVar2[4],0xff);
      param_2 = param_2 + 1;
      puVar2 = puVar1;
    } while (puVar1 != (undefined4 *)(param_1 + 0x50));
  }
  return;
}


