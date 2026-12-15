// FUN_0c666b08 @ 0xc666b08  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

undefined4 FUN_0c666b08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  
  (**(code **)(*(int *)(param_1 + 0x70) + 0x28))(param_2);
  uVar1 = (**(code **)(*(int *)(param_1 + 0x70) + 0x20))();
  func_0x0c596508(param_1 + 0x94,uVar1);
  uVar1 = (**(code **)(*(int *)(param_1 + 0x70) + 0x24))();
  func_0x0c596508(param_1 + 0xb4,uVar1);
  iVar2 = func_0x0c596428(param_1 + 0x74);
  func_0x0c596508(param_1 + 0x74,iVar2 + 1);
  puVar3 = (undefined4 *)FUN_0ca57fd4(0xc,1,1,param_4,unaff_r4);
  if (puVar3 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    *puVar3 = 0x30001;
    puVar3[1] = 1;
    puVar3[2] = 0;
    uVar1 = FUN_0c8f71f0();
    FUN_0ca57f88(puVar3);
  }
  return uVar1;
}


