// FUN_0c6334c8 @ 0xc6334c8  (thumb)

undefined4 FUN_0c6334c8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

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
    uVar2 = FUN_0c12bcd8(param_3[1]);
    if (uVar2 < 2) {
      iVar1 = FUN_0c2f0050(param_1,auStack_20,uVar2 & 1);
      if (iVar1 == 0) {
        uVar3 = 0x2cc098a4;
        if (uVar2 != 0) {
          uVar3 = 0x2cb43424;
        }
        FUN_0c12a810(0x2cc09960,*param_3,uVar3);
        uVar3 = 0;
      }
      else {
        uVar3 = 0xfffffff7;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}


