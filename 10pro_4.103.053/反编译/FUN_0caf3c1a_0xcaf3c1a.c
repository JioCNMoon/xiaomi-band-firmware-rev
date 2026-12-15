// FUN_0caf3c1a @ 0xcaf3c1a  (thumb)

undefined4 FUN_0caf3c1a(byte *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  float *pfVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  float fVar6;
  
  if (((param_1 == (byte *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    uVar1 = 1;
  }
  else {
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    bVar3 = 0;
    do {
      uVar5 = (uint)bVar3;
      bVar3 = bVar3 + 1;
      *(undefined4 *)(*(int *)(param_1 + 8) + uVar5 * 4) = *(undefined4 *)(param_2 + uVar5 * 4);
    } while (bVar3 <= param_1[1]);
    bVar3 = 0;
    do {
      uVar5 = (uint)bVar3;
      bVar3 = bVar3 + 1;
      *(undefined4 *)(*(int *)(param_1 + 4) + uVar5 * 4) = *(undefined4 *)(param_3 + uVar5 * 4);
    } while (bVar3 <= *param_1);
    fVar6 = **(float **)(param_1 + 4);
    bVar3 = 0;
    do {
      pfVar2 = (float *)(*(int *)(param_1 + 4) + (uint)bVar3 * 4);
      *pfVar2 = *pfVar2 * (1.0 / fVar6);
      bVar3 = bVar3 + 1;
    } while (bVar3 <= *param_1);
    bVar3 = 0;
    do {
      pfVar2 = (float *)(*(int *)(param_1 + 8) + (uint)bVar3 * 4);
      *pfVar2 = *pfVar2 * (1.0 / fVar6);
      bVar3 = bVar3 + 1;
    } while (bVar3 <= param_1[1]);
    if (*param_1 == param_1[1]) {
      *(undefined4 *)(param_1 + 0x10) = **(undefined4 **)(param_1 + 8);
      bVar3 = 0;
      do {
        pfVar2 = (float *)(*(int *)(param_1 + 8) + (uint)bVar3 * 4);
        *pfVar2 = *pfVar2 + -*(float *)(param_1 + 0x10) *
                            *(float *)(*(int *)(param_1 + 4) + (uint)bVar3 * 4);
        bVar3 = bVar3 + 1;
      } while (bVar3 <= param_1[1]);
      bVar3 = 0;
      while( true ) {
        if ((uint)param_1[1] <= (uint)bVar3) break;
        puVar4 = (undefined4 *)(*(int *)(param_1 + 8) + (bVar3 + 1) * 4);
        bVar3 = bVar3 + 1;
        puVar4[-1] = *puVar4;
      }
      param_1[1] = param_1[1] - 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


