// nuttx_audio_opus_decode_open @ 0xc442136  (thumb)

void nuttx_audio_opus_decode_open(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  
  if (*(char *)(param_2 + 7) < '\0') {
    func_0x0c4349f0(param_1,param_2 + 0x10,param_3 << 1);
  }
  else {
    pbVar2 = (byte *)(param_2 + 0xf);
    for (iVar1 = 0; param_3 != iVar1; iVar1 = iVar1 + 1) {
      pbVar2 = pbVar2 + 1;
      *(ushort *)(param_1 + iVar1 * 2) = (ushort)*pbVar2;
    }
  }
  return;
}


