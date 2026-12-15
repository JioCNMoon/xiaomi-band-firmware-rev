// FUN_0c207a6c @ 0xc207a6c  (thumb)

undefined4 FUN_0c207a6c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *apcStack_1c [2];
  
  uVar1 = FUN_0ca48634(param_3[1],apcStack_1c,0x10);
  if ((((*(char *)*param_3 != '\0') && (*apcStack_1c[0] == '\0')) &&
      (iVar2 = FUN_0ca48520(param_3[2],apcStack_1c), *(char *)*param_3 != '\0')) &&
     ((*apcStack_1c[0] == '\0' && (-1 < iVar2)))) {
    FUN_0c20796c(param_1,0x2cbd9d5c,uVar1,iVar2);
    return 0;
  }
  return 0xffffffff;
}


