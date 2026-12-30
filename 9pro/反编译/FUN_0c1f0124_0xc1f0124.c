// FUN_0c1f0124 @ 0xc1f0124  (thumb)

void FUN_0c1f0124(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_0c1c2f4a(param_2,0);
  FUN_0c1c2faa(param_2,0);
  FUN_0c1f0074(param_2,0);
  nuttx_audio_decode_open(param_2,0);
  FUN_0c1c2f2a(param_2,0);
  nuttx_audio_decode_open(param_2,0);
  compass_test(param_2,1);
  FUN_0c1c96dc(param_2,0,0);
  FUN_0c1bbaba(param_2,2);
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined2 *)(param_2 + 0x24) = 0;
  *(undefined1 *)(param_2 + 0x35) = 0;
  uVar1 = async_cb();
  *(undefined4 *)(param_2 + 0x40) = uVar1;
  uVar1 = async_cb();
  *(undefined4 *)(param_2 + 0x44) = uVar1;
  *(undefined2 *)(param_2 + 0x48) = 0xffff;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  return;
}


