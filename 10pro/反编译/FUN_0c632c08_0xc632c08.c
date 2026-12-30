// FUN_0c632c08 @ 0xc632c08  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c632c08(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [12];
  
  iVar1 = FUN_0c2e8fd4(*param_3,auStack_20);
  if (iVar1 < 0) {
    uVar3 = 0xfffffffb;
  }
  else {
    uVar3 = param_3[1];
    uVar2 = func_0x0c4c85b0(uVar3);
    if (uVar2 < 0x40) {
      CURL_SSLVERSION_DEFAULT(param_1,auStack_20,uVar3);
      FUN_0c12a810(_FUN_0c632c60,*param_3,param_3[1]);
      uVar3 = 0;
    }
    else {
      FUN_0c12ab30(0x2cc09228);
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}


