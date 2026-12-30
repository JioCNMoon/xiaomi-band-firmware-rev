// FUN_0c5c584c @ 0xc5c584c  (thumb)

void FUN_0c5c584c(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  int *piVar2;
  int extraout_r1;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  
  if ((param_3 & param_3 - 1) == 0) {
    *param_1 = param_2;
    param_1[1] = param_3 - 1;
    param_1[2] = 0;
    param_1[3] = 0;
    return;
  }
  iVar3 = 0;
  FUN_0c124180(0x2cbf1510,9);
  piVar2 = (int *)(iVar3 >> 0x14);
  if (iVar3 != 0) {
    uVar4 = piVar2[3];
    uVar5 = piVar2[1];
    puVar6 = (undefined1 *)(extraout_r1 + -1);
    do {
      puVar6 = puVar6 + 1;
      uVar1 = *puVar6;
      if ((uVar5 & ~(uVar4 - piVar2[2])) == 0) {
        piVar2[2] = piVar2[2] + 1U & uVar5;
        *(undefined1 *)(*piVar2 + uVar4) = uVar1;
      }
      else {
        *(undefined1 *)(*piVar2 + uVar4) = uVar1;
      }
      uVar5 = piVar2[1];
      uVar4 = piVar2[3] + 1U & uVar5;
      piVar2[3] = uVar4;
    } while ((undefined1 *)(iVar3 + extraout_r1 + -1) != puVar6);
    return;
  }
  return;
}


