//  @ 0xc45bc20  (thumb)

void FUN_0c45bc20(undefined1 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c06eb28();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)*piVar1)(piVar1,param_1,3);
    if (-1 < iVar2 << 0x10) {
      (**(code **)(*piVar1 + 8))(piVar1,param_1,1);
    }
  }
  return;
}


