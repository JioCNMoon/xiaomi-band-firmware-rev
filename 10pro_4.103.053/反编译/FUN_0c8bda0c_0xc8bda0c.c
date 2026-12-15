// FUN_0c8bda0c @ 0xc8bda0c  (thumb)

undefined4 FUN_0c8bda0c(undefined4 param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = *(int **)(param_2 + 0x10);
  do {
    while( true ) {
      if ((int *)(param_2 + 0x10) == piVar3) {
        return 0;
      }
      piVar3 = *(int **)(param_2 + 0x14);
      if ((int *)(param_2 + 0x10) == piVar3) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc8bda7e);
        (*pcVar1)();
      }
      piVar4 = (int *)piVar3[1];
      *(int **)(*piVar3 + 4) = piVar4;
      *piVar4 = *piVar3;
      cVar2 = (char)piVar3[3];
      *piVar3 = 0;
      piVar3[1] = 0;
      if (cVar2 != '\x01') break;
      FUN_0c8ee588(piVar3[2]);
LAB_0c8bda24:
      FUN_0ca57f88(piVar3);
      piVar3 = *(int **)(param_2 + 0x10);
    }
    if (cVar2 == '\x02') {
      FUN_0c8ee614(piVar3[2]);
      goto LAB_0c8bda24;
    }
    if (cVar2 != '\0') goto LAB_0c8bda24;
    FUN_0c8f7404(piVar3[2]);
    FUN_0ca57f88(piVar3);
    piVar3 = *(int **)(param_2 + 0x10);
  } while( true );
}


