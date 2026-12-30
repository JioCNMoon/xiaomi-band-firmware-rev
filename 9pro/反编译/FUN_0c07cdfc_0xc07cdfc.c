// FUN_0c07cdfc @ 0xc07cdfc  (thumb)

undefined4 FUN_0c07cdfc(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_0c064b80();
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  if ((int)uVar6 == 2) {
    uVar1 = FUN_0c065b16(*(undefined4 *)(iVar4 + 4));
    uVar3 = uVar1;
LAB_0c07ce18:
    if (-1 < (int)(uVar3 | uVar1)) {
      uVar2 = uVar3;
      if ((int)uVar1 < (int)uVar3) {
        uVar2 = uVar1;
        uVar1 = uVar3;
      }
      goto LAB_0c07ce34;
    }
  }
  else if (2 < (int)uVar6) {
    uVar3 = FUN_0c065b16(*(undefined4 *)(iVar4 + 4));
    uVar1 = FUN_0c065b16(*(undefined4 *)(iVar4 + 8));
    goto LAB_0c07ce18;
  }
  uVar2 = FUN_0c03acec();
  uVar1 = uVar2;
LAB_0c07ce34:
  do {
    FUN_0c06b3dc(uVar2);
    bVar5 = uVar2 != uVar1;
    uVar2 = uVar2 + 1;
  } while (bVar5);
  return 0;
}


