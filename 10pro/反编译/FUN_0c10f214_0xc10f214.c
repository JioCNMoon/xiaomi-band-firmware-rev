// FUN_0c10f214 @ 0xc10f214  (thumb)

int FUN_0c10f214(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  lv_cache_entry_dec_ref(param_1 + 8);
  piVar2 = *(int **)(param_1 + 0x28);
  piVar4 = (int *)(param_1 + 0x24);
  if (piVar2 == piVar4) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    piVar3 = (int *)piVar2[1];
    do {
      while ((char)piVar2[4] != '\0') {
        FUN_0c110ba4(piVar2[0xb],piVar2 + 5,0);
        iVar1 = *piVar2;
        *(int *)piVar2[1] = iVar1;
        *(int *)(iVar1 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
        if (piVar2[7] != 0) {
          if (iVar5 < param_3) {
            *(undefined8 *)(param_2 + iVar5 * 0x10 + 8) = *(undefined8 *)(piVar2 + 2);
            *(int *)(param_2 + iVar5 * 0x10) = piVar2[7];
            if ((piVar2[6] & 0x40000000U) == 0) {
              *piVar2 = *(int *)(param_1 + 0x2c);
              piVar2[1] = param_1 + 0x2c;
              *(int **)(*(int *)(param_1 + 0x2c) + 4) = piVar2;
              *(int **)(param_1 + 0x2c) = piVar2;
            }
            else {
              *piVar2 = *(int *)(param_1 + 0x34);
              piVar2[1] = param_1 + 0x34;
              *(int **)(*(int *)(param_1 + 0x34) + 4) = piVar2;
              *(int **)(param_1 + 0x34) = piVar2;
            }
            iVar5 = iVar5 + 1;
            break;
          }
        }
        *piVar2 = *(int *)(param_1 + 0x2c);
        piVar2[1] = param_1 + 0x2c;
        *(int **)(*(int *)(param_1 + 0x2c) + 4) = piVar2;
        *(int **)(param_1 + 0x2c) = piVar2;
        bVar6 = piVar3 == piVar4;
        piVar2 = piVar3;
        piVar3 = (int *)piVar3[1];
        if (bVar6) goto LAB_0c10f2d6;
      }
      bVar6 = piVar3 != piVar4;
      piVar2 = piVar3;
      piVar3 = (int *)piVar3[1];
    } while (bVar6);
  }
LAB_0c10f2d6:
  FUN_0c12697c(param_1 + 8);
  return iVar5;
}


