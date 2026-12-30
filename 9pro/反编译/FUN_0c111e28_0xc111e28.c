// FUN_0c111e28 @ 0xc111e28  (thumb)

undefined4 FUN_0c111e28(int *param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_24 [8];
  uint uStack_1c;
  
  puVar2 = (undefined4 *)FUN_0c071170(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_2;
    puVar2[2] = *(undefined4 *)(param_3 + 0xc);
    uVar1 = param_3[0xe];
    FUN_0c064744(auStack_24);
    if (0xff < *param_3) {
      uStack_1c = (uint)*param_3;
    }
    auStack_24[0] = (undefined1)uVar1;
    iVar3 = FUN_0c066a00(puVar2,auStack_24,&UNK_0c18db2d,puVar2);
    if (iVar3 == 0) {
      CURL_SSLVERSION_TLSv1(*puVar2,param_3 + 1);
      *param_1 = (int)puVar2;
      return 0;
    }
  }
  return 0xf8;
}


