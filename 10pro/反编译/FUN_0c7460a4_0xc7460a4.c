// FUN_0c7460a4 @ 0xc7460a4  (thumb)

void FUN_0c7460a4(undefined4 param_1,undefined4 *param_2)

{
  ushort *puVar1;
  
  puVar1 = (ushort *)*param_2;
  if ((puVar1 < (ushort *)param_2[1]) && ((int)param_2[1] - (int)puVar1 == 2)) {
    FUN_0c746e84(param_1,(*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8));
    return;
  }
  FUN_0c746e84(param_1,4);
  return;
}


