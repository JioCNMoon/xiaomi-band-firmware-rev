// FUN_0c96cfbc @ 0xc96cfbc  (thumb)

undefined4 FUN_0c96cfbc(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  if (*(short *)(param_1 + 0xa8) == 0) {
    if (*(short *)(param_1 + 0xa6) == 0) {
      if (*(short *)(param_1 + 0xa4) == 0) {
        if (*(short *)(param_1 + 0xa2) == 0) {
          if (*(short *)(param_1 + 0xa0) == 0) {
            if (*(short *)(param_1 + 0x9e) == 0) {
              uVar4 = 0;
              if (*(short *)(param_1 + 0x9c) == 0) {
                iVar2 = *(int *)(param_1 + 0x28);
                if (iVar2 == 0) {
                  uVar4 = 0;
                }
                else {
                  pcVar3 = *(char **)(iVar2 + 0x38);
                  if (pcVar3 == (char *)0x0) {
                    uVar4 = 0;
                  }
                  else {
                    cVar1 = *(char *)(iVar2 + 0x33);
                    if (*pcVar3 == cVar1) {
                      uVar4 = 0;
                    }
                    else if (pcVar3[1] == cVar1) {
                      uVar4 = 1;
                    }
                    else if (pcVar3[2] == cVar1) {
                      uVar4 = 2;
                    }
                    else if (pcVar3[3] == cVar1) {
                      uVar4 = 3;
                    }
                    else if (pcVar3[4] == cVar1) {
                      uVar4 = 4;
                    }
                    else if (pcVar3[5] == cVar1) {
                      uVar4 = 5;
                    }
                    else if (pcVar3[6] == cVar1) {
                      uVar4 = 6;
                    }
                    else {
                      FUN_0c96b58c(0x2ccede10,*(undefined1 *)(iVar2 + 10));
                      uVar4 = 0;
                      iVar2 = *(int *)(param_1 + 0x28);
                    }
                  }
                }
                FUN_0c96b58c(0x2cceddfc,*(undefined1 *)(iVar2 + 10),uVar4);
                return uVar4;
              }
            }
            else {
              uVar4 = 1;
            }
          }
          else {
            uVar4 = 2;
          }
        }
        else {
          uVar4 = 3;
        }
      }
      else {
        uVar4 = 4;
      }
    }
    else {
      uVar4 = 5;
    }
  }
  else {
    uVar4 = 6;
  }
  FUN_0c96b58c(0x2cceddfc,*(undefined1 *)(*(int *)(param_1 + 0x28) + 10),uVar4);
  return uVar4;
}


