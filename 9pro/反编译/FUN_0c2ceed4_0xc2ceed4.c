// FUN_0c2ceed4 @ 0xc2ceed4  (thumb)

undefined4 FUN_0c2ceed4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  ushort *unaff_r5;
  int unaff_r6;
  
  if ((((param_3 == *unaff_r5) && (*(char *)(unaff_r4 + 7) == *(char *)((int)unaff_r5 + 7))) &&
      (*(char *)(unaff_r4 + 5) == *(char *)((int)unaff_r5 + 5))) &&
     ((*(char *)(unaff_r4 + 4) == (char)unaff_r5[2] &&
      (*(ushort *)(unaff_r4 + 0x28) == unaff_r5[0x14])))) {
    for (; unaff_r6 < (int)(uint)*(ushort *)(unaff_r4 + 0x28); unaff_r6 = unaff_r6 + 1) {
      iVar2 = *(int *)(unaff_r4 + 0x2c) + unaff_r6 * 0xc;
      iVar3 = *(int *)(unaff_r5 + 0x16) + unaff_r6 * 0xc;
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


