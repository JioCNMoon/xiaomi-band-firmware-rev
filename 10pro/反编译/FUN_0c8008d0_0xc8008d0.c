// FUN_0c8008d0 @ 0xc8008d0  (thumb)

int FUN_0c8008d0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    while (iVar3 = (**(code **)(*piVar2 + 8))(piVar2), iVar3 != 1) {
      piVar1 = (int *)FUN_0c7f833c(piVar2);
      if ((piVar2 == piVar1) || (piVar2 = (int *)FUN_0c7f833c(piVar2), piVar2 == (int *)0x0))
      goto LAB_0c800908;
    }
    iVar3 = FUN_0c7e3d34();
    if (iVar3 != 0) {
      return iVar3;
    }
  }
LAB_0c800908:
  FUN_0c85475c(3,0x2cc9a248,0x2cc9a230,0x9d,param_1);
  return 0;
}


