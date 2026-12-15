// FUN_0c8a4224 @ 0xc8a4224  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

int FUN_0c8a4224(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xc))();
  if (((iVar1 != 0) || (iVar1 = (**(code **)(iRam200eb21c + 0x10))(param_1), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0xc) != 0)) {
    (**(code **)(iRam200eb21c + 0x2c))(iVar1,7,0);
    puVar2 = (undefined4 *)FUN_0ca57fd4(0xc,iVar1,1,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = -1;
    }
    else {
      *puVar2 = 0x2f;
      puVar2[1] = iVar1;
      puVar2[2] = 0;
      iVar1 = FUN_0c8f71f0();
      FUN_0ca57f88(puVar2);
    }
    return iVar1;
  }
  return iVar1;
}


