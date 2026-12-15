// FUN_0c673280 @ 0xc673280  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

undefined4 FUN_0c673280(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x40) + 0x28))();
  if (iVar1 == 1) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  (**(code **)(*(int *)(param_1 + 0x40) + 0x48))(uVar2);
  puVar3 = (undefined4 *)FUN_0ca57fd4(0xc,0,1,param_4,unaff_r4);
  if (puVar3 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *puVar3 = 0xc0004;
    puVar3[1] = 0;
    puVar3[2] = 0;
    uVar2 = FUN_0c8f71f0();
    FUN_0ca57f88(puVar3);
  }
  return uVar2;
}


