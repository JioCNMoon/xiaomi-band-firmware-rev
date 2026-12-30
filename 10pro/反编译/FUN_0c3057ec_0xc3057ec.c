// FUN_0c3057ec @ 0xc3057ec  (thumb)

undefined4 FUN_0c3057ec(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_0c12bcd8(*param_3);
  if (uVar1 < 8) {
    if (*(int *)(uVar1 * 0x10 + 0x20104d80) != 0) {
      uVar2 = FUN_0c12bcd8(param_3[1]);
      iVar3 = FUN_0c2f0670(*(undefined4 *)(uVar1 * 0x10 + 0x20104d80),uVar2);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0xfffffff7;
      }
      return uVar2;
    }
    FUN_0c12a810(0x2cb58c04,uVar1);
  }
  else {
    FUN_0c12a810(0x2cb58be0,uVar1);
  }
  return 0xfffffffc;
}


