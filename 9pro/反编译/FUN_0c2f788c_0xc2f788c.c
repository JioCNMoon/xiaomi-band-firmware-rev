// FUN_0c2f788c @ 0xc2f788c  (thumb)

int FUN_0c2f788c(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_0c46a920();
    piVar2 = (int *)iRam200b39d8;
    while ((piVar2 != (int *)0x0 && (iVar1 = func_0x0c434c78(param_1,piVar2 + 1), iVar1 != 0))) {
      piVar2 = (int *)*piVar2;
    }
    FUN_0c2f76e4();
  }
  return (int)piVar2;
}


