// FUN_0c632714 @ 0xc632714  (thumb)

undefined4 FUN_0c632714(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [12];
  
  iVar1 = FUN_0c2e8fd4(*param_3,auStack_28);
  if (iVar1 < 0) {
    uVar4 = 0xfffffffb;
  }
  else {
    uVar2 = FUN_0c12bcd8(param_3[1]);
    uVar3 = FUN_0c12bcd8(param_3[2]);
    iVar1 = FUN_0c304484(uVar2 & 0xff);
    if (iVar1 != 0) {
      iVar1 = FUN_0c304484(uVar3 & 0xff);
      if (iVar1 != 0) {
        FUN_0c2eff64(param_1,auStack_28,uVar2 & 0xff,uVar3 & 0xff);
        return 0;
      }
    }
    FUN_0c12a810(0x2cc08f28,uVar2,uVar3);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


