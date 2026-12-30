// codec_int_stream_close @ 0xc483538  (thumb)

void codec_int_stream_close(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 auStack_1c [2];
  
  FUN_0c076bb8();
  auStack_1c[0] = param_1[1];
  *param_1 = 0x2c5e78c4;
  param_1[8] = param_2;
  FUN_0c076d6a();
  uVar2 = FUN_0c0735ec(auStack_1c,0x200b85ec);
  param_1[9] = uVar2;
  FUN_0c06f082(auStack_1c);
  param_1[10] = param_3;
  uVar1 = (**(code **)(*(int *)param_1[9] + 0x1c))();
  *(undefined1 *)(param_1 + 0xb) = uVar1;
  return;
}


