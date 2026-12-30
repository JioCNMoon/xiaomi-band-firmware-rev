// FUN_0c31a854 @ 0xc31a854  (thumb)

int FUN_0c31a854(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_54 [4];
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 **ppuStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c4c85b0();
    uStack_40 = iVar1 + 1;
    if (uStack_40 < 0x80) {
      iVar1 = CURLOPT_SSL_EC_CURVES();
      if (iVar1 < 0) {
        return iVar1;
      }
      uStack_50 = 0x47;
      uStack_48 = 3;
      uStack_4f = (undefined1)uStack_40;
      uStack_30 = 2;
      puStack_4c = &uStack_50;
      ppuStack_34 = &puStack_4c;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_4e = (undefined1)param_3;
      uStack_24 = 0;
      iStack_44 = param_1;
      iVar2 = truncate(iVar1,&uStack_3c,0);
      if (iVar2 < 0) {
        FUN_0c0f9e48(iVar1);
      }
      else {
        if (param_2 == 0) {
          iVar2 = Initials(iVar1,auStack_54,1,0);
        }
        else {
          iVar2 = Initials(iVar1,param_2,param_3,0);
        }
        FUN_0c0f9e48(iVar1);
        if (-1 < iVar2) {
          return iVar2;
        }
      }
      piVar3 = (int *)FUN_0c1245bc();
      return -*piVar3;
    }
  }
  return -0x16;
}


