// FUN_0c468b24 @ 0xc468b24  (thumb)

void FUN_0c468b24(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  
  iVar1 = FUN_0c3ca5ac(0xffffffff);
  piVar4 = (int *)iVar1;
  while ((piVar4 != (int *)0x0 &&
         ((pcVar3 = (code *)piVar4[0x1a], pcVar3 == (code *)0x0 ||
          (iVar2 = (*pcVar3)(iVar1,param_1,param_3,pcVar3,param_4), iVar2 == 0))))) {
    piVar4 = (int *)*piVar4;
  }
  return;
}


