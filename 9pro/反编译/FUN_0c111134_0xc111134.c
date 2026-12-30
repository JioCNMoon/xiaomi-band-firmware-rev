// FUN_0c111134 @ 0xc111134  (thumb)

undefined4 FUN_0c111134(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == (int *)0x0) {
    uVar3 = 1;
  }
  else {
    iVar1 = FUN_0c071170(0xc);
    if (iVar1 != 0) {
      iVar2 = FUN_0c0649a4(iVar1,0,1);
      if (iVar2 == 0) {
        *param_1 = iVar1;
        return 0;
      }
      FUN_0c07bbb2(iVar1);
    }
    uVar3 = 0xf0;
  }
  return uVar3;
}


