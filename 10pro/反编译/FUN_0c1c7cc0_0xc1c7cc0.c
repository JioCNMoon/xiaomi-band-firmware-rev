// FUN_0c1c7cc0 @ 0xc1c7cc0  (thumb)

undefined8 FUN_0c1c7cc0(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint unaff_r5;
  uint uVar3;
  int unaff_r9;
  
  uVar3 = *(uint *)(param_3 + unaff_r9 * 8);
  uVar1 = *(uint *)(param_2 + 4) & 0x7fffffff;
  if (uVar1 < param_4 || param_4 - uVar1 < (uint)(uVar3 <= unaff_r5)) {
    iVar2 = *(uint *)(param_2 + 4) + 0x8007fff4;
    unaff_r5 = uVar3;
  }
  else {
    iVar2 = -0xc;
  }
  return CONCAT44(iVar2,unaff_r5);
}


