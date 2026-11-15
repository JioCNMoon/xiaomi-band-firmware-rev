// const_object_test @ 0xc2fdcc0  (FUN_0c3a2658)

undefined4 const_object_test(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = *(int *)(iVar3 * 8 + 0x2010463c);
    if ((iVar1 != 0) && (pcVar2 = *(code **)(iVar1 + 0x2c), pcVar2 != (code *)0x0)) {
      (*pcVar2)(param_1);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x14);
  return 0;
}


