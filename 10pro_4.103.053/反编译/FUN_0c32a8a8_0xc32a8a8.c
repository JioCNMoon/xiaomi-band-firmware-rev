// FUN_0c32a8a8 @ 0xc32a8a8  (thumb)

undefined4 FUN_0c32a8a8(undefined4 *param_1,int *param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = (code *)0xc32a745;
  if (param_4 != (code *)0x0) {
    pcVar2 = param_4;
  }
  iVar1 = *param_2;
  if (iVar1 != 0) goto LAB_0c32a8c8;
  param_1 = (undefined4 *)*param_1;
  while( true ) {
    *param_2 = (int)param_1;
    if (param_1 == (undefined4 *)0x0) {
      return 0;
    }
    iVar1 = (*pcVar2)(param_3,*param_1);
    if (iVar1 != 0) break;
    iVar1 = *param_2;
LAB_0c32a8c8:
    param_1 = *(undefined4 **)(iVar1 + 4);
  }
  return 1;
}


