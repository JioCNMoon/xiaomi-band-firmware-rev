// FUN_0c633dcc @ 0xc633dcc  (thumb)

undefined4 FUN_0c633dcc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [20];
  
  iVar1 = FUN_0c2e8fd4(*param_3,auStack_30);
  if (iVar1 < 0) {
    uVar3 = 0xfffffffb;
  }
  else {
    uVar3 = param_3[1];
    uVar2 = func_0x0c4c85b0(uVar3);
    if (uVar2 < 0x20) {
      FUN_0c12ab30(0x2cc09e00);
      uVar3 = 0xffffffff;
    }
    else {
      FUN_0c633d38(uVar3,auStack_28);
      iVar1 = FUN_0c2f0160(param_1,auStack_30,auStack_28);
      if (iVar1 == 0) {
        FUN_0c12a810(0x2cc09e34,*param_3);
        uVar3 = 0;
      }
      else {
        uVar3 = 0xfffffff7;
      }
    }
  }
  return uVar3;
}


