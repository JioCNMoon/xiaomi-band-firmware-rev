// FUN_0c4cabda @ 0xc4cabda  (thumb)

void FUN_0c4cabda(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 in_r3;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  FUN_0c141fe0(1,&uStack_38);
  uVar4 = (uint)bRam200d4985;
  uVar1 = (iRam200d4990 * uVar4 + uVar4) * 60000;
  uVar3 = iStack_30 / 1000000;
  uVar5 = uStack_38 * 1000 + uVar3;
  uVar3 = ((iStack_34 +
           ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
            (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
          ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar3);
  do {
    iRam200d4990 = iRam200d4990 + 1;
    uVar2 = uVar1 / uRam200d4988 + uRam200d49a0;
    uVar6 = iRam200d49a4 + (uint)CARRY4(uVar1 / uRam200d4988,uRam200d49a0);
    uVar1 = uVar1 + uVar4 * 60000;
  } while (uVar6 < uVar3 || uVar3 - uVar6 < (uint)(uVar2 <= uVar5));
  FUN_0c223b84(in_r3,&UNK_0c58abd9,uVar2 - uVar5,(uVar6 - uVar3) - (uint)(uVar2 < uVar5),0,0);
  if (cRam200d498c == '\0') {
    return;
  }
  CURLOPT_USERPWD(0x15);
  return;
}


