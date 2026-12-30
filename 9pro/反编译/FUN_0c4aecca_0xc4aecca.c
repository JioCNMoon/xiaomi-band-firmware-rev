// FUN_0c4aecca @ 0xc4aecca  (thumb)

undefined4 FUN_0c4aecca(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  bool in_ZR;
  bool in_CY;
  
  iVar4 = param_1;
  if (in_CY && !in_ZR) {
    func_0x0c434630(0x11,0x2c7acb1c,param_1,param_4,param_4);
    iVar4 = FUN_0c064b8a(0x2c7acc9e,0x75c,0x2c7acb2f);
  }
  if (*(char *)(iVar4 * 0x78 + 0x200eaaa4) != '\0') {
    uVar8 = *(undefined4 *)(iVar4 * 0xc + 0x2c7acda0);
    uVar5 = func_0x0c4349d0();
    bVar3 = *(byte *)(iVar4 * 0xc + 0x2c7acdaa);
    uVar6 = (uint)(char)bVar3;
    if (((int)uVar6 < 0x4e) && (-1 < (int)uVar6)) {
      iVar7 = (uVar6 >> 5) * 4;
      iVar4 = 1 << (bVar3 & 0x1f);
      *(int *)(iVar7 + -0x1fff1e80) = iVar4;
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
      *(int *)(iVar7 + -0x1fff1d80) = iVar4;
    }
    FUN_0c4ade80(uVar8,0);
    if (*(int *)(param_1 * 0x78 + 0x200eab0c) != 0) {
      iVar4 = FUN_0c4b2024();
      if (iVar4 != 0) {
        func_0x0c434630(0x42,0x2c7acbaa,param_1,iVar4,param_4);
      }
      iVar4 = param_1 * 0x78;
      FUN_0c4b1fd0(*(undefined4 *)(iVar4 + 0x200eab0c));
      *(undefined4 *)(iVar4 + 0x200eab0c) = 0;
      *(undefined1 *)(iVar4 + 0x200eab0b) = 0;
    }
    FUN_0c4adc40(param_1);
    uVar2 = *(undefined1 *)(param_1 * 0xc + 0x2c7acda9);
    func_0x0c434c60(uVar2);
    uVar1 = *(undefined1 *)(param_1 * 0xc + 0x2c7acda8);
    func_0x0c434c60(uVar1);
    func_0x0c4346a8(uVar2);
    func_0x0c4346a8(uVar1);
    iVar7 = 0;
    iVar4 = 0x200eaa98;
    do {
      if ((param_1 != iVar7) && (*(char *)(iVar4 + 0xc) != '\0')) goto LAB_0c4aedc2;
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + 0x78;
    } while (iVar7 != 8);
    func_0x0c434c28(0,&UNK_0c52dda1);
LAB_0c4aedc2:
    *(undefined1 *)(param_1 * 0x78 + 0x200eaaa4) = 0;
    func_0x0c4347c8(uVar5);
  }
  return 0;
}


