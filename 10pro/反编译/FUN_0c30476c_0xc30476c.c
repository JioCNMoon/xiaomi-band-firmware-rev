// FUN_0c30476c @ 0xc30476c  (thumb)

undefined4 FUN_0c30476c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *param_3;
  iVar1 = FUN_0c130c48(uVar2,0x2cc0a9f0,5);
  if (iVar1 == 0) {
    FUN_0c31af80(0x2cb5791c,1);
    FUN_0c31af80(0x2cb57a38,2);
    CURLOPT_SSLKEY();
  }
  else {
    iVar1 = FUN_0c130c48(uVar2,0x2cb57b4c,5);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    FUN_0c2f1664(param_1);
  }
  return 0;
}


