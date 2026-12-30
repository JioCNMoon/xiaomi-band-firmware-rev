// FUN_0c8c8220 @ 0xc8c8220  (thumb)

int * FUN_0c8c8220(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(code **)(*param_1 + 0x30) == (code *)&UNK_0c9841d5) {
    piVar4 = (int *)param_1[0xd];
    if (piVar4 != (int *)0x0) {
LAB_0c8c8234:
      pcVar2 = *(code **)(*piVar4 + 0x30);
      do {
        if (pcVar2 == (code *)&UNK_0c9841d5) {
          piVar3 = (int *)piVar4[0xd];
          if (piVar3 == (int *)0x0) {
            return piVar4;
          }
        }
        else {
          iVar1 = (*pcVar2)(piVar4);
          if (iVar1 == 0) {
            return piVar4;
          }
          if (*(code **)(*piVar4 + 0x30) != (code *)&UNK_0c9841d5) goto code_r0x0c8c8258;
          piVar3 = (int *)piVar4[0xd];
        }
        pcVar2 = *(code **)(*piVar3 + 0x30);
        piVar4 = piVar3;
      } while( true );
    }
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x30))();
    if (iVar1 != 0) {
      if (*(code **)(*param_1 + 0x30) == (code *)&UNK_0c9841d5) {
        piVar4 = (int *)param_1[0xd];
      }
      else {
        piVar4 = (int *)(**(code **)(*param_1 + 0x30))(param_1);
      }
      goto LAB_0c8c8234;
    }
  }
  return param_1;
code_r0x0c8c8258:
  piVar4 = (int *)(**(code **)(*piVar4 + 0x30))(piVar4);
  goto LAB_0c8c8234;
}


