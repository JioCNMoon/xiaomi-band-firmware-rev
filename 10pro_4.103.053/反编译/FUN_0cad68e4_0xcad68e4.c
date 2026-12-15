// FUN_0cad68e4 @ 0xcad68e4  (thumb)

int FUN_0cad68e4(undefined4 param_1,float param_2,float param_3)

{
  int iVar1;
  float fVar2;
  
  iVar1 = FindHandle(0x40);
  *(undefined4 *)(iVar1 + 0x10) = param_1;
  fVar2 = (float)FUN_0c5614a8(0x3f400000);
  *(float *)(iVar1 + 0x14) = param_2 * 0.01745329 * fVar2;
  *(float *)(iVar1 + 0x18) = param_3 * 0.01745329 * fVar2;
  FUN_0cad68b8(iVar1);
  return iVar1;
}


