// FUN_0c7a08b0 @ 0xc7a08b0  (thumb)

uint FUN_0c7a08b0(undefined4 *param_1,int param_2,int *param_3,int *param_4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  
  if (param_4 == (int *)0x0) {
    if (param_3 == (int *)0x0) {
      if (param_1 != (undefined4 *)0x0) {
        pcVar2 = (char *)*param_1;
        uVar4 = (uint)pcVar2 & 0x7fffffff;
        if (uVar4 != 0) {
          uVar4 = 0;
          do {
            param_1 = param_1 + 1;
            pcVar2 = (char *)*param_1;
            uVar4 = uVar4 + 1;
          } while (((uint)pcVar2 & 0x7fffffff) != 0);
        }
        goto LAB_0c7a0952;
      }
    }
    else {
      *param_3 = 0;
      if (param_1 != (undefined4 *)0x0) goto LAB_0c7a08c8;
    }
LAB_0c7a0922:
    if (param_2 == 0) {
      return 0;
    }
    uVar4 = 0;
    bVar1 = false;
  }
  else {
    *param_4 = 0;
    if (param_3 == (int *)0x0) {
      if (param_1 == (undefined4 *)0x0) goto LAB_0c7a0922;
      pcVar2 = (char *)*param_1;
      uVar4 = (uint)pcVar2 & 0x7fffffff;
      if (uVar4 != 0) {
        uVar4 = 0;
        do {
          uVar4 = uVar4 + 1;
          if (((uint)pcVar2 & 3) == 0) {
            if (*pcVar2 == '\t') {
              pcVar2 = *(char **)(pcVar2 + 8);
              if (((uint)pcVar2 & 3) == 0) {
                if (*pcVar2 == '\t') {
                  pcVar2 = *(char **)(pcVar2 + 8);
                  if (((uint)pcVar2 & 3) != 0) goto LAB_0c7a0a1c;
                  if (*pcVar2 == '\t') {
                    iVar3 = FUN_0c7a0860(*(undefined4 *)(pcVar2 + 8));
                    goto LAB_0c7a09d0;
                  }
                }
              }
              else {
LAB_0c7a0a1c:
                if (pcVar2 + -0x21 < (char *)0xd) {
                  iVar3 = (0x1011U >> ((uint)(pcVar2 + -0x21) & 0xff) & 1) + 1;
                  goto LAB_0c7a09d0;
                }
              }
            }
LAB_0c7a09ee:
            iVar3 = 1;
          }
          else {
            if ((char *)0xc < pcVar2 + -0x21) goto LAB_0c7a09ee;
            iVar3 = (0x1011U >> ((uint)(pcVar2 + -0x21) & 0xff) & 1) + 1;
          }
LAB_0c7a09d0:
          *param_4 = *param_4 + iVar3;
          param_1 = param_1 + 1;
          pcVar2 = (char *)*param_1;
        } while (((uint)pcVar2 & 0x7fffffff) != 0);
      }
    }
    else {
      *param_3 = 0;
      if (param_1 == (undefined4 *)0x0) goto LAB_0c7a0922;
LAB_0c7a08c8:
      pcVar2 = (char *)*param_1;
      uVar4 = (uint)pcVar2 & 0x7fffffff;
      if (uVar4 != 0) {
        uVar4 = 0;
        do {
          uVar4 = uVar4 + 1;
          if (param_4 != (int *)0x0) {
            if (((uint)pcVar2 & 3) == 0) {
              if (*pcVar2 == '\t') {
                pcVar2 = *(char **)(pcVar2 + 8);
                if (((uint)pcVar2 & 3) == 0) {
                  if (*pcVar2 == '\t') {
                    pcVar2 = *(char **)(pcVar2 + 8);
                    if (((uint)pcVar2 & 3) != 0) goto LAB_0c7a0968;
                    if (*pcVar2 == '\t') {
                      iVar3 = FUN_0c7a0860(*(undefined4 *)(pcVar2 + 8));
                      goto LAB_0c7a08e8;
                    }
                  }
                }
                else {
LAB_0c7a0968:
                  if (pcVar2 + -0x21 < (char *)0xd) {
                    iVar3 = (0x1011U >> ((uint)(pcVar2 + -0x21) & 0xff) & 1) + 1;
                    goto LAB_0c7a08e8;
                  }
                }
              }
LAB_0c7a091a:
              iVar3 = 1;
            }
            else {
              if ((char *)0xc < pcVar2 + -0x21) goto LAB_0c7a091a;
              iVar3 = (0x1011U >> ((uint)(pcVar2 + -0x21) & 0xff) & 1) + 1;
            }
LAB_0c7a08e8:
            *param_4 = *param_4 + iVar3;
          }
          if ((((uint)*param_1 & 3) == 0) && (*(char *)*param_1 == '\t')) {
            *param_3 = *param_3 + 1;
          }
          param_1 = param_1 + 1;
          pcVar2 = (char *)*param_1;
        } while (((uint)pcVar2 & 0x7fffffff) != 0);
      }
    }
LAB_0c7a0952:
    if (param_2 == 0) {
      return uVar4;
    }
    bVar1 = pcVar2 == (char *)0x80000000;
  }
  *(bool *)param_2 = bVar1;
  return uVar4;
}


