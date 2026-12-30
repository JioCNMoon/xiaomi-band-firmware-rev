// FUN_0c305a38 @ 0xc305a38  (thumb)

undefined4
FUN_0c305a38(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = FUN_0c12bcd8(*param_3);
  if (uVar2 < 8) {
    iVar4 = *(int *)(uVar2 * 0x10 + 0x20104d80);
    if (iVar4 != 0) {
      uVar1 = sgateway(param_3[1],0,0x10,iVar4,param_4);
      iVar4 = FUN_0c2f051c(*(undefined4 *)(uVar2 * 0x10 + 0x20104d80),uVar1);
      if (iVar4 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0xfffffff7;
      }
      return uVar3;
    }
    FUN_0c12a810(0x2cb58c04,uVar2);
  }
  else {
    FUN_0c12a810(0x2cb58be0,uVar2);
  }
  return 0xfffffffc;
}


