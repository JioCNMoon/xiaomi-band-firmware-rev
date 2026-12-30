// FUN_0c10f388 @ 0xc10f388  (thumb)

int FUN_0c10f388(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  iVar1 = lv_cache_entry_dec_ref(param_1 + 8);
  if (-1 < iVar1) {
    piVar3 = *(int **)(param_1 + 0x30);
    if (piVar3 != (int *)(param_1 + 0x2c)) {
      piVar4 = (int *)piVar3[1];
      do {
        *(undefined1 *)(piVar3 + 4) = 0;
        piVar3[7] = 0;
        iVar1 = FUN_0c110ba4(piVar3[0xb],piVar3 + 5,1);
        if (iVar1 < 0) {
          FUN_0c130d20(3,0x2cb27018,0x2ccbfdc0,piVar3[0xb],piVar3[6],iVar1);
          break;
        }
        iVar2 = *piVar3;
        *(int *)piVar3[1] = iVar2;
        *(int *)(iVar2 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
        bVar5 = piVar4 != (int *)(param_1 + 0x2c);
        *piVar3 = *(int *)(param_1 + 0x24);
        piVar3[1] = param_1 + 0x24;
        *(int **)(*(int *)(param_1 + 0x24) + 4) = piVar3;
        *(int **)(param_1 + 0x24) = piVar3;
        piVar3 = piVar4;
        piVar4 = (int *)piVar4[1];
      } while (bVar5);
    }
    FUN_0c12697c(param_1 + 8);
  }
  return iVar1;
}


