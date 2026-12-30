// FUN_0c305b48 @ 0xc305b48  (thumb)

undefined4 FUN_0c305b48(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_20 [12];
  
  uVar1 = FUN_0c12bcd8(*param_3);
  if (uVar1 < 8) {
    if (*(int *)(uVar1 * 0x10 + 0x20104d80) != 0) {
      iVar2 = FUN_0c2e8fd4(param_3[1],auStack_20);
      if (iVar2 < 0) {
        return 0xfffffffb;
      }
      iVar2 = FUN_0c2f03f4(*(undefined4 *)(uVar1 * 0x10 + 0x20104d80),auStack_20,0xff);
      if (iVar2 == 0) {
        return 0;
      }
      return 0xfffffff7;
    }
    FUN_0c12a810(0x2cb58c04,uVar1);
  }
  else {
    FUN_0c12a810(0x2cb58be0,uVar1);
  }
  return 0xfffffffc;
}


