// FUN_0c1f36b8 @ 0xc1f36b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca545ce) */

void FUN_0c1f36b8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  
  if (param_1 != (undefined4 *)0x0) {
    uStack_10 = param_4;
    func_0x0c596e18(param_1[10],0,(uint)*(ushort *)(param_1 + 5) * (uint)*(ushort *)(param_1 + 2));
    uVar1 = FUN_0c1f3234(param_1,1);
    FUN_0c1f32ec(param_1,uVar1,0);
    uVar1 = FUN_0c1f3234(param_1,0);
    FUN_0c1f32ec(param_1,uVar1,0xfffffffc);
    param_1[9] = 0;
    FUN_0ca27b7c(*param_1,0x2818,param_1 + 3);
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 32000000;
    FUN_0ca69a2c(1,0,&uStack_20);
    return;
  }
  return;
}


