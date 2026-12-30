// FUN_0c30567c @ 0xc30567c  (thumb)

undefined4 FUN_0c30567c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar3 = FUN_0c12bcd8(*param_3);
  if (uVar3 < 8) {
    if (*(int *)(uVar3 * 0x10 + 0x20104d80) != 0) {
      uVar1 = FUN_0c12bcd8(param_3[1]);
      uVar2 = FUN_0c12bcd8(param_3[2]);
      iVar4 = FUN_0c2f0720(*(undefined4 *)(uVar3 * 0x10 + 0x20104d80),uVar1,uVar2);
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0xfffffff7;
      }
      return uVar5;
    }
    FUN_0c12a810(0x2cb58c04,uVar3);
  }
  else {
    FUN_0c12a810(0x2cb58be0,uVar3);
  }
  return 0xfffffffc;
}


