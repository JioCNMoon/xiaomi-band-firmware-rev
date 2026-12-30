// FUN_0c6a698a @ 0xc6a698a  (thumb)

undefined4 FUN_0c6a698a(undefined1 *param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  byte bVar6;
  float fVar7;
  
  if (((param_1 == (undefined1 *)0x0) || (param_3 == 0)) || (param_5 == 0)) {
    uVar2 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 0;
    uVar2 = FUN_0c36f054((param_2 + 1) * 4);
    *(undefined4 *)(param_1 + 8) = uVar2;
    uVar2 = FUN_0c36f054((param_4 + 1) * 4);
    *(undefined4 *)(param_1 + 4) = uVar2;
    uVar2 = FUN_0c36f054(param_4 << 2);
    bVar6 = 0;
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    param_1[1] = (char)param_2;
    *param_1 = (char)param_4;
    do {
      uVar3 = (uint)bVar6;
      bVar6 = bVar6 + 1;
      *(undefined4 *)(*(int *)(param_1 + 8) + uVar3 * 4) = *(undefined4 *)(param_3 + uVar3 * 4);
    } while (bVar6 <= param_2);
    bVar6 = 0;
    do {
      uVar3 = (uint)bVar6;
      bVar6 = bVar6 + 1;
      *(undefined4 *)(*(int *)(param_1 + 4) + uVar3 * 4) = *(undefined4 *)(param_5 + uVar3 * 4);
    } while (bVar6 <= param_4);
    for (uVar3 = 0; param_4 != (uVar3 & 0xff); uVar3 = uVar3 + 1) {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar3 * 4) = 0;
    }
    fVar7 = **(float **)(param_1 + 4);
    uVar3 = 0;
    do {
      pfVar4 = (float *)(*(int *)(param_1 + 4) + uVar3 * 4);
      uVar3 = uVar3 + 1;
      *pfVar4 = *pfVar4 * (1.0 / fVar7);
    } while ((uVar3 & 0xff) <= param_4);
    uVar3 = 0;
    do {
      pfVar4 = (float *)(*(int *)(param_1 + 8) + uVar3 * 4);
      uVar3 = uVar3 + 1;
      *pfVar4 = *pfVar4 * (1.0 / fVar7);
    } while ((uVar3 & 0xff) <= param_2);
    if (param_2 == param_4) {
      *(undefined4 *)(param_1 + 0x10) = **(undefined4 **)(param_1 + 8);
      uVar3 = 0;
      do {
        pfVar4 = (float *)(*(int *)(param_1 + 8) + uVar3 * 4);
        iVar1 = uVar3 * 4;
        uVar3 = uVar3 + 1;
        *pfVar4 = *pfVar4 + -*(float *)(param_1 + 0x10) * *(float *)(*(int *)(param_1 + 4) + iVar1);
      } while ((uVar3 & 0xff) <= param_2);
      for (uVar3 = 0; (uVar3 & 0xff) < param_2; uVar3 = uVar3 + 1) {
        puVar5 = (undefined4 *)(*(int *)(param_1 + 8) + uVar3 * 4);
        *puVar5 = puVar5[1];
      }
      param_1[1] = param_1[1] + -1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


