// FUN_0c29f0d0 @ 0xc29f0d0  (thumb)

void FUN_0c29f0d0(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  
  pbVar2 = (byte *)(param_1 + -1);
  puVar1 = (undefined1 *)(param_3 + 2);
  do {
    puVar3 = puVar1;
    pbVar2 = pbVar2 + 1;
    puVar3[-2] = *(undefined1 *)((*pbVar2 >> 4) + 0x2cbe91c4);
    puVar3[-1] = *(undefined1 *)((*pbVar2 & 0xf) + 0x2cbe91c4);
    if (pbVar2 == (byte *)(param_1 + param_2 + -1)) break;
    puVar1 = puVar3 + 2;
  } while (puVar3 + 2 != (undefined1 *)((param_4 - 3U & 0xfffffffe) + param_3 + 4));
  *puVar3 = 0;
  return;
}


