// FUN_0c7791cc @ 0xc7791cc  (thumb)

void FUN_0c7791cc(int param_1,undefined4 param_2,undefined2 *param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    for (iVar1 = *(int *)*puRam2013c484; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
      if (*(short *)(iVar1 + 0x24) == param_3[2]) {
        FUN_0c778d60(iVar1,*param_3,param_3,*(short *)(iVar1 + 0x24),param_4);
        break;
      }
    }
  }
  status_init(param_3);
  return;
}


