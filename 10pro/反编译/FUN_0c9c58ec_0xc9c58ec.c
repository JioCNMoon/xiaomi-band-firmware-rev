// FUN_0c9c58ec @ 0xc9c58ec  (thumb)

undefined4 FUN_0c9c58ec(uint param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = (int *)(param_2 + 0x10);
  if (piVar5 != *(int **)(param_2 + 0x14)) {
    if (param_1 >> 0xc == 4) {
      if ((param_1 & 0xf00) == 0x200) {
        while (piVar4 = *(int **)(param_2 + 0x10), piVar5 != piVar4) {
          iVar3 = *piVar4;
          *(int *)piVar4[1] = iVar3;
          *(int *)(iVar3 + 4) = piVar4[1];
          cVar2 = (char)piVar4[3];
          *piVar4 = 0;
          piVar4[1] = 0;
          if (cVar2 == '\x01') {
            if (((param_1 << 0x18) >> 0x1b) - 0xc < 2) {
              if (*(short *)(param_2 + 0x18) == 0x4260) {
                uRam20140038 = 0;
              }
              else if (*(short *)(param_2 + 0x18) == 17000) {
                uRam2014003c = 0;
              }
            }
            FUN_0c9e5108(piVar4[2]);
          }
          else if (cVar2 == '\x02') {
            FUN_0c9e5184(piVar4[2]);
          }
          else if (cVar2 == '\0') {
            if (((param_1 & 0xfffffff8) == 0x4208) || ((param_1 & 0xfff8) == 0x4258)) {
              FUN_0c981584(0x41,0,1);
            }
            FUN_0c98151c(piVar4[2]);
          }
          aod_alarm_cb(piVar4);
          if (*(int **)(param_2 + 0x14) == piVar5) {
            return 0;
          }
        }
      }
      else {
        while (piVar4 = *(int **)(param_2 + 0x10), piVar5 != piVar4) {
          iVar3 = *piVar4;
          *(int *)piVar4[1] = iVar3;
          *(int *)(iVar3 + 4) = piVar4[1];
          cVar2 = (char)piVar4[3];
          *piVar4 = 0;
          piVar4[1] = 0;
          if (cVar2 == '\x01') {
            FUN_0c9e5108(piVar4[2]);
            aod_alarm_cb(piVar4);
            if (piVar5 == *(int **)(param_2 + 0x14)) {
              return 0;
            }
          }
          else {
            if (cVar2 == '\x02') {
              FUN_0c9e5184(piVar4[2]);
              aod_alarm_cb(piVar4);
              piVar4 = *(int **)(param_2 + 0x14);
            }
            else {
              if (cVar2 == '\0') {
                if (((param_1 & 0xfffffff8) == 0x4208) || ((param_1 & 0xfff8) == 0x4258)) {
                  FUN_0c981584(0x41,0,1);
                }
                FUN_0c98151c(piVar4[2]);
              }
              aod_alarm_cb(piVar4);
              piVar4 = *(int **)(param_2 + 0x14);
            }
            if (piVar5 == piVar4) {
              return 0;
            }
          }
        }
      }
LAB_0c9c5a8a:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc9c5a8e);
      (*pcVar1)();
    }
    do {
      while( true ) {
        piVar4 = *(int **)(param_2 + 0x10);
        if (piVar5 == piVar4) goto LAB_0c9c5a8a;
        iVar3 = *piVar4;
        *(int *)piVar4[1] = iVar3;
        *(int *)(iVar3 + 4) = piVar4[1];
        cVar2 = (char)piVar4[3];
        *piVar4 = 0;
        piVar4[1] = 0;
        if (cVar2 != '\x01') break;
        FUN_0c9e5108(piVar4[2]);
        aod_alarm_cb(piVar4);
        if (piVar5 == *(int **)(param_2 + 0x14)) {
          return 0;
        }
      }
      if (cVar2 == '\x02') {
        FUN_0c9e5184(piVar4[2]);
      }
      else if (cVar2 == '\0') {
        FUN_0c98151c(piVar4[2]);
      }
      aod_alarm_cb(piVar4);
    } while (piVar5 != *(int **)(param_2 + 0x14));
  }
  return 0;
}


