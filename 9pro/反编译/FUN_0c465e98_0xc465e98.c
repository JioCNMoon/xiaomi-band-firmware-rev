// FUN_0c465e98 @ 0xc465e98  (thumb)

void FUN_0c465e98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6,undefined4 param_7,undefined1 param_8)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  iVar4 = param_6 * 0x13c + param_5;
  bVar1 = *(byte *)(iVar4 + 0x42b);
  if (bVar1 < 10) {
    *(byte *)(iVar4 + 0x42b) = bVar1 + 1;
  }
  bVar1 = *(char *)(param_5 + param_6 * 0x13c + 0x42b) - 1;
  puVar2 = (undefined4 *)(param_5 + ((short)param_6 * 0x4f + 0x10e + (uint)bVar1) * 4);
  puVar3 = (undefined1 *)(param_6 * 0x13c + 0x42c + (uint)bVar1 + param_5);
  while( true ) {
    if (bVar1 == 0) break;
    bVar1 = bVar1 - 1;
    *puVar3 = puVar3[-1];
    *puVar2 = puVar2[-1];
    puVar2[0xb] = puVar2[10];
    puVar2[0x16] = puVar2[0x15];
    puVar2[0x21] = puVar2[0x20];
    puVar2[0x2c] = puVar2[0x2b];
    puVar2[0x37] = puVar2[0x36];
    puVar2 = puVar2 + -1;
    puVar3 = puVar3 + -1;
  }
  iVar4 = param_6 * 0x13c + param_5;
  *(undefined1 *)(iVar4 + 0x42c) = param_8;
  fVar5 = *(float *)(param_5 + 0x28);
  fVar7 = *(float *)(param_5 + 0x24);
  fVar6 = *(float *)(param_5 + 0x2c);
  *(undefined4 *)(iVar4 + 0x438) = param_7;
  *(undefined4 *)(iVar4 + 0x464) = param_1;
  *(undefined4 *)(iVar4 + 0x490) = param_2;
  *(undefined4 *)(iVar4 + 0x4bc) = param_3;
  *(undefined4 *)(iVar4 + 0x4e8) = param_4;
  *(float *)(iVar4 + 0x514) = fVar7 + fVar5 + fVar6;
  return;
}


