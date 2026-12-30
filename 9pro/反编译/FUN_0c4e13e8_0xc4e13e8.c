// FUN_0c4e13e8 @ 0xc4e13e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4e13e8(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 in_lr;
  undefined4 uStack_18;
  
  puVar4 = (undefined4 *)&stack0xfffffff4;
  if (unaff_r4 == 0) {
    puVar4 = &uStack_18;
    puVar3 = puVar4;
    uStack_18 = param_4;
    if (param_1 == 0) {
      param_3 = *(uint *)(unaff_r8 + -0x38);
      software_hlt(0x30);
      goto LAB_0c4e1410;
    }
LAB_0c4e1428:
    puVar4 = puVar3;
    if (param_1 != 0) goto LAB_0c4e14a2;
    puVar4 = puVar3 + 2;
    iVar1 = func_0x0c434c78(puVar3[9],0x2c7bbc50,param_3);
    if (iVar1 != 0) {
      iVar1 = func_0x0c434c78(puVar3[9],0x2c7bbd10);
      if (iVar1 != 0) {
        *puVar4 = 0x1a8;
        FUN_0c4e4dc0(0x2c7bbdc0,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8);
        return 0x13;
      }
      puVar3[4] = puVar3 + 0x10;
      puVar3[3] = (uint)*(ushort *)((int)puVar3 + 0x1e);
      *puVar4 = 0x1a3;
      FUN_0c4e4dc0(0x2c7bbd18,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8);
      uVar2 = FUN_0c4f8daa(7,puVar3[8],*(undefined2 *)((int)puVar3 + 0x1e));
      puVar3[0x93] = uVar2;
      if (puVar3[0x93] == 0) {
        *puVar4 = 0x1a5;
        FUN_0c4e4dc0(0x2c7bbd90,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8);
        return 0;
      }
      puVar3[3] = 0x2c7bbd44;
      *puVar4 = 0x1a4;
      FUN_0c4e4dc0(_FUN_0c4e1578,_FUN_0c4e1574,0x2c7bb49d,0x2c7bc3f8);
      return puVar3[0x93];
    }
    puVar3[4] = puVar3 + 0x10;
    puVar3[3] = (uint)*(ushort *)((int)puVar3 + 0x1e);
    *puVar4 = 0x19e;
    param_4 = 0x2c7bc3f8;
    param_3 = 0x2c7bb49d;
LAB_0c4e1462:
    FUN_0c4e4dc0(0x2c7bbc5c,0x2c7bb4a8,param_3,param_4);
    param_3 = (uint)*(ushort *)((int)puVar4 + 0x16);
    param_2 = puVar4[6];
    uVar2 = 3;
  }
  else {
LAB_0c4e1410:
    if ((short)((unaff_r6 & 0xff) << 8) != 0 || (unaff_r6 & 0xff00) != 0) goto LAB_0c4e1462;
    puVar4[-1] = in_lr;
    puVar4[-2] = unaff_r7;
    puVar4 = puVar4 + -3;
    *puVar4 = param_4;
    uVar2 = 0;
    if ((short)((unaff_r5 & 0xff) << 8) == 0 && (unaff_r5 & 0xff00) == 0) {
      param_1 = 0;
      puVar3 = puVar4;
      goto LAB_0c4e1428;
    }
  }
  uVar2 = FUN_0c4f8daa(uVar2,param_2,param_3);
  puVar4[0x91] = uVar2;
  if (puVar4[0x91] != 0) {
    puVar4[1] = 0x2c7bbc88;
    *puVar4 = 0x19f;
    FUN_0c4e4dc0(_FUN_0c4e1578,_FUN_0c4e1574,0x2c7bb49d,0x2c7bc3f8);
    return puVar4[0x91];
  }
LAB_0c4e14a2:
  *puVar4 = 0x1a0;
  FUN_0c4e4dc0(0x2c7bbcd8,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8);
  return 0;
}


