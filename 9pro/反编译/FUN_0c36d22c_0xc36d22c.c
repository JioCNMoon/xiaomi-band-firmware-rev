// FUN_0c36d22c @ 0xc36d22c  (thumb)

undefined4 * FUN_0c36d22c(int param_1,int *param_2,byte *param_3)

{
  int iVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  byte *pbStack_28;
  uint uStack_24;
  
  puVar4 = (undefined4 *)(param_1 + 4);
  puVar5 = puVar4;
  if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
    pbVar2 = param_3;
    puVar3 = (undefined4 *)*puVar4;
    do {
      puVar5 = puVar3;
      uStack_24 = (uint)*(byte *)(puVar5 + 4);
      bVar6 = -1 < (int)(uStack_24 << 0x1f);
      if (bVar6) {
        pbVar2 = (byte *)((int)puVar5 + 0x11);
        uStack_24 = (uint)(*(byte *)(puVar5 + 4) >> 1);
      }
      if (!bVar6) {
        uStack_24 = puVar5[5];
        pbVar2 = (byte *)puVar5[6];
      }
      pbStack_28 = pbVar2;
      iVar1 = FUN_0c354ea6(param_3,&pbStack_28);
      if (iVar1 < 0) {
        puVar3 = (undefined4 *)*puVar5;
        puVar4 = puVar5;
      }
      else {
        if ((int)((uint)*param_3 << 0x1f) < 0) {
          uStack_24 = *(uint *)(param_3 + 4);
          pbVar2 = *(byte **)(param_3 + 8);
        }
        else {
          uStack_24 = (uint)(*param_3 >> 1);
          pbVar2 = param_3 + 1;
        }
        pbStack_28 = pbVar2;
        iVar1 = FUN_0c354ea6(puVar5 + 4,&pbStack_28);
        if (-1 < iVar1) break;
        puVar4 = puVar5 + 1;
        puVar3 = (undefined4 *)*puVar4;
      }
    } while (puVar3 != (undefined4 *)0x0);
  }
  *param_2 = (int)puVar5;
  return puVar4;
}


