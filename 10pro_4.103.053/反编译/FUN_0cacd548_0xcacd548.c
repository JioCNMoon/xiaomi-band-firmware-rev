// FUN_0cacd548 @ 0xcacd548  (thumb)

undefined4 * FUN_0cacd548(undefined4 param_1,float param_2)

{
  undefined4 *puVar1;
  float fVar2;
  
  puVar1 = (undefined4 *)FindHandle(0x48);
  *(undefined8 *)(puVar1 + 2) = 0;
  *puVar1 = 0;
  puVar1[4] = param_1;
  fVar2 = (float)FUN_0c5614a8(0x3f400000);
  puVar1[6] = param_2 * 0.01745329 * fVar2;
  FUN_0cacd4c4(puVar1 + 7);
  FUN_0cacd4c4(puVar1 + 0xb);
  return puVar1;
}


