// FUN_0c60e6c4 @ 0xc60e6c4  (thumb)

int * FUN_0c60e6c4(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = piRam20105510 + -0xb;
  piVar3 = (int *)*piRam20105510;
  if (piRam20105510 == (int *)0x20105510) {
LAB_0c60ad2e:
    piVar1 = (int *)0x0;
  }
  else if (param_2 != 0) {
    iVar2 = 0;
    do {
      piVar1 = piVar3 + -0xb;
      piVar3 = (int *)*piVar3;
      iVar2 = iVar2 + 1;
      if (piVar1 == (int *)0x201054e4) goto LAB_0c60ad2e;
    } while (param_2 != iVar2);
  }
  return piVar1;
}


