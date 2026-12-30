// FUN_0c9c4b9c @ 0xc9c4b9c  (thumb)

undefined4 FUN_0c9c4b9c(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = (int *)(param_2 + 0x10);
  if (piVar6 != *(int **)(param_2 + 0x14)) {
    if (param_1 >> 0xc == 2) {
LAB_0c9c4c20:
      do {
        piVar5 = *(int **)(param_2 + 0x10);
        if (piVar6 == piVar5) goto LAB_0c9c4c92;
        iVar3 = *piVar5;
        *(int *)piVar5[1] = iVar3;
        *(int *)(iVar3 + 4) = piVar5[1];
        cVar2 = (char)piVar5[3];
        *piVar5 = 0;
        piVar5[1] = 0;
        if (cVar2 == '\x01') {
          FUN_0c9e5108(piVar5[2]);
          aod_alarm_cb(piVar5);
          piVar5 = *(int **)(param_2 + 0x14);
        }
        else {
          if (cVar2 == '\x02') {
            FUN_0c9e5184(piVar5[2]);
            aod_alarm_cb(piVar5);
            if (*(int **)(param_2 + 0x14) == piVar6) {
              return 0;
            }
            goto LAB_0c9c4c20;
          }
          if (cVar2 == '\0') {
            uVar4 = param_1 & 0xfffffff8;
            if ((uVar4 == 0x2c08) || (uVar4 = 0x2c10, (param_1 & 0xfff8) == 0x2c10)) {
              FUN_0c981584(0x34,0,1,uVar4,param_4);
              FUN_0c98151c(piVar5[2]);
            }
            else {
              FUN_0c98151c(piVar5[2]);
            }
          }
          aod_alarm_cb(piVar5);
          piVar5 = *(int **)(param_2 + 0x14);
        }
        if (piVar5 == piVar6) {
          return 0;
        }
      } while( true );
    }
LAB_0c9c4bd4:
    do {
      piVar5 = *(int **)(param_2 + 0x10);
      if (piVar6 == piVar5) {
LAB_0c9c4c92:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc9c4c96);
        (*pcVar1)();
      }
      iVar3 = *piVar5;
      *(int *)piVar5[1] = iVar3;
      *(int *)(iVar3 + 4) = piVar5[1];
      cVar2 = (char)piVar5[3];
      *piVar5 = 0;
      piVar5[1] = 0;
      if (cVar2 == '\x01') {
        FUN_0c9e5108(piVar5[2]);
        aod_alarm_cb(piVar5);
        if (piVar6 == *(int **)(param_2 + 0x14)) {
          return 0;
        }
        goto LAB_0c9c4bd4;
      }
      if (cVar2 == '\x02') {
        FUN_0c9e5184(piVar5[2]);
      }
      else if (cVar2 == '\0') {
        FUN_0c98151c(piVar5[2]);
      }
      aod_alarm_cb(piVar5);
    } while (piVar6 != *(int **)(param_2 + 0x14));
  }
  return 0;
}


