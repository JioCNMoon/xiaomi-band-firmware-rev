// FUN_0c12bd34 @ 0xc12bd34  (FUN_0c3a2658)

void FUN_0c12bd34(uint param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  
  if (param_3 - 2U < 0x23) {
    iVar3 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
    puVar4 = param_2;
    do {
      puVar2 = puVar4;
      iVar5 = iVar3 / param_3;
      puVar4 = puVar2 + 1;
      *puVar2 = *(undefined1 *)((iVar3 - param_3 * iVar5) + 0x2cb2a120);
      iVar3 = iVar5;
    } while (iVar5 != 0);
    if ((int)param_1 < 0) {
      *puVar4 = 0x2d;
      puVar4 = puVar2 + 2;
      iVar3 = (int)puVar4 - (int)param_2;
    }
    else {
      iVar3 = (int)puVar4 - (int)param_2;
    }
    if (1 < iVar3) {
      puVar6 = param_2 + -1;
      puVar2 = puVar4;
      do {
        puVar2 = puVar2 + -1;
        uVar1 = *puVar2;
        puVar6 = puVar6 + 1;
        *puVar2 = *puVar6;
        *puVar6 = uVar1;
      } while ((int)(param_2 + (iVar3 - (int)puVar2)) < iVar3 / 2);
    }
    *puVar4 = 0;
    return;
  }
  *param_2 = 0;
  return;
}


