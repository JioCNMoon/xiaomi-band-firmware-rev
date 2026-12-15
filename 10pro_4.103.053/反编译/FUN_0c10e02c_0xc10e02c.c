// FUN_0c10e02c @ 0xc10e02c  (thumb)

undefined4 FUN_0c10e02c(int param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  if ((*(ushort *)(param_1 + 0x32) & 0x3f0) == 0) {
    return 0;
  }
  uVar5 = 0;
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  while ((uVar5 = uVar5 + 1, (*(byte *)((int)puVar2 + 7) & 1) == 0 ||
         ((puVar2[1] & 0xffffff) != param_4))) {
    puVar2 = puVar2 + 2;
    if (uVar5 == ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a) {
      return 0;
    }
  }
  uVar5 = (uint)*(byte *)((undefined4 *)*puVar2 + 2);
  puVar2 = *(undefined4 **)*puVar2;
  if (uVar5 == 0xff) {
    if ((byte *)*puVar2 == (byte *)0x0) {
      return 0;
    }
    bVar1 = *(byte *)*puVar2;
    while (bVar1 != param_2) {
      puVar2 = puVar2 + 2;
      if ((byte *)*puVar2 == (byte *)0x0) {
        return 0;
      }
      bVar1 = *(byte *)*puVar2;
    }
    *param_3 = puVar2[1];
  }
  else {
    if (uVar5 == 0) {
      return 0;
    }
    uVar4 = 0;
    pbVar3 = (byte *)(puVar2 + uVar5);
    while (param_2 != *pbVar3) {
      uVar4 = uVar4 + 1;
      pbVar3 = pbVar3 + 1;
      if (uVar5 == uVar4) {
        return 0;
      }
    }
    *param_3 = puVar2[uVar4];
  }
  return 1;
}


