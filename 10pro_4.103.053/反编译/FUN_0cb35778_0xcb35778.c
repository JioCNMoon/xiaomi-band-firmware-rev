// FUN_0cb35778 @ 0xcb35778  (thumb)

void FUN_0cb35778(int *param_1,uint *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  
  pbVar1 = (byte *)param_2[1];
  puVar2 = (undefined1 *)param_1[1];
  for (uVar4 = *param_2; 2 < uVar4; uVar4 = uVar4 - 3) {
    *puVar2 = *(undefined1 *)(param_3 + (uint)(*pbVar1 >> 2));
    puVar2[1] = *(undefined1 *)(param_3 + ((*pbVar1 & 3) << 4 | (uint)(pbVar1[1] >> 4)));
    puVar2[2] = *(undefined1 *)(param_3 + ((pbVar1[1] & 0xf) << 2 | (uint)(pbVar1[2] >> 6)));
    puVar2[3] = *(undefined1 *)(param_3 + (pbVar1[2] & 0x3f));
    pbVar1 = pbVar1 + 3;
    puVar2 = puVar2 + 4;
  }
  puVar3 = puVar2;
  if (uVar4 != 0) {
    *puVar2 = *(undefined1 *)(param_3 + (uint)(*pbVar1 >> 2));
    if (uVar4 == 1) {
      puVar2[1] = *(undefined1 *)(param_3 + (*pbVar1 & 3) * 0x10);
      puVar2[2] = 0x3d;
    }
    else {
      puVar2[1] = *(undefined1 *)(param_3 + ((*pbVar1 & 3) << 4 | (uint)(pbVar1[1] >> 4)));
      puVar2[2] = *(undefined1 *)(param_3 + (pbVar1[1] & 0xf) * 4);
    }
    puVar3 = puVar2 + 3;
    if (param_4 != 0) {
      puVar3 = puVar2 + 4;
      puVar2[3] = 0x3d;
    }
  }
  *param_1 = (int)puVar3 - param_1[1];
  return;
}


