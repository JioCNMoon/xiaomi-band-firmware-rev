/* lu_osahs @ 0xc1ba5bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lu_osahs(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  undefined4 *unaff_r8;
  int *unaff_r9;
  int unaff_r11;
  
code_r0x0c1ba5bc:
  func_0x0c1241d4(_DAT_0c1ba608,param_2);
  do {
    iVar3 = *param_3;
    *param_3 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      func_0x0c1b8234();
    }
    do {
      while( true ) {
        iVar3 = unaff_r4[2];
        piVar4 = (int *)unaff_r4[3];
        *(int **)(iVar3 + 4) = piVar4;
        *piVar4 = iVar3;
        unaff_r4[2] = unaff_r11;
        unaff_r4[3] = unaff_r11;
        (**(code **)(unaff_r6 + 4))(unaff_r7[1],unaff_r4);
        do {
          do {
            unaff_r5 = unaff_r5 + 1;
            if (unaff_r9[0xf] <= unaff_r5) {
              (**(code **)(unaff_r6 + 4))(unaff_r6 + 0x10);
              iVar3 = *unaff_r9;
              *unaff_r9 = iVar3 + -1;
              if (iVar3 + -1 < 1) {
                func_0x0c1b8234();
                return;
              }
              return;
            }
            unaff_r8 = unaff_r8 + 1;
            unaff_r4 = (int *)*unaff_r8;
          } while (unaff_r4 == (int *)0x0);
          if (*unaff_r4 < 1) {
            func_0x0c1241d4(_DAT_0c1ba608,0x150c,0);
            goto code_r0x0c1ba5fe;
          }
          iVar3 = *unaff_r4 + -1;
          *unaff_r4 = iVar3;
        } while (iVar3 != 0);
        if ((int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f) < 0) break;
        iVar3 = unaff_r4[6];
        piVar4 = (int *)unaff_r4[7];
        *(int **)(iVar3 + 4) = piVar4;
        *piVar4 = iVar3;
        piVar4 = (int *)unaff_r4[8];
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
        if (((piVar4 != (int *)0x0) && (iVar3 = *piVar4, *piVar4 = iVar3 + -1, iVar3 + -1 == 0)) &&
           (*(char *)(unaff_r6 + 0x68) != '\x02')) {
          iVar3 = piVar4[2];
          piVar1 = (int *)piVar4[3];
          *(int **)(iVar3 + 4) = piVar1;
          *piVar1 = iVar3;
          piVar4[2] = 0;
          piVar4[3] = 0;
          piVar1 = *(int **)(unaff_r6 + 0x5c);
          iVar3 = unaff_r6 + 0x58;
          *(int **)(unaff_r6 + 0x5c) = piVar4 + 2;
          piVar4[3] = (int)piVar1;
          piVar4[2] = iVar3;
          *piVar1 = (int)(piVar4 + 2);
          if (*(char *)(unaff_r6 + 0x68) == '\0') {
            iVar2 = *(int *)(unaff_r6 + 0x5c);
            *(undefined1 *)(unaff_r6 + 0x68) = 1;
            if (iVar2 != iVar3) {
              do {
                if (*(int *)(iVar2 + -8) != 0) {
                  param_3 = (int *)0x0;
                  param_2 = 0x1604;
                  goto code_r0x0c1ba5bc;
                }
                *unaff_r7 = iVar3;
                func_0x0c1b9d9c();
                iVar2 = *(int *)(unaff_r6 + 0x5c);
                iVar3 = *unaff_r7;
              } while (iVar3 != iVar2);
            }
code_r0x0c1ba5fe:
            *(undefined1 *)(unaff_r6 + 0x68) = 0;
          }
        }
      }
      param_3 = (int *)unaff_r4[6];
    } while ((uint)unaff_r4[7] < 0xfffffff5);
  } while( true );
}

