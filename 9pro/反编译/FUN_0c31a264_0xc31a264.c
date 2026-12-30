// FUN_0c31a264 @ 0xc31a264  (thumb)

void FUN_0c31a264(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  short *psVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  
  iVar6 = *param_1;
  uVar1 = FUN_0c46a3cc(*param_2);
  iVar2 = pageFuncCache(iVar6,6,uVar1);
  puVar4 = (undefined1 *)(iVar6 + iVar2);
  for (psVar3 = (short *)*param_2; psVar3 != (short *)0x0; psVar3 = *(short **)(psVar3 + -4)) {
    if (psVar3[1] == *psVar3) {
      *puVar4 = 9;
      puVar5 = puVar4 + 3;
      puVar4[1] = (char)((ushort)*psVar3 >> 8);
      puVar4[2] = (char)*psVar3;
    }
    else {
      *puVar4 = 10;
      puVar5 = puVar4 + 5;
      puVar4[1] = (char)((ushort)*psVar3 >> 8);
      puVar4[2] = (char)*psVar3;
      puVar4[3] = (char)((ushort)psVar3[1] >> 8);
      puVar4[4] = (char)psVar3[1];
    }
    puVar4 = puVar5;
  }
  *param_1 = (int)puVar4;
  return;
}


