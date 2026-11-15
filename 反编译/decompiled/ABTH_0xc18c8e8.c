/* ABTH @ 0xc18c8e8 */

void ABTH(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_r12;
  int in_lr;
  bool bVar4;
  
  bVar4 = param_1 * param_1 == 0;
  while (puVar1 = param_2 + 2, !bVar4) {
    puVar2 = (undefined4 *)(param_1 * param_1 - (int)param_3);
    uVar3 = puVar2[1];
    *puVar1 = *puVar2;
    param_2[3] = uVar3;
    uVar3 = ((undefined4 *)(in_lr - (int)puVar1))[1];
    *param_3 = *(undefined4 *)(in_lr - (int)puVar1);
    param_3[1] = uVar3;
    param_3[0x20] = param_3[-0x20];
    param_3[0x21] = param_3[-0x1f];
    param_3 = param_3 + 2;
    param_2[0x42] = *puVar1;
    param_2[0x43] = param_2[3];
    param_2 = puVar1;
    bVar4 = in_r12 == param_3;
  }
  return;
}

