// FUN_0c08b324 @ 0xc08b324  (thumb)

byte FUN_0c08b324(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = *param_1 + 1;
  *param_1 = bVar3;
  bVar1 = param_1[bVar3 + 2];
  bVar2 = param_1[1] + bVar1;
  param_1[1] = bVar2;
  param_1[bVar3 + 2] = param_1[bVar2 + 2];
  param_1[bVar2 + 2] = bVar1;
  return param_1[(byte)(bVar1 + param_1[bVar3 + 2]) + 2];
}


