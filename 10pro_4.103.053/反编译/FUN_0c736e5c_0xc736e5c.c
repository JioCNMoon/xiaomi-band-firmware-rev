// FUN_0c736e5c @ 0xc736e5c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

undefined4 FUN_0c736e5c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0xc4) = 0;
    puVar1 = (undefined4 *)FUN_0ca57fd4(0xc,3,1,param_4,unaff_r4);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      *puVar1 = 0x2201;
      puVar1[1] = 3;
      puVar1[2] = 0;
      uVar2 = FUN_0c8f71f0();
      FUN_0ca57f88(puVar1);
    }
    return uVar2;
  }
  return 0;
}


