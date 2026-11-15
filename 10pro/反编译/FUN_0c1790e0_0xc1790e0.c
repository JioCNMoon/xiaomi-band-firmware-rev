// FUN_0c1790e0 @ 0xc1790e0  (FUN_0c3a2658)

undefined4 FUN_0c1790e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uVar3 = 0xc1790eb;
  func_0x0c1790ac(param_1,param_2,0);
  puVar2 = (undefined4 *)0x1;
  uVar4 = 0xc1790f7;
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar3;
  iVar1 = func_0x0c1790ac();
  (**(code **)(iVar1 + 0x18))(iVar1,0x2ccdb1cc,*puVar2,*(code **)(iVar1 + 0x18),&puStack_10,uVar4);
  return 0xffffffff;
}


