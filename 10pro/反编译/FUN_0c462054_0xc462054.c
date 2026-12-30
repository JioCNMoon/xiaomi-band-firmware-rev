// FUN_0c462054 @ 0xc462054  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c462054(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 0x10) = (param_3 >> 5) - (param_4 >> 0x1f);
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4;
  uVar1 = FUN_0c134b24(unaff_r7 + 0xc);
  FUN_0c130d20(6,0x2cb9c400,0x2cb9d7e0,_FUN_0c462090);
  return uVar1;
}


