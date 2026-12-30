// FUN_0c31aaac @ 0xc31aaac  (thumb)

int FUN_0c31aaac(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  int iStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 **ppuStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    return -0x16;
  }
  iVar1 = func_0x0c4c85b0();
  uStack_38 = iVar1 + 1;
  if (0x7f < uStack_38) {
    return -7;
  }
  iVar1 = CURLOPT_SSL_EC_CURVES();
  if (iVar1 < 0) {
    return iVar1;
  }
  uStack_4c = 0x4d;
  puStack_44 = &uStack_4c;
  uStack_40 = 2;
  uStack_28 = 2;
  ppuStack_2c = &puStack_44;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_4b = (undefined1)uStack_38;
  uStack_1c = 0;
  iStack_3c = param_1;
  iVar2 = truncate(iVar1,&uStack_34,0);
  if (-1 < iVar2) {
    iVar2 = Initials(iVar1,&iStack_48,4,0);
    if (3 < iVar2) {
      if (-1 < iStack_48) {
        return iVar1;
      }
      goto LAB_0c31ab2e;
    }
    if (-1 < iVar2) {
      FUN_0c0f9e48(iVar1);
      return -0x16;
    }
  }
  piVar3 = (int *)FUN_0c1245bc();
  iStack_48 = -*piVar3;
LAB_0c31ab2e:
  FUN_0c0f9e48(iVar1);
  return iStack_48;
}


