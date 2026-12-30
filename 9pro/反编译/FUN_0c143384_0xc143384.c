// FUN_0c143384 @ 0xc143384  (thumb)

undefined4 FUN_0c143384(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  iVar1 = FUN_0c12428c(0);
  if (iVar1 == 0) {
LAB_0c1433a8:
    FUN_0c143334();
    uVar2 = 0x1b;
  }
  else {
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)FUN_0c071170(8);
      if (piVar3 == (int *)0x0) {
        FUN_0c1242c4(iVar1);
        goto LAB_0c1433a8;
      }
      *piVar3 = iVar1;
      piVar3[1] = iVar1;
    }
    else {
      *(int *)(piVar3[1] + 4) = iVar1;
      piVar3[1] = *(int *)(piVar3[1] + 4);
    }
    uVar2 = 0;
    *param_1 = piVar3;
  }
  return uVar2;
}


