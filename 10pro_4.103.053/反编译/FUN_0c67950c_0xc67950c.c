// FUN_0c67950c @ 0xc67950c  (thumb)

void FUN_0c67950c(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  if (pbRam20107c18 != (byte *)0x0) {
    uVar3 = (*pbRam20107c18 + 1) % 6;
    if ((((*(int *)(pbRam20107c18 + (uint)*pbRam20107c18 * 4 + 4) != 0) &&
         (*(int *)(pbRam20107c18 + uVar3 * 4 + 4) != 0)) && (iVar2 = func_0x0c597068(), iVar2 != 0))
       && (iVar2 = func_0x0c597068(*(undefined4 *)(pbRam20107c18 + uVar3 * 4 + 4)), iVar2 != 0)) {
      pbVar1 = pbRam20107c18 + 0xa8;
      *(undefined4 *)pbVar1 = *(undefined4 *)(pbRam20107c18 + (uint)*pbRam20107c18 * 4 + 4);
      func_0x0c597680(pbVar1);
      pbVar1 = pbRam20107c18 + 0x30;
      *(undefined4 *)pbVar1 = *(undefined4 *)(pbRam20107c18 + uVar3 * 4 + 4);
      func_0x0c597680(pbVar1);
      if ((*(int *)(pbRam20107c18 + 0x1c) != 0) && (iVar2 = func_0x0c597068(), iVar2 != 0)) {
        func_0x0c5963e8(*(undefined4 *)(pbRam20107c18 + 0x1c),
                        *(undefined4 *)((uint)*(byte *)(uVar3 + 0x2cdcd1cc) * 0x10 + 0x2cdcd160));
      }
      *pbRam20107c18 = (byte)uVar3;
      return;
    }
    if (*(int *)(pbRam20107c18 + 0x2c) != 0) {
      func_0x0c596ec8();
      pbVar1 = pbRam20107c18;
      pbVar1[0x2c] = 0;
      pbVar1[0x2d] = 0;
      pbVar1[0x2e] = 0;
      pbVar1[0x2f] = 0;
    }
  }
  return;
}


