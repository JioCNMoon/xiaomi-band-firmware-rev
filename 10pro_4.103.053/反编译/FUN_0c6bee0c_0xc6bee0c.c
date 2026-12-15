// FUN_0c6bee0c @ 0xc6bee0c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6bee0c(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    FUN_0c8f7474(0xf000c,0xd,1);
    (**(code **)(*(int *)(param_1 + 0x100) + 0x2c))(param_2 + 0x10);
    puVar1 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      *puVar1 = 0xf001b;
      puVar1[1] = 0;
      puVar1[2] = 0;
      uVar2 = FUN_0c8f71f0();
      FUN_0ca57f88(puVar1);
    }
    return uVar2;
  }
  uVar2 = FUN_0ca4ef40(3,0,_FUN_0c6bee64,0x2cbd1080,0x2cdd11cc);
  return uVar2;
}


