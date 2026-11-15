/* iJF @ 0xc241aec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void iJF(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  uint in_r12;
  
  iVar1 = _DAT_0c241b3c;
  pbVar3 = (byte *)(param_1 + -1);
  puVar2 = (undefined1 *)(param_3 + 2);
  do {
    puVar4 = puVar2;
    pbVar3 = pbVar3 + 1;
    puVar4[-2] = *(undefined1 *)(iVar1 + (uint)(*pbVar3 >> 4));
    puVar4[-1] = *(undefined1 *)(iVar1 + (*pbVar3 & 0xf));
    if (pbVar3 == (byte *)(param_1 + param_2 + -1)) break;
    puVar2 = puVar4 + 2;
  } while (puVar4 + 2 != (undefined1 *)((in_r12 & 0xfffffffe) + param_3 + 4));
  *puVar4 = 0;
  return;
}

