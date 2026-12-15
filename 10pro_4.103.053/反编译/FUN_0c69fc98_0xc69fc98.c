// FUN_0c69fc98 @ 0xc69fc98  (thumb)

void FUN_0c69fc98(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam20108b5c;
  if ((piRam20108b5c != (int *)0x0) && ((char)piRam20108b5c[7] != '\0')) {
    func_0x0c596428(param_2);
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      FUN_0c5f6660(iVar2,0);
      (*(code *)0x1c02afdd)(*piVar1,5,0,0xffffffa3);
      return;
    }
  }
  return;
}


