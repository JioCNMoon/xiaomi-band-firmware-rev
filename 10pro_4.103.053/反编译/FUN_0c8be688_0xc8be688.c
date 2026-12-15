// FUN_0c8be688 @ 0xc8be688  (thumb)

undefined4 FUN_0c8be688(uint param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = (int *)(param_2 + 0x10);
  if (piVar5 != *(int **)(param_2 + 0x10)) {
    if (param_1 >> 0xc == 4) {
      if ((param_1 & 0xf00) == 0x200) {
        while (piVar4 = *(int **)(param_2 + 0x14), piVar5 != piVar4) {
          piVar3 = (int *)piVar4[1];
          *(int **)(*piVar4 + 4) = piVar3;
          *piVar3 = *piVar4;
          cVar2 = (char)piVar4[3];
          *piVar4 = 0;
          piVar4[1] = 0;
          if (cVar2 == '\x01') {
            if (((param_1 << 0x18) >> 0x1b) - 0xc < 2) {
              if (*(short *)(param_2 + 0x18) == 0x4260) {
                uRam201171a0 = 0;
              }
              else if (*(short *)(param_2 + 0x18) == 17000) {
                uRam201171a4 = 0;
              }
            }
            FUN_0c8ee588(piVar4[2]);
          }
          else if (cVar2 == '\x02') {
            FUN_0c8ee614(piVar4[2]);
          }
          else if (cVar2 == '\0') {
            if (((param_1 & 0xfffffff8) == 0x4208) || ((param_1 & 0xfff8) == 0x4258)) {
              FUN_0c8f7474(0x45,0,1);
            }
            FUN_0c8f7404(piVar4[2]);
          }
          FUN_0ca57f88(piVar4);
          if (*(int **)(param_2 + 0x10) == piVar5) {
            return 0;
          }
        }
      }
      else {
        while (piVar4 = *(int **)(param_2 + 0x14), piVar5 != piVar4) {
          piVar3 = (int *)piVar4[1];
          *(int **)(*piVar4 + 4) = piVar3;
          *piVar3 = *piVar4;
          cVar2 = (char)piVar4[3];
          *piVar4 = 0;
          piVar4[1] = 0;
          if (cVar2 == '\x01') {
            FUN_0c8ee588(piVar4[2]);
            FUN_0ca57f88(piVar4);
            if (piVar5 == *(int **)(param_2 + 0x10)) {
              return 0;
            }
          }
          else {
            if (cVar2 == '\x02') {
              FUN_0c8ee614(piVar4[2]);
              FUN_0ca57f88(piVar4);
              piVar4 = *(int **)(param_2 + 0x10);
            }
            else {
              if (cVar2 == '\0') {
                if (((param_1 & 0xfffffff8) == 0x4208) || ((param_1 & 0xfff8) == 0x4258)) {
                  FUN_0c8f7474(0x45,0,1);
                }
                FUN_0c8f7404(piVar4[2]);
              }
              FUN_0ca57f88(piVar4);
              piVar4 = *(int **)(param_2 + 0x10);
            }
            if (piVar5 == piVar4) {
              return 0;
            }
          }
        }
      }
LAB_0c8be826:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc8be82a);
      (*pcVar1)();
    }
    do {
      while( true ) {
        piVar4 = *(int **)(param_2 + 0x14);
        if (piVar5 == piVar4) goto LAB_0c8be826;
        piVar3 = (int *)piVar4[1];
        *(int **)(*piVar4 + 4) = piVar3;
        *piVar3 = *piVar4;
        cVar2 = (char)piVar4[3];
        *piVar4 = 0;
        piVar4[1] = 0;
        if (cVar2 != '\x01') break;
        FUN_0c8ee588(piVar4[2]);
        FUN_0ca57f88(piVar4);
        if (piVar5 == *(int **)(param_2 + 0x10)) {
          return 0;
        }
      }
      if (cVar2 == '\x02') {
        FUN_0c8ee614(piVar4[2]);
      }
      else if (cVar2 == '\0') {
        FUN_0c8f7404(piVar4[2]);
      }
      FUN_0ca57f88(piVar4);
    } while (piVar5 != *(int **)(param_2 + 0x10));
  }
  return 0;
}


