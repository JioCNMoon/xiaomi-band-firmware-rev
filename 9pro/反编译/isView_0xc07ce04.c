// isView @ 0xc07ce04  (thumb)

undefined4 isView(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_1 == 2) {
    uVar1 = FUN_0c065b16(*(undefined4 *)(param_2 + 4));
    uVar3 = uVar1;
LAB_0c07ce18:
    if (-1 < (int)(uVar3 | uVar1)) {
      uVar2 = uVar3;
      if ((int)uVar1 < (int)uVar3) {
        uVar2 = uVar1;
        uVar1 = uVar3;
      }
      goto LAB_0c07ce34;
    }
  }
  else if (2 < param_1) {
    uVar3 = FUN_0c065b16(*(undefined4 *)(param_2 + 4));
    uVar1 = FUN_0c065b16(*(undefined4 *)(param_2 + 8));
    goto LAB_0c07ce18;
  }
  uVar2 = func_0x0c03acec();
  uVar1 = uVar2;
LAB_0c07ce34:
  do {
    FUN_0c06b3dc(uVar2);
    bVar4 = uVar2 != uVar1;
    uVar2 = uVar2 + 1;
  } while (bVar4);
  return 0;
}


