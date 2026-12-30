// FUN_0c2ceedc @ 0xc2ceedc  (thumb)

undefined4 FUN_0c2ceedc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if ((((param_3 == *(byte *)(unaff_r5 + 7)) && (*(char *)(unaff_r4 + 5) == *(char *)(unaff_r5 + 5))
       ) && (*(char *)(unaff_r4 + 4) == *(char *)(unaff_r5 + 4))) &&
     (*(short *)(unaff_r4 + 0x28) == *(short *)(unaff_r5 + 0x28))) {
    for (; unaff_r6 < (int)(uint)*(ushort *)(unaff_r4 + 0x28); unaff_r6 = unaff_r6 + 1) {
      iVar2 = *(int *)(unaff_r4 + 0x2c) + unaff_r6 * 0xc;
      iVar3 = *(int *)(unaff_r5 + 0x2c) + unaff_r6 * 0xc;
      if (((*(char *)(iVar2 + 1) != *(char *)(iVar3 + 1)) || (*(int *)(iVar2 + 4) == 0)) ||
         ((*(int *)(iVar3 + 4) == 0 || (iVar2 = func_0x0c434c78(), iVar2 != 0)))) goto LAB_0c2cee6a;
    }
    uVar1 = 0;
  }
  else {
LAB_0c2cee6a:
    uVar1 = 1;
  }
  return uVar1;
}


