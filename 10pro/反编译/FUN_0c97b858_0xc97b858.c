// FUN_0c97b858 @ 0xc97b858  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c97b858(void)

{
  int iVar1;
  short *psVar2;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar3;
  int unaff_r7;
  
  psVar2 = *(short **)(unaff_r6 + 0x18);
  if (psVar2 != (short *)0x0) {
    if (*psVar2 == 0) {
      psVar2 = (short *)0x0;
    }
    else {
      psVar2 = (short *)(**(code **)(unaff_r5 + 0x3c))();
    }
  }
  iVar1 = (**(code **)(unaff_r5 + 0x88))();
  if (iVar1 == 0) {
    FUN_0c130d20(6,_FUN_0c97b8e8,0x2cdb9020);
    uVar3 = 0;
  }
  else {
    FUN_0c130d20(4,0x2cca8ecc,0x2cdb9020);
    uVar3 = 0xffffffff;
  }
  (**(code **)(unaff_r5 + 0x40))(psVar2,1);
  (**(code **)(unaff_r5 + 0x40))(*(undefined4 *)(unaff_r7 + 4),1);
  return uVar3;
}


