// FUN_0c30abe4 @ 0xc30abe4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c30abe4(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 auStack_128 [260];
  
  if (param_2 != 0) {
    if (param_1 == 0) {
      FUN_0c06b0e8(6,0x2c6f373d);
      FUN_0c30241c(_FUN_0c30acac,0x106b);
    }
    else {
      if (*(int *)(param_1 + 0x78) != 3) {
        FUN_0c06b0e8(6,0x2c6f3779);
        FUN_0c30241c(_FUN_0c30acac,0x1072);
      }
      uVar2 = FUN_0c306e6c(param_2);
      uVar1 = _FUN_0c30acac;
      for (puVar4 = *(undefined4 **)(param_1 + 0x80); puVar4 != (undefined4 *)(param_1 + 0x80);
          puVar4 = (undefined4 *)*puVar4) {
        puVar5 = puVar4 + -8;
        if (puVar4[-1] != param_1) {
          FUN_0c30241c(uVar1,0x107b);
        }
        FUN_0c30ab68(puVar5);
        if (puVar4[4] == 2) {
          iVar3 = func_0x0c434c78(param_2,0x2c6f37ac);
LAB_0c30ac74:
          if (iVar3 == 0) {
            return puVar5;
          }
        }
        else if ((*(ushort *)(puVar4 + -7) == uVar2) || ((int)puVar4[2] < 1)) {
          FUN_0c471810(puVar5,auStack_128,0x100);
          iVar3 = FUN_0c066608(param_2,auStack_128,0xff);
          goto LAB_0c30ac74;
        }
      }
    }
  }
  return (undefined4 *)0x0;
}


