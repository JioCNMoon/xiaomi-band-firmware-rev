// FUN_0c462024 @ 0xc462024  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c462024(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar3;
  int unaff_r7;
  int in_r12;
  int in_lr;
  
  *(int *)(unaff_r7 + 0x1c) = (in_lr >> 5) - param_2;
  iVar3 = (unaff_r6 >> 0xc) - (param_1 >> 0x1f);
  iVar2 = param_1 - param_4 * iVar3;
  *(int *)(unaff_r7 + 0x14) = iVar3;
  *(int *)(unaff_r7 + 0xc) =
       param_1 - in_r12 * ((int)((longlong)param_3 * (longlong)param_1 >> 0x25) - (param_1 >> 0x1f))
  ;
  *(int *)(unaff_r7 + 0x10) = (int)((longlong)param_3 * (longlong)iVar2 >> 0x25) - (iVar2 >> 0x1f);
  *(int *)(unaff_r7 + 0x18) =
       unaff_r4 - in_r12 * ((int)((longlong)param_3 * (longlong)unaff_r4 >> 0x25) - unaff_r5);
  uVar1 = FUN_0c134b24(unaff_r7 + 0xc);
  FUN_0c130d20(6,0x2cb9c400,0x2cb9d7e0,_FUN_0c462090);
  return uVar1;
}


