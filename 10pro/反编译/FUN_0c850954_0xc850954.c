// FUN_0c850954 @ 0xc850954  (thumb)

void FUN_0c850954(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0c85475c(3,0x2cca43b0,0x2cca4398,0xa2,0x2cca4398);
  piVar1 = (int *)FUN_0c7d6260(param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0c81a5e4();
    if (iVar2 == 0) {
      FUN_0c81a5f4(piVar1);
      uVar3 = app_mijia_create_empty_page(param_1);
      get_lunar_string_year(uVar3,0xffffffff);
      (**(code **)(*piVar1 + 0x90))(piVar1,5);
      return;
    }
    if (*(code **)(*piVar1 + 0x40) == (code *)&UNK_0c895529) {
      if ((int)((uint)*(byte *)(piVar1 + 0xd) << 0x1f) < 0) {
        iVar2 = piVar1[0xf];
      }
      else {
        iVar2 = (int)piVar1 + 0x35;
      }
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x40))(piVar1);
    }
    FUN_0c85475c(2,0x2cca43e0,0x2cca4398,0xaa,0x2cca4398,iVar2);
  }
  return;
}


