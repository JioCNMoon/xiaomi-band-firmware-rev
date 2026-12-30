// FUN_0c633334 @ 0xc633334  (thumb)

undefined4 FUN_0c633334(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined3 uStack_24;
  
  iVar1 = FUN_0c2e8fd4(*param_3,auStack_30);
  if (iVar1 < 0) {
    return 0xfffffffb;
  }
  uVar2 = FUN_0c12bcd8(param_3[1]);
  if ((1 < uVar2) || (uVar3 = FUN_0c12bcd8(param_3[2]), 1 < uVar3)) {
    return 0xffffffff;
  }
  if (uVar3 == 0) {
    iVar1 = FUN_0c2f011c(param_1,auStack_30,uVar2 & 0xff,0,0);
    if (iVar1 != 0) {
      return 0xfffffff7;
    }
    uVar5 = *param_3;
    uVar6 = 0x2cc098a4;
    iVar1 = 0;
  }
  else {
    if (param_2 == 3) {
      return 0xfffffffa;
    }
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_0c130bd8(&uStack_28,param_3[3],6);
    iVar1 = FUN_0c12bcd8(&uStack_28);
    if (1000000 < iVar1) {
      FUN_0c12ab30(0x2cc098d8);
      return 0xffffffff;
    }
    iVar4 = FUN_0c2f011c(param_1,auStack_30,uVar2 & 0xff,1,iVar1);
    if (iVar4 != 0) {
      return 0xfffffff7;
    }
    uVar5 = *param_3;
    uVar6 = 0x2cb43424;
  }
  FUN_0c12a810(0x2cc098f4,uVar5,uVar6,iVar1);
  return 0;
}


