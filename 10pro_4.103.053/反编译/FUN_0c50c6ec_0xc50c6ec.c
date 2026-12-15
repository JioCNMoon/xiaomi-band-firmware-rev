// FUN_0c50c6ec @ 0xc50c6ec  (thumb)

undefined4 *
FUN_0c50c6ec(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  *param_1 = 0x2cdba09c;
  if ((int)((uint)*(byte *)(param_1 + 0x19) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x1b],param_1[0x19] & 0xfffffffe,0x2cdba09c,(uint)*(byte *)(param_1 + 0x19)
                 ,param_4);
    bVar1 = *(byte *)(param_1 + 0x16);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x16);
  }
  iVar2 = (uint)bVar1 << 0x1f;
  if (iVar2 < 0) {
    FUN_0c9c1eac(param_1[0x18],param_1[0x16] & 0xfffffffe,iVar2,(uint)bVar1,param_4);
    bVar1 = *(byte *)(param_1 + 0x13);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x13);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x15],param_1[0x13] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0xb);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xb);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0xd],param_1[0xb] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    bVar1 = *(byte *)(param_1 + 8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[10],param_1[8] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 5);
  }
  else {
    bVar1 = *(byte *)(param_1 + 5);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[7],param_1[5] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 2);
  }
  else {
    bVar1 = *(byte *)(param_1 + 2);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    FUN_0c9c1eac(param_1,0x84);
    return param_1;
  }
  FUN_0c9c1eac(param_1[4],param_1[2] & 0xfffffffe);
  FUN_0c9c1eac(param_1,0x84);
  return param_1;
}


