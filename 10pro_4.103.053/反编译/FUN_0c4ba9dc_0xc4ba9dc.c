// FUN_0c4ba9dc @ 0xc4ba9dc  (thumb)

void FUN_0c4ba9dc(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = FUN_0c3a1064(*param_2,param_2[2]);
    if ((iVar1 != 0) && (iVar1 = FUN_0c3a0bd0(*param_2,param_2[2]), iVar1 == 0)) {
      FUN_0c45f594(1,0x2cc1e298,0x2cc1e264);
    }
    iVar1 = FUN_0c3a1064(*param_2,param_2[1]);
    if (iVar1 == 0) {
      iVar1 = FUN_0c3a1064(*param_2,param_2[2]);
    }
    else {
      FUN_0c3a0c34(*param_2,param_2[1]);
      iVar1 = FUN_0c3a1064(*param_2,param_2[2]);
    }
    if (iVar1 != 0) {
      FUN_0c3a0c34(*param_2,param_2[2]);
    }
    FUN_0c3a1188(*param_2);
    FUN_0c9c1e9c(param_2,0xc);
    return;
  }
  return;
}


