//  @ 0xc30ac02  (thumb)

undefined4 * FUN_0c30ac02(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_r5;
  int unaff_r7;
  undefined4 *puVar4;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(6,0x2c6f373d);
    FUN_0c30241c(0x2c6f156c,0x106b);
  }
  else {
    if (*(int *)(param_1 + 0x78) != 3) {
      func_0x0c06b0e8(6,0x2c6f3779);
      FUN_0c30241c(0x2c6f156c,0x1072);
    }
    uVar1 = FUN_0c306e6c();
    puVar3 = *(undefined4 **)(unaff_r5 + 0x80);
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    for (; puVar3 != (undefined4 *)(unaff_r5 + 0x80); puVar3 = (undefined4 *)*puVar3) {
      puVar4 = puVar3 + -8;
      if (puVar3[-1] != unaff_r5) {
        FUN_0c30241c(0x2c6f156c,0x107b);
      }
      get_hr(puVar4);
      if (puVar3[4] == 2) {
        iVar2 = func_0x0c434c78();
LAB_0c30ac74:
        if (iVar2 == 0) {
          return puVar4;
        }
      }
      else if (((uint)*(ushort *)(puVar3 + -7) == *(uint *)(unaff_r7 + 4)) || ((int)puVar3[2] < 1))
      {
        func_0x0c471810(puVar4,unaff_r7 + 8,0x100);
        iVar2 = func_0x0c066608();
        goto LAB_0c30ac74;
      }
    }
  }
  return (undefined4 *)0x0;
}


