// FUN_0c1c43ce @ 0xc1c43ce  (thumb)

undefined4 FUN_0c1c43ce(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  
  if (((param_1 != 0) && (piVar2 = (int *)FUN_0c1c427c(param_1,param_2,0x61), piVar2 != (int *)0x0))
     && (*piVar2 != 0)) {
    cVar1 = FUN_0c1c427c(param_1,param_2,0x62);
    if (cVar1 != '\0') {
      param_3 = (*(code *)*piVar2)(piVar2,param_3);
    }
  }
  return param_3;
}


