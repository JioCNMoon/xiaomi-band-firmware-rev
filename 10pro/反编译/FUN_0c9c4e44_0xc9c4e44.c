// FUN_0c9c4e44 @ 0xc9c4e44  (thumb)

undefined4 FUN_0c9c4e44(undefined4 param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_2 + 0x14);
  do {
    while( true ) {
      if ((int *)(param_2 + 0x10) == piVar3) {
        return 0;
      }
      piVar3 = *(int **)(param_2 + 0x10);
      if ((int *)(param_2 + 0x10) == piVar3) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc9c4eb6);
        (*pcVar1)();
      }
      iVar4 = *piVar3;
      *(int *)piVar3[1] = iVar4;
      *(int *)(iVar4 + 4) = piVar3[1];
      cVar2 = (char)piVar3[3];
      *piVar3 = 0;
      piVar3[1] = 0;
      if (cVar2 != '\x01') break;
      FUN_0c9e5108(piVar3[2]);
LAB_0c9c4e5c:
      aod_alarm_cb(piVar3);
      piVar3 = *(int **)(param_2 + 0x14);
    }
    if (cVar2 == '\x02') {
      FUN_0c9e5184(piVar3[2]);
      goto LAB_0c9c4e5c;
    }
    if (cVar2 != '\0') goto LAB_0c9c4e5c;
    FUN_0c98151c(piVar3[2]);
    aod_alarm_cb(piVar3);
    piVar3 = *(int **)(param_2 + 0x14);
  } while( true );
}


