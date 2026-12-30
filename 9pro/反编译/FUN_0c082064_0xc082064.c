// FUN_0c082064 @ 0xc082064  (thumb)

undefined4 FUN_0c082064(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *apcStack_1c [2];
  
  uVar1 = FUN_0c0657ec(param_3[1],apcStack_1c,0x10);
  if ((((*(char *)*param_3 != '\0') && (*apcStack_1c[0] == '\0')) &&
      (iVar2 = FUN_0c065a9c(param_3[2],apcStack_1c), *(char *)*param_3 != '\0')) &&
     ((*apcStack_1c[0] == '\0' && (-1 < iVar2)))) {
    FUN_0c07bc10(param_1,0x2c5e8eae,uVar1,iVar2);
    return 0;
  }
  return 0xffffffff;
}


