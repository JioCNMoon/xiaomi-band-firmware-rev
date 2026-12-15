// FUN_0c2865ba @ 0xc2865ba  (thumb)

undefined4 FUN_0c2865ba(int *param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (((param_2 == (code *)0x0) || ((char)param_1[2] == '\0')) || (*param_1 == 0)) {
    uVar2 = 0xffffffea;
  }
  else {
    piVar1 = (int *)(*param_1 + 0x98);
    for (piVar3 = (int *)*piVar1; piVar3 != piVar1; piVar3 = (int *)*piVar3) {
      (*param_2)(piVar3 + 0x28,param_3);
    }
    uVar2 = 0;
  }
  return uVar2;
}


