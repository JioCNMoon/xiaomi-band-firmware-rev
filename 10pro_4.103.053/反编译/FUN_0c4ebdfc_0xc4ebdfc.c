// FUN_0c4ebdfc @ 0xc4ebdfc  (thumb)

undefined4 *
FUN_0c4ebdfc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  *param_1 = 0x2cdb4c7c;
  iVar2 = (uint)*(byte *)(param_1 + 4) << 0x1f;
  if (iVar2 < 0) {
    FUN_0c9c1eac(param_1[6],param_1[4] & 0xfffffffe,iVar2,(uint)*(byte *)(param_1 + 4),param_4);
    bVar1 = *(byte *)(param_1 + 1);
  }
  else {
    bVar1 = *(byte *)(param_1 + 1);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    FUN_0c9c1eac(param_1,0x28);
    return param_1;
  }
  FUN_0c9c1eac(param_1[3],param_1[1] & 0xfffffffe);
  FUN_0c9c1eac(param_1,0x28);
  return param_1;
}


