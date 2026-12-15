// FUN_0c9df5fa @ 0xc9df5fa  (thumb)

void FUN_0c9df5fa(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0cbbadf0(0,0x2ce18c14,param_1,param_4,param_4);
    FUN_0ca3dfe4(0x2ce24823,0x1fa,0x2ce18c28);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  bVar3 = *(byte *)(param_1 * 0xc + 0x2ce24864);
  if ((bVar3 != 0x4e) && (-1 < (char)bVar3)) {
    *(int *)(((bVar3 >> 5) + 0x20) * 4 + -0x1fff1f00) = 1 << (bVar3 & 0x1f);
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
  }
  if (cRam201284ae != '\0') {
    uVar4 = func_0x0cbbb2f8();
    if (*(char *)(param_1 + 0x201284e8) != -1) {
      FUN_0c9da9c8();
      FUN_0c9dac48(*(undefined1 *)(param_1 + 0x201284e8));
      *(undefined1 *)(param_1 + 0x201284e8) = 0xff;
    }
    if (*(char *)(param_1 + 0x201284e4) != -1) {
      FUN_0c9da9c8();
      FUN_0c9dac48(*(undefined1 *)(param_1 + 0x201284e4));
      *(undefined1 *)(param_1 + 0x201284e4) = 0xff;
    }
    func_0x0cbbae18(uVar4);
  }
  iVar5 = param_1 * 0xc;
  iVar6 = *(int *)(iVar5 + 0x2ce24860);
  uVar1 = *(undefined1 *)(iVar5 + 0x2ce24866);
  *(uint *)(iVar6 + 0x30) = *(uint *)(iVar6 + 0x30) & 0xfffffffe;
  *(uint *)(iVar6 + 0x2c) = *(uint *)(iVar6 + 0x2c) & 0xffffffef;
  func_0x0cbbb1b8(uVar1);
  uVar2 = *(undefined1 *)(iVar5 + 0x2ce24865);
  func_0x0cbbb1b8(uVar2);
  func_0x0cbbb278(uVar1);
  func_0x0cbbb278(uVar2);
  *(undefined1 *)(param_1 + 0x201284aa) = 0;
  return;
}


