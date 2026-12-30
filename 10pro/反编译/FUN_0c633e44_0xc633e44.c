// FUN_0c633e44 @ 0xc633e44  (thumb)

undefined4 FUN_0c633e44(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar1 = FUN_0c2e8fd4(*param_3,auStack_40);
  if (iVar1 < 0) {
    uVar3 = 0xfffffffb;
  }
  else {
    uVar3 = param_3[1];
    uVar2 = func_0x0c4c85b0(uVar3);
    if (uVar2 < 0x20) {
      FUN_0c12ab30(0x2cc09e74);
    }
    else {
      uVar4 = param_3[2];
      uVar2 = func_0x0c4c85b0(uVar4);
      if (0x1f < uVar2) {
        FUN_0c633d38(uVar3,auStack_38);
        FUN_0c633d38(uVar4,auStack_28);
        iVar1 = FUN_0c2f01ac(param_1,auStack_40,auStack_38,auStack_28);
        if (iVar1 == 0) {
          FUN_0c12a810(0x2cc09edc,*param_3);
          return 0;
        }
        return 0xfffffff7;
      }
      FUN_0c12ab30(0x2cc09eac);
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


