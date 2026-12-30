// FUN_0c31a910 @ 0xc31a910  (thumb)

int FUN_0c31a910(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  int iStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined1 **ppuStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (param_1 == 0) {
    return -0x16;
  }
  iVar1 = func_0x0c4c85b0();
  uVar5 = iVar1 + 1;
  if (0x7f < uVar5) {
    return -7;
  }
  iVar1 = NMkh(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0c142754(param_1);
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar4 = (int *)FUN_0c1245bc();
    return -*piVar4;
  }
  iVar2 = CURLOPT_SSL_EC_CURVES();
  if (iVar2 < 0) {
    return iVar2;
  }
  uStack_4c = 0x44;
  uStack_40 = 2;
  uStack_28 = 2;
  ppuStack_2c = &puStack_44;
  puStack_44 = &uStack_4c;
  uStack_4b = (undefined1)uVar5;
  iStack_3c = param_1;
  uStack_38 = uVar5;
  iStack_34 = iVar1;
  iStack_30 = iVar1;
  iStack_24 = iVar1;
  iStack_20 = iVar1;
  iStack_1c = iVar1;
  iVar1 = truncate(iVar2,&iStack_34,0);
  if (-1 < iVar1) {
    iVar3 = Initials(iVar2,&iStack_48,4,0);
    iVar1 = iStack_48;
    if (3 < iVar3) goto LAB_0c31a99a;
    if (-1 < iVar3) {
      iVar1 = -0x16;
      goto LAB_0c31a99a;
    }
  }
  piVar4 = (int *)FUN_0c1245bc();
  iVar1 = -*piVar4;
LAB_0c31a99a:
  FUN_0c0f9e48(iVar2);
  return iVar1;
}


