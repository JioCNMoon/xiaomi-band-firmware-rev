// FUN_0c31a734 @ 0xc31a734  (thumb)

int FUN_0c31a734(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 uStack_64;
  undefined1 uStack_63;
  undefined1 uStack_62;
  int iStack_60;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined1 **ppuStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_1 == 0) {
    return -0x16;
  }
  iVar1 = func_0x0c4c85b0();
  uVar5 = iVar1 + 1;
  if ((0x7f < uVar5) || (0xfd < param_3 - 1U)) {
    return -7;
  }
  if (param_4 != 0) {
    while( true ) {
      iVar1 = CURLOPT_SSL_EC_CURVES();
      if (iVar1 < 0) {
        return iVar1;
      }
      puStack_5c = &uStack_64;
      uStack_58 = 3;
      ppuStack_3c = &puStack_5c;
      uStack_38 = 3;
      iStack_44 = 0;
      iStack_40 = 0;
      iStack_34 = 0;
      iStack_30 = 0;
      uStack_64 = 0x53;
      iStack_2c = 0;
      uStack_63 = (char)uVar5;
      uStack_62 = (char)param_3;
      iStack_54 = param_1;
      uStack_50 = uVar5;
      uStack_4c = param_2;
      iStack_48 = param_3;
      iVar2 = truncate(iVar1,&iStack_44);
      if (-1 < iVar2) break;
      piVar3 = (int *)FUN_0c1245bc();
      if (*piVar3 != 0x68) goto LAB_0c31a802;
      FUN_0c0f9e48(iVar1);
    }
    goto LAB_0c31a80a;
  }
  iVar1 = CURLOPT_SSL_EC_CURVES();
  if (iVar1 < 0) {
    return iVar1;
  }
  ppuStack_3c = &puStack_5c;
  uStack_58 = 3;
  uStack_38 = 3;
  puStack_5c = &uStack_64;
  uStack_64 = 0x53;
  uStack_63 = (char)uVar5;
  uStack_62 = (char)param_3;
  iStack_54 = param_1;
  uStack_50 = uVar5;
  uStack_4c = param_2;
  iStack_48 = param_3;
  iStack_44 = param_4;
  iStack_40 = param_4;
  iStack_34 = param_4;
  iStack_30 = param_4;
  iStack_2c = param_4;
  iVar2 = truncate(iVar1,&iStack_44,0);
  if (-1 < iVar2) {
    iVar4 = Initials(iVar1,&iStack_60,4,0);
    iVar2 = iStack_60;
    if (3 < iVar4) goto LAB_0c31a80a;
    if (-1 < iVar4) {
      iVar2 = -0x16;
      goto LAB_0c31a80a;
    }
  }
LAB_0c31a802:
  piVar3 = (int *)FUN_0c1245bc();
  iVar2 = -*piVar3;
LAB_0c31a80a:
  FUN_0c0f9e48(iVar1);
  return iVar2;
}


