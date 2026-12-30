// font_utils_json_get_font_family_config @ 0xc0bcb2c  (thumb)

undefined4
font_utils_json_get_font_family_config(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  
  iVar1 = FUN_0c0bc7ec(auStack_38);
  if (iVar1 == 0) {
    FUN_0c06b0e8(1,0x2c636376);
  }
  FUN_0c06b0e8(1,0x2c636386,auStack_38);
  iVar1 = CURL_SSLVERSION_TLSv1_2
                    (auStack_38,0x2c6363a6,&uStack_28,auStack_24,auStack_20,auStack_1c,auStack_18,
                     auStack_14);
  if (iVar1 < 1) {
    FUN_0c06b0e8(1,0x2c63637f);
  }
  puVar2 = (undefined1 *)(param_1 + -1);
  puVar4 = &uStack_28;
  do {
    uVar3 = *puVar4;
    puVar2 = puVar2 + 1;
    *puVar2 = (char)uVar3;
    param_3 = param_3 + 1;
    *param_3 = (char)uVar3;
    puVar4 = puVar4 + 1;
  } while (puVar2 != (undefined1 *)(param_1 + 5));
  func_0x0c4349f0(0x200a01e6,param_1,6);
  func_0x0c4349f0(0x200a01e0,param_1,6);
  return 0;
}


