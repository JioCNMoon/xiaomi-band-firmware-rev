// FUN_0c4f8524 @ 0xc4f8524  (thumb)

int FUN_0c4f8524(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    while (iVar3 = (**(code **)(*piVar2 + 8))(piVar2), iVar3 != 1) {
      piVar1 = (int *)FUN_0c4d4674(piVar2);
      if ((piVar2 == piVar1) || (piVar2 = (int *)FUN_0c4d4674(piVar2), piVar2 == (int *)0x0))
      goto LAB_0c4f855c;
    }
    iVar3 = FUN_0c4ca50c();
    if (iVar3 != 0) {
      return iVar3;
    }
  }
LAB_0c4f855c:
  FUN_0ca4ef40(3,0,0x2cc25c38,0x2cc25c20,0xa5,param_1);
  return 0;
}


