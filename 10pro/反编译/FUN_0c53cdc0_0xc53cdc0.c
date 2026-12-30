// FUN_0c53cdc0 @ 0xc53cdc0  (thumb)

undefined1 FUN_0c53cdc0(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0x2cb9e780;
  }
  else if (param_3 == 0) {
    uVar3 = 0x2cb47da8;
  }
  else {
    puVar1 = (undefined1 *)func_0x0c4c9050(param_3);
    if (puVar1 != (undefined1 *)0x0) {
      if (param_2 != 0) {
        iVar2 = 0;
        do {
          puVar1 = (undefined1 *)func_0x0c4c8810(param_3);
          iVar2 = iVar2 + 1;
          if (puVar1 == (undefined1 *)0x0) goto LAB_0c53cdf0;
        } while (param_2 != iVar2);
      }
      return *puVar1;
    }
LAB_0c53cdf0:
    uVar3 = 0x2cb98ef0;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f7bc,uVar3);
  return 0;
}


