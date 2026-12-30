// FUN_0c1600ac @ 0xc1600ac  (thumb)

void FUN_0c1600ac(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  uVar4 = param_1;
  if (3 < param_1) {
    func_0x0c4c83c0(0x11,0x2cccfd7a,param_1,param_4,param_4);
    uVar4 = FUN_0c124180(0x2ccdafcb,0x1fa,0x2cccfd8e);
  }
  bVar3 = *(byte *)(uVar4 * 0xc + 0x2ccdb00c);
  if ((bVar3 != 0x4e) && (-1 < (char)bVar3)) {
    *(int *)(((bVar3 >> 5) + 0x20) * 4 + -0x1fff1f00) = 1 << (bVar3 & 0x1f);
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
  }
  if (cRam200ff51e != '\0') {
    uVar5 = func_0x0c4c8818();
    if (*(char *)(param_1 + 0x200ff558) != -1) {
      FUN_0c16e3f0();
      FUN_0c16e658(*(undefined1 *)(param_1 + 0x200ff558));
      *(undefined1 *)(param_1 + 0x200ff558) = 0xff;
    }
    if (*(char *)(param_1 + 0x200ff554) != -1) {
      FUN_0c16e3f0();
      FUN_0c16e658(*(undefined1 *)(param_1 + 0x200ff554));
      *(undefined1 *)(param_1 + 0x200ff554) = 0xff;
    }
    func_0x0c4c8bb0(uVar5);
  }
  iVar6 = param_1 * 0xc;
  iVar7 = *(int *)(iVar6 + 0x2ccdb008);
  uVar1 = *(undefined1 *)(iVar6 + 0x2ccdb00e);
  *(uint *)(iVar7 + 0x30) = *(uint *)(iVar7 + 0x30) & 0xfffffffe;
  *(uint *)(iVar7 + 0x2c) = *(uint *)(iVar7 + 0x2c) & 0xffffffef;
  func_0x0c4c8a68(uVar1);
  uVar2 = *(undefined1 *)(iVar6 + 0x2ccdb00d);
  func_0x0c4c8a68(uVar2);
  func_0x0c4c8740(uVar1);
  func_0x0c4c8740(uVar2);
  *(undefined1 *)(param_1 + 0x200ff51a) = 0;
  return;
}


