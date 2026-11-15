/* userinfo_storage_string @ 0xc609a48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte userinfo_storage_string(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  
  if (param_2 < _DAT_0c609a94) {
    if (param_2 != _DAT_0c609a98) {
      if ((char)((int *)*param_4)[2] != '\x16') {
        iVar2 = *(int *)*param_4;
        if (_DAT_0c609a98 - param_2 <= (int)(uint)*(byte *)(iVar2 + 6)) {
          iVar2 = iVar2 + (_DAT_0c609a98 - param_2) * 0x10;
          goto code_r0x0c609a32;
        }
      }
      bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0x40);
      goto joined_r0x0c609a36;
    }
    iVar2 = *(int *)(param_1 + 0x10) + 0x28;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc) + param_2 * 0x10;
  }
code_r0x0c609a32:
  bVar1 = *(byte *)(iVar2 + 8);
joined_r0x0c609a36:
  if (bVar1 == 1) {
    return 0;
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 != 0) {
    bVar1 = 1;
  }
  return bVar1;
}

