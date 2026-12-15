// FUN_0cb257a0 @ 0xcb257a0  (thumb)

void FUN_0cb257a0(int param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 auStack_28 [5];
  
  puVar6 = auStack_28;
  puVar4 = (undefined4 *)0x2ce1b79c;
  do {
    uVar1 = *puVar4;
    uVar3 = puVar4[1];
    puVar4 = puVar4 + 2;
    *puVar6 = uVar1;
    puVar6[1] = uVar3;
    puVar6 = puVar6 + 2;
  } while (puVar4 != (undefined4 *)0x2ce1b7ac);
  if (param_3 != (undefined1 *)0x0) {
    iVar5 = 0;
    if ((param_1 == 0) || (param_2 == 0)) {
      *param_3 = 0;
    }
    else {
      pbVar2 = (byte *)(param_1 + -1);
      do {
        pbVar2 = pbVar2 + 1;
        param_3[iVar5 * 2] = *(undefined1 *)((int)auStack_28 + (uint)(*pbVar2 >> 4));
        param_3[iVar5 * 2 + 1] = *(undefined1 *)((int)auStack_28 + (*pbVar2 & 0xf));
        iVar5 = iVar5 + 1;
      } while (param_2 != iVar5);
    }
  }
  return;
}


