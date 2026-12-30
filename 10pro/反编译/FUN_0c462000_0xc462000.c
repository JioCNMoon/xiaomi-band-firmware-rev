// FUN_0c462000 @ 0xc462000  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c462000(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  uint uVar3;
  
  iVar2 = (param_2 >> 0xc) - (unaff_r4 >> 0x1f);
  uVar3 = unaff_r4 - param_4 * iVar2;
  *(int *)(unaff_r7 + 0x20) = iVar2 + -0x76c;
  *(int *)(unaff_r7 + 0x1c) = (int)uVar3 / 100 + ((int)uVar3 >> 0x1f) + ((int)~uVar3 >> 0x1f);
  iVar2 = (int)((longlong)unaff_r6 * (longlong)param_1 >> 0x2c) - (param_1 >> 0x1f);
  *(int *)(unaff_r7 + 0x14) = iVar2;
  *(int *)(unaff_r7 + 0xc) = param_1 % 100;
  *(int *)(unaff_r7 + 0x10) = (param_1 - param_4 * iVar2) / 100;
  *(int *)(unaff_r7 + 0x18) = unaff_r4 % 100;
  uVar1 = FUN_0c134b24(unaff_r7 + 0xc);
  FUN_0c130d20(6,0x2cb9c400,0x2cb9d7e0,_FUN_0c462090);
  return uVar1;
}


