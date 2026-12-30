// FUN_0c3058b4 @ 0xc3058b4  (thumb)

undefined4
FUN_0c3058b4(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar3 = FUN_0c12bcd8(*param_3);
  if (uVar3 < 8) {
    iVar5 = *(int *)(uVar3 * 0x10 + 0x20104d80);
    if (iVar5 != 0) {
      uVar1 = sgateway(param_3[1],0,0x10,iVar5,param_4);
      uVar2 = FUN_0c12bcd8(param_3[2]);
      iVar5 = FUN_0c2f0600(*(undefined4 *)(uVar3 * 0x10 + 0x20104d80),uVar1,uVar2);
      if (iVar5 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0xfffffff7;
      }
      return uVar4;
    }
    FUN_0c12a810(0x2cb58c04,uVar3);
  }
  else {
    FUN_0c12a810(0x2cb58be0,uVar3);
  }
  return 0xfffffffc;
}


