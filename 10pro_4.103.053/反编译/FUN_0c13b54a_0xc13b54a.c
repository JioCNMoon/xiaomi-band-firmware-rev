// FUN_0c13b54a @ 0xc13b54a  (thumb)

void FUN_0c13b54a(void)

{
  int iVar1;
  undefined4 in_r3;
  int *piVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar1 = func_0x0c195d14(0x1014);
    piVar2 = (int *)0x20120638;
  }
  else {
    iVar1 = func_0x0c195d14(0x1014);
    piVar2 = (int *)0x2012063c;
  }
  *piVar2 = iVar1;
  if (iVar1 != 0) {
    (*(code *)0x2767f5)(iVar1,0,0x1014,in_r3);
    return;
  }
  return;
}


