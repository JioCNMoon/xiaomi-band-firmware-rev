// FUN_0c7eb64c @ 0xc7eb64c  (thumb)

void FUN_0c7eb64c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  *param_1 = *param_2;
  piVar4 = (int *)param_2[6];
  if (piVar4 != (int *)0x0) {
    if (piVar4 == param_2 + 2) {
      param_1[6] = param_1 + 2;
      if (*(code **)(*piVar4 + 0xc) == (code *)&UNK_0c8a4889) {
        param_1[2] = 0x2cda6d18;
        FUN_0c7eb64c(param_1 + 4,piVar4 + 2,&UNK_0c8a4889,0x2cda6d18,param_4);
      }
      else {
        (**(code **)(*piVar4 + 0xc))(piVar4);
      }
    }
    else {
      if (*(code **)(*piVar4 + 8) == (code *)&UNK_0c8a3d61) {
        puVar1 = (undefined4 *)FUN_0c689664(0x28);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0x2cda6d18;
          puVar1[2] = piVar4[2];
          piVar5 = (int *)piVar4[8];
          if (piVar5 == (int *)0x0) {
            puVar1[8] = 0;
          }
          else if (piVar5 == piVar4 + 4) {
            puVar1[8] = puVar1 + 4;
            if (*(code **)(*piVar5 + 0xc) == (code *)&UNK_0c8a4889) {
              puVar1[4] = 0x2cda6d18;
              FUN_0c7eb64c(puVar1 + 6,piVar4 + 6,&UNK_0c8a4889,&UNK_0c8a4889,param_4);
            }
            else {
              (**(code **)(*piVar5 + 0xc))(piVar5);
            }
          }
          else {
            if (*(code **)(*piVar5 + 8) == (code *)&UNK_0c8a3d61) {
              puVar2 = (undefined4 *)FUN_0c689664(0x28);
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = 0x2cda6d18;
                puVar2[2] = piVar5[2];
                piVar4 = (int *)piVar5[8];
                if (piVar4 == (int *)0x0) {
                  puVar2[8] = 0;
                }
                else if (piVar4 == piVar5 + 4) {
                  puVar2[8] = puVar2 + 4;
                  if (*(code **)(*piVar4 + 0xc) == (code *)&UNK_0c8a4889) {
                    puVar2[4] = 0x2cda6d18;
                    FUN_0c7eb64c(puVar2 + 6,piVar4 + 2,&UNK_0c8a4889,&UNK_0c8a4889,param_4);
                  }
                  else {
                    (**(code **)(*piVar4 + 0xc))(piVar4);
                  }
                }
                else {
                  if (*(code **)(*piVar4 + 8) == (code *)&UNK_0c8a3d61) {
                    puVar3 = (undefined4 *)FUN_0c689664(0x28);
                    if (puVar3 != (undefined4 *)0x0) {
                      *puVar3 = 0x2cda6d18;
                      FUN_0c7eb64c(puVar3 + 2,piVar4 + 2);
                    }
                  }
                  else {
                    puVar3 = (undefined4 *)(**(code **)(*piVar4 + 8))(piVar4);
                  }
                  puVar2[8] = puVar3;
                }
              }
            }
            else {
              puVar2 = (undefined4 *)(**(code **)(*piVar5 + 8))(piVar5);
            }
            puVar1[8] = puVar2;
          }
        }
      }
      else {
        puVar1 = (undefined4 *)(**(code **)(*piVar4 + 8))(piVar4);
      }
      param_1[6] = puVar1;
    }
    return;
  }
  param_1[6] = 0;
  return;
}


