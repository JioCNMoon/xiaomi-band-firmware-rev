// FUN_0c462048 @ 0xc462048  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c462048(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  
  *(int *)(unaff_r7 + 0x10) =
       (int)((longlong)param_3 * (longlong)param_4 >> 0x25) - (param_4 >> 0x1f);
  *(int *)(unaff_r7 + 0x18) = unaff_r4 - in_r12 * ((param_2 >> 5) - unaff_r5);
  uVar1 = FUN_0c134b24(unaff_r7 + 0xc);
  FUN_0c130d20(6,0x2cb9c400,0x2cb9d7e0,_FUN_0c462090);
  return uVar1;
}


