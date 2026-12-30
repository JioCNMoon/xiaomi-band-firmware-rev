// FUN_0c363fe8 @ 0xc363fe8  (thumb)

uint * FUN_0c363fe8(int param_1,byte *param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  byte *pbStack_28;
  uint uStack_24;
  
  puVar1 = (uint *)(param_1 + 4);
  puVar3 = puVar1;
  puVar4 = (uint *)*puVar1;
  while (puVar4 != (uint *)0x0) {
    if ((int)((uint)*param_2 << 0x1f) < 0) {
      uStack_24 = *(uint *)(param_2 + 4);
      pbStack_28 = *(byte **)(param_2 + 8);
    }
    else {
      uStack_24 = (uint)(*param_2 >> 1);
      pbStack_28 = param_2 + 1;
    }
    iVar2 = FUN_0c354ea6(puVar4 + 4,&pbStack_28);
    if (iVar2 < 0) {
      puVar4 = (uint *)puVar4[1];
    }
    else {
      puVar3 = puVar4;
      puVar4 = (uint *)*puVar4;
    }
  }
  if (puVar1 != puVar3) {
    if ((int)((uint)*(byte *)(puVar3 + 4) << 0x1f) < 0) {
      uStack_24 = puVar3[5];
      pbStack_28 = (byte *)puVar3[6];
    }
    else {
      pbStack_28 = (byte *)((int)puVar3 + 0x11);
      uStack_24 = (uint)(*(byte *)(puVar3 + 4) >> 1);
    }
    iVar2 = FUN_0c354ea6(param_2,&pbStack_28);
    puVar3 = (uint *)((uint)puVar3 & ~(iVar2 >> 0x20));
    if (iVar2 < 0) {
      puVar3 = puVar1;
    }
  }
  return puVar3;
}


