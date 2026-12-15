// FUN_0c32a6bc @ 0xc32a6bc  (thumb)

undefined4 FUN_0c32a6bc(undefined4 *param_1,int *param_2,undefined4 param_3,code *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = *param_2;
  if (iVar2 == -1) {
    iVar2 = (*(code *)param_1[2])(param_3,*param_1);
    *param_2 = iVar2;
  }
  puVar1 = *(undefined4 **)(param_1[1] + iVar2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    param_2 = param_2 + 1;
    pcVar3 = (code *)&UNK_0c32a745;
    if (param_4 != (code *)0x0) {
      pcVar3 = param_4;
    }
    iVar2 = *param_2;
    if (iVar2 != 0) goto LAB_0c32a8c8;
    puVar1 = (undefined4 *)*puVar1;
    while( true ) {
      *param_2 = (int)puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        return 0;
      }
      iVar2 = (*pcVar3)(param_3,*puVar1);
      if (iVar2 != 0) break;
      iVar2 = *param_2;
LAB_0c32a8c8:
      puVar1 = *(undefined4 **)(iVar2 + 4);
    }
    return 1;
  }
  *param_2 = -1;
  return 0;
}


