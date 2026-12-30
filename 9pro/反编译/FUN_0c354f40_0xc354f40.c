// FUN_0c354f40 @ 0xc354f40  (thumb)

undefined4 * FUN_0c354f40(int param_1,int *param_2,byte *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte *pbStack_28;
  uint uStack_24;
  
  puVar3 = (undefined4 *)(param_1 + 4);
  puVar4 = puVar3;
  if ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    do {
      puVar3 = puVar2;
      if ((int)((uint)*(byte *)(puVar3 + 4) << 0x1f) < 0) {
        uStack_24 = puVar3[5];
        pbStack_28 = (byte *)puVar3[6];
      }
      else {
        pbStack_28 = (byte *)((int)puVar3 + 0x11);
        uStack_24 = (uint)(*(byte *)(puVar3 + 4) >> 1);
      }
      iVar1 = FUN_0c354ea6(param_3,&pbStack_28);
      if (iVar1 < 0) {
        puVar2 = (undefined4 *)*puVar3;
        puVar4 = puVar3;
      }
      else {
        if ((int)((uint)*param_3 << 0x1f) < 0) {
          uStack_24 = *(uint *)(param_3 + 4);
          pbStack_28 = *(byte **)(param_3 + 8);
        }
        else {
          uStack_24 = (uint)(*param_3 >> 1);
          pbStack_28 = param_3 + 1;
        }
        iVar1 = FUN_0c354ea6(puVar3 + 4,&pbStack_28);
        if (-1 < iVar1) break;
        puVar4 = puVar3 + 1;
        puVar2 = (undefined4 *)*puVar4;
      }
    } while (puVar2 != (undefined4 *)0x0);
  }
  *param_2 = (int)puVar3;
  return puVar4;
}


