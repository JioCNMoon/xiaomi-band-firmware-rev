// FUN_0c1c2594 @ 0xc1c2594  (thumb)

undefined4 FUN_0c1c2594(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_1 == 2) {
    uVar3 = FUN_0ca4803c(*(undefined4 *)(param_2 + 4));
    uVar1 = uVar3;
    if (-1 < (int)uVar3) goto LAB_0c1c25a8;
  }
  else if (2 < param_1) {
    uVar1 = FUN_0ca4803c(*(undefined4 *)(param_2 + 4));
    uVar2 = FUN_0ca4803c(*(undefined4 *)(param_2 + 8));
    if (-1 < (int)(uVar1 | uVar2)) {
      uVar3 = uVar2;
      if ((int)uVar1 <= (int)uVar2) {
        uVar3 = uVar1;
        uVar1 = uVar2;
      }
      goto LAB_0c1c25a8;
    }
  }
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  uVar1 = *(uint *)(iRam200b8060 + 0x34);
LAB_0c1c25a8:
  do {
    FUN_0ca45ebc(uVar3);
    bVar4 = uVar3 != uVar1;
    uVar3 = uVar3 + 1;
  } while (bVar4);
  return 0;
}


