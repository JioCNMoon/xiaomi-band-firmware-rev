// FUN_0c69f318 @ 0xc69f318  (thumb)

int FUN_0c69f318(undefined4 param_1,float param_2,float param_3)

{
  int iVar1;
  float fVar2;
  
  iVar1 = FUN_0c36f054(0x40);
  *(undefined4 *)(iVar1 + 0x10) = param_1;
  fVar2 = (float)FUN_0c36f0d8(0x3f400000);
  *(float *)(iVar1 + 0x14) = param_2 * 0.01745329 * fVar2;
  *(float *)(iVar1 + 0x18) = param_3 * 0.01745329 * fVar2;
  FUN_0c69f2ec(iVar1);
  return iVar1;
}


