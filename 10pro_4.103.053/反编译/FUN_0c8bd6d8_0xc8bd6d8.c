// FUN_0c8bd6d8 @ 0xc8bd6d8  (thumb)

undefined4 FUN_0c8bd6d8(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = (int *)(param_2 + 0x10);
  if (piVar6 != *(int **)(param_2 + 0x10)) {
    if (param_1 >> 0xc == 2) {
LAB_0c8bd75c:
      do {
        piVar5 = *(int **)(param_2 + 0x14);
        if (piVar6 == piVar5) goto LAB_0c8bd7ce;
        piVar3 = (int *)piVar5[1];
        *(int **)(*piVar5 + 4) = piVar3;
        *piVar3 = *piVar5;
        cVar2 = (char)piVar5[3];
        *piVar5 = 0;
        piVar5[1] = 0;
        if (cVar2 == '\x01') {
          FUN_0c8ee588(piVar5[2]);
          FUN_0ca57f88(piVar5);
          piVar5 = *(int **)(param_2 + 0x10);
        }
        else {
          if (cVar2 == '\x02') {
            FUN_0c8ee614(piVar5[2]);
            FUN_0ca57f88(piVar5);
            if (*(int **)(param_2 + 0x10) == piVar6) {
              return 0;
            }
            goto LAB_0c8bd75c;
          }
          if (cVar2 == '\0') {
            uVar4 = param_1 & 0xfffffff8;
            if ((uVar4 == 0x2c08) || (uVar4 = 0x2c10, (param_1 & 0xfff8) == 0x2c10)) {
              FUN_0c8f7474(0x38,0,1,uVar4,param_4);
              FUN_0c8f7404(piVar5[2]);
            }
            else {
              FUN_0c8f7404(piVar5[2]);
            }
          }
          FUN_0ca57f88(piVar5);
          piVar5 = *(int **)(param_2 + 0x10);
        }
        if (piVar5 == piVar6) {
          return 0;
        }
      } while( true );
    }
LAB_0c8bd710:
    do {
      piVar5 = *(int **)(param_2 + 0x14);
      if (piVar6 == piVar5) {
LAB_0c8bd7ce:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc8bd7d2);
        (*pcVar1)();
      }
      piVar3 = (int *)piVar5[1];
      *(int **)(*piVar5 + 4) = piVar3;
      *piVar3 = *piVar5;
      cVar2 = (char)piVar5[3];
      *piVar5 = 0;
      piVar5[1] = 0;
      if (cVar2 == '\x01') {
        FUN_0c8ee588(piVar5[2]);
        FUN_0ca57f88(piVar5);
        if (piVar6 == *(int **)(param_2 + 0x10)) {
          return 0;
        }
        goto LAB_0c8bd710;
      }
      if (cVar2 == '\x02') {
        FUN_0c8ee614(piVar5[2]);
      }
      else if (cVar2 == '\0') {
        FUN_0c8f7404(piVar5[2]);
      }
      FUN_0ca57f88(piVar5);
    } while (piVar6 != *(int **)(param_2 + 0x10));
  }
  return 0;
}


