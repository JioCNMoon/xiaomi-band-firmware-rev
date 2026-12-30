// FUN_0c696008 @ 0xc696008  (thumb)

undefined4 * FUN_0c696008(undefined4 param_1,float param_2)

{
  undefined4 *puVar1;
  float fVar2;
  
  puVar1 = (undefined4 *)FUN_0c36f054(0x48);
  *(undefined8 *)(puVar1 + 2) = 0;
  *puVar1 = 0;
  puVar1[4] = param_1;
  fVar2 = (float)FUN_0c36f0d8(0x3f400000);
  puVar1[6] = param_2 * 0.01745329 * fVar2;
  FUN_0c695f88(puVar1 + 7);
  FUN_0c695f88(puVar1 + 0xb);
  return puVar1;
}


