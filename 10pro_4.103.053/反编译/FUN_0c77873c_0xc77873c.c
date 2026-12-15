// FUN_0c77873c @ 0xc77873c  (thumb)

void FUN_0c77873c(void)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  func_0x0c596470(uRam2010e6a8);
  FUN_0ca61a5c(5,&uStack_28);
  uVar1 = iStack_20 / 1000000;
  iRam2010e6a0 = uStack_28 * 1000 + uVar1;
  iRam2010e6a4 = ((iStack_24 +
                  ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                   (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                 ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1);
  uVar2 = FUN_0c76ba24();
  switch(uVar2) {
  case 0x81:
  case 0x83:
    func_0x0c596148(uRam2010e6a8);
    FUN_0ca4ef40(6,0,0x2cc8f78c,0x2cca1904,0x2cddd53c);
    return;
  case 0x82:
  case 0x84:
    if (sRam2010e6b8 == 0x94) {
      iVar3 = 0;
    }
    else if (sRam2010e6ec == 0x94) {
      iVar3 = 1;
    }
    else if (sRam2010e720 == 0x94) {
      iVar3 = 2;
    }
    else if (sRam2010e754 == 0x94) {
      iVar3 = 3;
    }
    else if (sRam2010e788 == 0x94) {
      iVar3 = 4;
    }
    else {
      if (sRam2010e7bc != 0x94) break;
      iVar3 = 5;
    }
    iVar3 = *(int *)(iVar3 * 0x34 + 0x2010e6c8);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x34) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      *(undefined4 *)(iVar3 + 0x78) = 0;
      *(undefined4 *)(iVar3 + 0x80) = 0;
      *(undefined4 *)(iVar3 + 0x18) = 0;
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      *(undefined4 *)(iVar3 + 0x30) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined2 *)(iVar3 + 2) = 0;
      *(undefined2 *)(iVar3 + 6) = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined1 *)(iVar3 + 0x14) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0;
      *(undefined2 *)(iVar3 + 0x7c) = 0;
    }
  }
  func_0x0c595ea0(uRam2010e6a8);
  FUN_0ca4ef40(6,0,0x2cc8f7a8,0x2cca1904,0x2cddd53c);
  return;
}


