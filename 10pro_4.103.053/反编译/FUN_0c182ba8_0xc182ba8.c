// FUN_0c182ba8 @ 0xc182ba8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c187b7a) */

undefined4 FUN_0c182ba8(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  undefined1 uStack_44;
  byte bStack_43;
  ushort uStack_42;
  ushort uStack_40;
  ushort uStack_3e;
  uint uStack_38;
  ushort uStack_34;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x18) == 0) {
      uStack_18 = 0x2cbe10cc;
      uVar3 = FUN_0c175ce8(3,0x2cbe106c,0x6d,0x2cd87054);
      return uVar3;
    }
    iVar4 = FUN_0c1884b0();
    if (iVar4 != 0) {
      FUN_0c1717f0();
    }
    *(int *)(param_1 + 100) = param_2;
    FUN_0c187aa4(param_1,param_2);
    FUN_0c171984();
    if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c171d22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*piRam20101458 + 0x1c))(piRam20101458,0);
      return uVar3;
    }
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    iStack_24 = param_2;
    uVar2 = FUN_0c1473e4(param_2);
    uStack_20 = CONCAT31(uStack_20._1_3_,uVar2);
    uVar3 = FUN_0c171c5c(piRam20101458,&uStack_28,0);
    return uVar3;
  }
  *(undefined4 *)(param_1 + 100) = 0;
  FUN_0c13fc14();
  iVar4 = FUN_0c1473e4(0);
  if (iVar4 == 3) {
    if ((*(byte *)(param_1 + 0x60) & 3) - 1 < 2) {
      FUN_0c17a334(*(undefined4 *)(param_1 + 0x34));
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) & 0x80 | 3;
    *(undefined4 *)(param_1 + 0x34) = 0;
    iVar4 = func_0x0c195d2c(param_1,0,1);
    iVar5 = func_0x0c195d2c(param_1,0,2);
    if ((iVar4 != 0x200007d1) && (iVar5 != 0x200007d1)) {
      return 0;
    }
    if (param_1 != 0) {
      *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 1;
      iVar4 = FUN_0c143e80(param_1);
      bVar1 = *(byte *)(iVar4 + 0x32);
      if ((bVar1 & 4) == 0) {
        *(byte *)(iVar4 + 0x32) = bVar1 | 4;
        uVar3 = FUN_0c143e98();
        FUN_0c1452a8(uVar3,0x36,bVar1 & 4);
      }
    }
    return 1;
  }
  iVar5 = FUN_0c14b360(0,&uStack_44);
  if (iVar5 != 1) {
    puVar8 = (uint *)0x0;
    if (iVar4 != 1) {
      FUN_0c17a1b4(&uStack_38,0x18,0x2cc4c484,0);
      puVar8 = &uStack_38;
    }
    FUN_0c175ce8(2,0x2cbe1284,0xac,0x2cd871a4,0x2cbe12d4,puVar8);
    if ((*(byte *)(param_1 + 0x60) & 3) - 1 < 2) {
      FUN_0c17a334(*(undefined4 *)(param_1 + 0x34));
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) & 0x80 | 3;
    *(undefined4 *)(param_1 + 0x34) = 0;
    uVar3 = FUN_0c13f6c4(param_1);
    return uVar3;
  }
  if (iVar4 == 0) {
    if (((int)((uint)uStack_42 << 0x1b) < 0) && ((iRam00000014 == 0 || (iRam00000018 == 0)))) {
      uVar3 = FUN_0c175ce8(3,0x2cbe1284,0xb8,0x2cd871a4,0x2cbe12f4,iRam00000014,iRam00000018);
      return uVar3;
    }
    if ((*(byte *)(param_1 + 0x60) & 3) - 1 < 2) {
      FUN_0c17a334(*(undefined4 *)(param_1 + 0x34));
    }
    uVar9 = (uint)uStack_40;
    uVar7 = (uint)uStack_3e;
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  else {
    if ((iVar4 - 1U & 0xff) < 2) {
      iVar5 = *(int *)(param_1 + 0x34);
      if (iVar5 != 0) {
        if ((*(byte *)(param_1 + 0x60) & 3) - 1 < 2) {
          iVar6 = FUN_0c17a290(0);
          if (iVar6 == 0) {
            return 0;
          }
          *(int *)(param_1 + 0x34) = iVar6;
          if (iVar5 != 0) {
            FUN_0c17a334(iVar5);
          }
        }
        else {
          iVar5 = FUN_0c17a290(0);
          if (iVar5 == 0) {
            return 0;
          }
          *(int *)(param_1 + 0x34) = iVar5;
        }
      }
      if (iVar4 == 2) {
        uVar7 = func_0x0c195d2c(param_1,0,0x5a);
        uStack_38 = uVar7;
        uVar9 = func_0x0c195d2c(param_1,0,0x5b);
        uStack_38 = uVar9;
        uStack_38 = func_0x0c195d2c(param_1,0,0x5c);
        FUN_0c178108(&uStack_38,0,uVar7,uVar9,uStack_38,0x1fffffff,0);
        uStack_40 = (ushort)uStack_38;
        uVar9 = uStack_38 & 0xffff;
        uVar7 = (uint)uStack_34;
        goto LAB_0c187b2c;
      }
    }
    uVar9 = (uint)uStack_40;
    uVar7 = (uint)uStack_3e;
  }
LAB_0c187b2c:
  *(byte *)(param_1 + 0x60) =
       (byte)((bStack_43 & 0x1f) << 2) | (byte)iVar4 & 3 | *(byte *)(param_1 + 0x60) & 0x80;
  *(uint *)(param_1 + 0x44) = uVar9;
  *(uint *)(param_1 + 0x48) = uVar7;
  FUN_0c13f6c4(param_1);
  FUN_0c187a24(param_1);
  if (((*(int *)(param_1 + 0x4c) != 0) || (*(int *)(param_1 + 0x50) != 0x100)) ||
     (*(int *)(param_1 + 0x54) != 0x100)) {
    FUN_0c13e834(param_1);
  }
  uVar3 = FUN_0c13fc14(param_1);
  return uVar3;
}


