// FUN_0c30ac02 @ 0xc30ac02  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c30ac02(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r5;
  int unaff_r7;
  undefined4 *puVar5;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(6,0x2c6f373d);
    FUN_0c30241c(_FUN_0c30acac,0x106b);
  }
  else {
    if (*(int *)(param_1 + 0x78) != 3) {
      FUN_0c06b0e8(6,0x2c6f3779);
      FUN_0c30241c(_FUN_0c30acac,0x1072);
    }
    uVar2 = FUN_0c306e6c();
    uVar1 = _FUN_0c30acac;
    puVar4 = *(undefined4 **)(unaff_r5 + 0x80);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    for (; puVar4 != (undefined4 *)(unaff_r5 + 0x80); puVar4 = (undefined4 *)*puVar4) {
      puVar5 = puVar4 + -8;
      if (puVar4[-1] != unaff_r5) {
        FUN_0c30241c(uVar1,0x107b);
      }
      FUN_0c30ab68(puVar5);
      if (puVar4[4] == 2) {
        iVar3 = func_0x0c434c78();
LAB_0c30ac74:
        if (iVar3 == 0) {
          return puVar5;
        }
      }
      else if (((uint)*(ushort *)(puVar4 + -7) == *(uint *)(unaff_r7 + 4)) || ((int)puVar4[2] < 1))
      {
        FUN_0c471810(puVar5,unaff_r7 + 8,0x100);
        iVar3 = FUN_0c066608();
        goto LAB_0c30ac74;
      }
    }
  }
  return (undefined4 *)0x0;
}


