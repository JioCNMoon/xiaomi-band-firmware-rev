// FUN_0c8ce940 @ 0xc8ce940  (thumb)

int * FUN_0c8ce940(int *param_1)

{
  int iVar1;
  code *pcVar2;
  
LAB_0c8ce948:
  pcVar2 = *(code **)(*param_1 + 0x30);
  if (pcVar2 != (code *)&UNK_0c9841d5) goto LAB_0c8ce96e;
  do {
    if (param_1[0xd] == 0) {
      return param_1;
    }
    while( true ) {
      iVar1 = FUN_0c8ce63c(param_1);
      if (iVar1 != 0) {
        return param_1;
      }
      if (*(code **)(*param_1 + 0x30) != (code *)&UNK_0c9841d5) {
        param_1 = (int *)(**(code **)(*param_1 + 0x30))(param_1);
        goto LAB_0c8ce948;
      }
      param_1 = (int *)param_1[0xd];
      pcVar2 = *(code **)(*param_1 + 0x30);
      if (pcVar2 == (code *)&UNK_0c9841d5) break;
LAB_0c8ce96e:
      iVar1 = (*pcVar2)(param_1);
      if (iVar1 == 0) {
        return param_1;
      }
    }
  } while( true );
}


