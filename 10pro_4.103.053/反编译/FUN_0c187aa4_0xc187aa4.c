// FUN_0c187aa4 @ 0xc187aa4  (thumb)

undefined4 FUN_0c187aa4(int param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  undefined1 uStack_44;
  byte bStack_43;
  ushort uStack_42;
  ushort uStack_40;
  ushort uStack_3e;
  uint uStack_38;
  ushort uStack_34;
  
  FUN_0c13fc14();
  iVar2 = FUN_0c1473e4(param_2);
  if (iVar2 == 3) {
    if (param_2 != (uint *)0x0) {
      FUN_0c175ce8(2,0x2cbe1284,0xa1,0x2cd871a4,0x2cbe12c0);
    }
    if ((*(byte *)(param_1 + 0x60) & 3) - 1 < 2) {
      FUN_0c17a334(*(undefined4 *)(param_1 + 0x34));
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) & 0x80 | 3;
    *(undefined4 *)(param_1 + 0x34) = 0;
    iVar2 = func_0x0c195d2c(param_1,0,1);
    iVar3 = func_0x0c195d2c(param_1,0,2);
    if ((iVar2 != 0x200007d1) && (iVar3 != 0x200007d1)) {
      return 0;
    }
    if (param_1 != 0) {
      *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 1;
      iVar2 = FUN_0c143e80(param_1);
      bVar1 = *(byte *)(iVar2 + 0x32);
      if ((bVar1 & 4) == 0) {
        *(byte *)(iVar2 + 0x32) = bVar1 | 4;
        uVar4 = FUN_0c143e98();
        FUN_0c1452a8(uVar4,0x36,bVar1 & 4);
      }
    }
    return 1;
  }
  iVar3 = FUN_0c14b360(param_2,&uStack_44);
  if (iVar3 != 1) {
    if (iVar2 != 1) {
      FUN_0c17a1b4(&uStack_38,0x18,0x2cc4c484,param_2);
      param_2 = &uStack_38;
    }
    FUN_0c175ce8(2,0x2cbe1284,0xac,0x2cd871a4,0x2cbe12d4,param_2);
    if ((*(byte *)(param_1 + 0x60) & 3) - 1 < 2) {
      FUN_0c17a334(*(undefined4 *)(param_1 + 0x34));
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) & 0x80 | 3;
    *(undefined4 *)(param_1 + 0x34) = 0;
    uVar4 = FUN_0c13f6c4(param_1);
    return uVar4;
  }
  if (iVar2 == 0) {
    if ((int)((uint)uStack_42 << 0x1b) < 0) {
      if ((param_2[5] == 0) || (param_2[6] == 0)) {
        uVar4 = FUN_0c175ce8(3,0x2cbe1284,0xb8,0x2cd871a4,0x2cbe12f4,param_2[5],param_2[6]);
        return uVar4;
      }
    }
    if ((*(byte *)(param_1 + 0x60) & 3) - 1 < 2) {
      FUN_0c17a334(*(undefined4 *)(param_1 + 0x34));
    }
    uVar7 = (uint)uStack_40;
    uVar5 = (uint)uStack_3e;
    *(uint **)(param_1 + 0x34) = param_2;
  }
  else {
    if ((iVar2 - 1U & 0xff) < 2) {
      puVar6 = *(uint **)(param_1 + 0x34);
      if (puVar6 != param_2) {
        if ((*(byte *)(param_1 + 0x60) & 3) - 1 < 2) {
          iVar3 = FUN_0c17a290(param_2);
          if (iVar3 == 0) {
            return 0;
          }
          *(int *)(param_1 + 0x34) = iVar3;
          if (puVar6 != (uint *)0x0) {
            FUN_0c17a334(puVar6);
          }
        }
        else {
          iVar3 = FUN_0c17a290(param_2);
          if (iVar3 == 0) {
            return 0;
          }
          *(int *)(param_1 + 0x34) = iVar3;
        }
      }
      if (iVar2 == 2) {
        uVar5 = func_0x0c195d2c(param_1,0,0x5a);
        uStack_38 = uVar5;
        uVar7 = func_0x0c195d2c(param_1,0,0x5b);
        uStack_38 = uVar7;
        uStack_38 = func_0x0c195d2c(param_1,0,0x5c);
        FUN_0c178108(&uStack_38,param_2,uVar5,uVar7,uStack_38,0x1fffffff,0);
        uStack_40 = (ushort)uStack_38;
        uVar7 = uStack_38 & 0xffff;
        uVar5 = (uint)uStack_34;
        goto LAB_0c187b2c;
      }
    }
    uVar7 = (uint)uStack_40;
    uVar5 = (uint)uStack_3e;
  }
LAB_0c187b2c:
  *(byte *)(param_1 + 0x60) =
       (byte)((bStack_43 & 0x1f) << 2) | (byte)iVar2 & 3 | *(byte *)(param_1 + 0x60) & 0x80;
  *(uint *)(param_1 + 0x44) = uVar7;
  *(uint *)(param_1 + 0x48) = uVar5;
  FUN_0c13f6c4(param_1);
  FUN_0c187a24(param_1);
  if (((*(int *)(param_1 + 0x4c) != 0) || (*(int *)(param_1 + 0x50) != 0x100)) ||
     (*(int *)(param_1 + 0x54) != 0x100)) {
    FUN_0c13e834(param_1);
  }
  uVar4 = FUN_0c13fc14(param_1);
  return uVar4;
}


