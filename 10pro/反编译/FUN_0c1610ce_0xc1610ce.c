// FUN_0c1610ce @ 0xc1610ce  (thumb)

undefined4 FUN_0c1610ce(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  uVar4 = param_1;
  if (7 < param_1) {
    func_0x0c4c83c0(0x11,0x2cccf9ca,param_1,param_4,param_4);
    uVar4 = FUN_0c124180(0x2ccdab48,0x75c,0x2cccf9dd);
  }
  if (*(char *)(uVar4 * 0x78 + 0x200fe6bc) != '\0') {
    uVar8 = *(undefined4 *)(uVar4 * 0xc + 0x2ccdac18);
    uVar5 = func_0x0c4c8818();
    bVar3 = *(byte *)(uVar4 * 0xc + 0x2ccdac22);
    if (((char)bVar3 < 'N') && (-1 < (char)bVar3)) {
      iVar7 = (uint)(bVar3 >> 5) * 4;
      iVar6 = 1 << (bVar3 & 0x1f);
      *(int *)(iVar7 + -0x1fff1e80) = iVar6;
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
      *(int *)(iVar7 + -0x1fff1d80) = iVar6;
    }
    FUN_0c16f9c6(uVar8,0);
    if (*(int *)(param_1 * 0x78 + 0x200fe724) != 0) {
      iVar6 = FUN_0c174180();
      if (iVar6 != 0) {
        func_0x0c4c83c0(0x42,0x2cccfa58,param_1,iVar6,param_4);
      }
      iVar6 = param_1 * 0x78;
      FUN_0c17412c(*(undefined4 *)(iVar6 + 0x200fe724));
      *(undefined4 *)(iVar6 + 0x200fe724) = 0;
      *(undefined1 *)(iVar6 + 0x200fe723) = 0;
    }
    FUN_0c16f788(param_1);
    uVar2 = *(undefined1 *)(param_1 * 0xc + 0x2ccdac21);
    func_0x0c4c8a68(uVar2);
    uVar1 = *(undefined1 *)(param_1 * 0xc + 0x2ccdac20);
    func_0x0c4c8a68(uVar1);
    func_0x0c4c8740(uVar2);
    func_0x0c4c8740(uVar1);
    uVar4 = 0;
    iVar6 = 0x200fe6b0;
    do {
      if ((uVar4 != param_1) && (*(char *)(iVar6 + 0xc) != '\0')) goto LAB_0c17092e;
      uVar4 = uVar4 + 1;
      iVar6 = iVar6 + 0x78;
    } while (uVar4 != 8);
    func_0x0c4c84e8(0,&UNK_0c22f8e9);
LAB_0c17092e:
    *(undefined1 *)(param_1 * 0x78 + 0x200fe6bc) = 0;
    func_0x0c4c8bb0(uVar5);
  }
  return 0;
}


