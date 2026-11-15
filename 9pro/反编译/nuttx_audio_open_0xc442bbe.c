// nuttx_audio_open @ 0xc442bbe  (thumb)

undefined4 nuttx_audio_open(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  if ((param_2 == -1) && ((*(uint *)(param_1 + 4) & 0xffff0800) == 0x20800)) {
    *param_4 = *(undefined4 *)(param_1 + 0x30);
    uVar1 = 1;
    *param_3 = *(undefined4 *)(param_1 + 0x2c);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


