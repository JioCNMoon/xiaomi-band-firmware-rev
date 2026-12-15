// FUN_0ca89c24 @ 0xca89c24  (thumb)

int FUN_0ca89c24(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iStack_7c;
  uint uStack_78;
  uint uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  func_0x0cbbb510(&uStack_74,0,0x5c);
  uStack_6c = 0x67452301;
  uStack_68 = 0xefcdab89;
  uStack_60 = 0x10325476;
  uStack_5c = 0xc3d2e1f0;
  uStack_64 = 0x98badcfe;
  iVar1 = FUN_0ca89b28(&uStack_74,param_1,param_2);
  if (iVar1 == 0) {
    uStack_78 = uStack_74 >> 0x1d | iStack_70 << 3;
    iStack_7c = uStack_74 << 3;
    uStack_74 = uStack_74 & 0x3f;
    if (uStack_74 < 0x38) {
      iVar1 = 0x38 - uStack_74;
    }
    else {
      iVar1 = 0x78 - uStack_74;
    }
    iVar1 = FUN_0ca89b28(&uStack_74,0x2ce3789c,iVar1);
    if ((iVar1 == 0) && (iVar1 = FUN_0ca89b28(&uStack_74,&iStack_7c,8), iVar1 == 0)) {
      *param_3 = uStack_6c;
      param_3[1] = uStack_68;
      param_3[2] = uStack_64;
      param_3[3] = uStack_60;
      param_3[4] = uStack_5c;
    }
  }
  FUN_0ca87d4c(&uStack_74,0x5c);
  return iVar1;
}


