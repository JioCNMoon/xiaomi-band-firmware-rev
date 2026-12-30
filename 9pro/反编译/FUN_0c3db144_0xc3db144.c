// FUN_0c3db144 @ 0xc3db144  (thumb)

int * FUN_0c3db144(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = piRam200adc64;
  iVar3 = param_4;
  while ((piVar2 != (int *)0x0 &&
         ((*piVar2 == 0 ||
          (iVar1 = func_0x0c434c78(*piVar2,param_1,param_3,param_4,iVar3), iVar1 != 0))))) {
    piVar2 = *(int **)((int)piVar2 + iRam200adc60 + 4);
    param_4 = iRam200adc60;
  }
  return piVar2;
}


