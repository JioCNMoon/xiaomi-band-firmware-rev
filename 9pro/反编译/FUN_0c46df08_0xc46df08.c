// FUN_0c46df08 @ 0xc46df08  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46df08(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar4 = 0x2c79b3b4;
    uVar3 = 0x2c6c56db;
  }
  else {
    param_1 = (undefined4 *)*param_1;
    if (param_1 != (undefined4 *)0x0) {
      iVar1 = (**(code **)(param_1[1] + 0x18))(*param_1,0);
      if (iVar1 != 0) {
        uStack_1c._1_3_ =
             (uint3)(((uint)*(ushort *)(iVar1 + 0xe) << 0x15) >> 8) |
             (uint3)(((*(ushort *)(iVar1 + 0xc) & 0x7ff) << 10) >> 8);
        uStack_1c = CONCAT31(uStack_1c._1_3_,*(undefined1 *)(iVar1 + 8)) & 0xffffff1f;
        uStack_18 = *(undefined4 *)(iVar1 + 0x10);
        uStack_14 = *(undefined4 *)(iVar1 + 0x14);
        iVar2 = FUN_0c3d39e8(param_2,&uStack_1c);
        if (iVar2 < 0) {
          FUN_0c3db12e(iVar1);
          FUN_0c06b0e8(3,0x2c799c25,0x2c69dc67,_FUN_0c46dfac,param_2);
          return;
        }
        FUN_0c3db12e(iVar1);
        return;
      }
      goto LAB_0c46df1e;
    }
    uVar4 = 0x2c79b31e;
    uVar3 = 0x2c6c56f5;
  }
  FUN_0c06b0e8(3,uVar3,0x2c69dc67,uVar4);
LAB_0c46df1e:
  FUN_0c06b0e8(3,0x2c799c02,0x2c69dc67,_FUN_0c46dfac);
  return;
}


