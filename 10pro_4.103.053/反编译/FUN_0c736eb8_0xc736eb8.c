// FUN_0c736eb8 @ 0xc736eb8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

int FUN_0c736eb8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 unaff_r4;
  
  if (*(int *)(param_1 + 0xc4) == 0) {
    uVar1 = FUN_0c8f7330(0x2207,0xc736d95,0,param_1 + 0xb8);
    *(undefined4 *)(param_1 + 0xc4) = uVar1;
    FUN_0c54c618(0x2cc85188,1);
    puVar2 = (undefined4 *)FUN_0ca57fd4(0xc,2,1,param_4,unaff_r4);
    if (puVar2 == (undefined4 *)0x0) {
      iVar3 = -1;
    }
    else {
      *puVar2 = 0x2201;
      puVar2[1] = 2;
      puVar2[2] = 0;
      iVar3 = FUN_0c8f71f0();
      FUN_0ca57f88(puVar2);
    }
    return iVar3;
  }
  return param_1;
}


