// FUN_0c60ee58 @ 0xc60ee58  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

undefined4 FUN_0c60ee58(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x68) + 0x2c))();
  iVar4 = *(int *)(param_1 + 0x68);
  if (((iVar4 != 0) && (iVar4 = (**(code **)(iVar4 + 100))(iVar4), iVar1 != 0)) && (iVar4 != 0)) {
    func_0x0c596958(iVar4,iVar1,0x28);
  }
  puVar2 = (undefined4 *)FUN_0ca57fd4(0xc,0,1,param_4,unaff_r4);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    *puVar2 = 0x280001;
    puVar2[1] = 0;
    puVar2[2] = 0;
    uVar3 = FUN_0c8f71f0();
    FUN_0ca57f88(puVar2);
  }
  return uVar3;
}


