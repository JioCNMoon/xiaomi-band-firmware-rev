// FUN_0c292188 @ 0xc292188  (thumb)

undefined4 FUN_0c292188(int param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5)

{
  char cVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  
  *param_4 = 0;
  *param_5 = 0;
  if (param_3 == 0) {
    param_3 = func_0x0c5975d8(param_2);
    if (0x3fffffff < param_3) {
      return 0x1b;
    }
  }
  else if (0x3fffffff < param_3) {
    return 0x1b;
  }
  puVar3 = (undefined1 *)(*pcRam200d3018)(((param_3 + 2) / 3) * 4 + 1);
  if (puVar3 == (undefined1 *)0x0) {
    return 0x1b;
  }
  puVar4 = puVar3;
  if (2 < param_3) {
    pbVar2 = param_2 + 3;
    puVar6 = puVar3;
    do {
      param_2 = pbVar2;
      puVar4 = puVar6 + 4;
      param_3 = param_3 - 3;
      *puVar6 = *(undefined1 *)(param_1 + (uint)(param_2[-3] >> 2));
      puVar6[1] = *(undefined1 *)(param_1 + ((param_2[-3] & 3) << 4 | (uint)(param_2[-2] >> 4)));
      puVar6[2] = *(undefined1 *)(param_1 + ((param_2[-2] & 0xf) << 2 | (uint)(param_2[-1] >> 6)));
      puVar6[3] = *(undefined1 *)(param_1 + (param_2[-1] & 0x3f));
      pbVar2 = param_2 + 3;
      puVar6 = puVar4;
    } while (2 < param_3);
  }
  puVar6 = puVar4;
  if (param_3 != 0) {
    *puVar4 = *(undefined1 *)(param_1 + (uint)(*param_2 >> 2));
    uVar5 = (*param_2 & 3) * 0x10;
    if (param_3 == 1) {
      puVar4[1] = *(undefined1 *)(param_1 + uVar5);
      cVar1 = *(char *)(param_1 + 0x40);
      if (cVar1 == '\0') {
        puVar6 = puVar4 + 2;
      }
      else {
        puVar6 = puVar4 + 4;
        *(ushort *)(puVar4 + 2) = CONCAT11(cVar1,cVar1);
      }
    }
    else {
      puVar4[1] = *(undefined1 *)(param_1 + (uVar5 | param_2[1] >> 4));
      puVar4[2] = *(undefined1 *)(param_1 + (param_2[1] & 0xf) * 4);
      if (*(char *)(param_1 + 0x40) == '\0') {
        puVar6 = puVar4 + 3;
      }
      else {
        puVar4[3] = *(char *)(param_1 + 0x40);
        puVar6 = puVar4 + 4;
      }
    }
  }
  *puVar6 = 0;
  *param_4 = puVar3;
  *param_5 = (int)puVar6 - (int)puVar3;
  return 0;
}


