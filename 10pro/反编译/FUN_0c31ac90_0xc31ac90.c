// FUN_0c31ac90 @ 0xc31ac90  (thumb)

int FUN_0c31ac90(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 uStack_48;
  undefined1 uStack_47;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 **ppuStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    iStack_38 = 1;
    param_1 = 0x2cb31d9c;
  }
  else {
    iStack_38 = func_0x0c4c85b0();
    iStack_38 = iStack_38 + 1;
  }
  iVar1 = CURLOPT_SSL_EC_CURVES();
  iVar4 = iVar1;
  if (-1 < iVar1) {
    iVar4 = 0;
    uStack_40 = 2;
    uStack_48 = 0x52;
    uStack_28 = 2;
    ppuStack_2c = &puStack_44;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_47 = (undefined1)iStack_38;
    uStack_1c = 0;
    puStack_44 = &uStack_48;
    iStack_3c = param_1;
    iVar2 = truncate(iVar1,&uStack_34,0);
    if (iVar2 < 1) {
      piVar3 = (int *)FUN_0c1245bc();
      iVar4 = -*piVar3;
    }
    FUN_0c0f9e48(iVar1);
  }
  return iVar4;
}


