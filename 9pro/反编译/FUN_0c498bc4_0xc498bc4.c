// FUN_0c498bc4 @ 0xc498bc4  (thumb)

undefined4 FUN_0c498bc4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    func_0x0c434630(0x11,0x2c7acb1c,param_1,param_4,param_4);
    uVar4 = FUN_0c064b8a(0x2c7acc9e,0x75c,0x2c7acb2f);
  }
  if (*(char *)(uVar4 * 0x78 + 0x200eaaa4) != '\0') {
    uVar8 = *(undefined4 *)(uVar4 * 0xc + 0x2c7acda0);
    uVar5 = func_0x0c4349d0();
    bVar3 = *(byte *)(uVar4 * 0xc + 0x2c7acdaa);
    uVar4 = (uint)(char)bVar3;
    if (((int)uVar4 < 0x4e) && (-1 < (int)uVar4)) {
      iVar7 = (uVar4 >> 5) * 4;
      iVar6 = 1 << (bVar3 & 0x1f);
      *(int *)(iVar7 + -0x1fff1e80) = iVar6;
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
      *(int *)(iVar7 + -0x1fff1d80) = iVar6;
    }
    FUN_0c4ade80(uVar8,0);
    if (*(int *)(param_1 * 0x78 + 0x200eab0c) != 0) {
      iVar6 = FUN_0c4b2024();
      if (iVar6 != 0) {
        func_0x0c434630(0x42,0x2c7acbaa,param_1,iVar6,param_4);
      }
      iVar6 = param_1 * 0x78;
      FUN_0c4b1fd0(*(undefined4 *)(iVar6 + 0x200eab0c));
      *(undefined4 *)(iVar6 + 0x200eab0c) = 0;
      *(undefined1 *)(iVar6 + 0x200eab0b) = 0;
    }
    FUN_0c4adc40(param_1);
    uVar2 = *(undefined1 *)(param_1 * 0xc + 0x2c7acda9);
    func_0x0c434c60(uVar2);
    uVar1 = *(undefined1 *)(param_1 * 0xc + 0x2c7acda8);
    func_0x0c434c60(uVar1);
    func_0x0c4346a8(uVar2);
    func_0x0c4346a8(uVar1);
    uVar4 = 0;
    iVar6 = 0x200eaa98;
    do {
      if ((param_1 != uVar4) && (*(char *)(iVar6 + 0xc) != '\0')) goto LAB_0c4aedc2;
      uVar4 = uVar4 + 1;
      iVar6 = iVar6 + 0x78;
    } while (uVar4 != 8);
    func_0x0c434c28(0,&UNK_0c52dda1);
LAB_0c4aedc2:
    *(undefined1 *)(param_1 * 0x78 + 0x200eaaa4) = 0;
    func_0x0c4347c8(uVar5);
  }
  return 0;
}


