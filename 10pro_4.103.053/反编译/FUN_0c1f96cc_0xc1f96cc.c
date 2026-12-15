// FUN_0c1f96cc @ 0xc1f96cc  (thumb)

void FUN_0c1f96cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  uVar4 = (uint)*(byte *)(param_1 + 0x58);
  if (3 < uVar4) {
    func_0x0cbbadf0(0,0x2ce18c14,uVar4,param_4,param_4);
    FUN_0ca3dfe4(0x2ce24823,0x1fa,0x2ce18c28);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  bVar3 = *(byte *)(uVar4 * 0xc + 0x2ce24864);
  if ((bVar3 != 0x4e) && (-1 < (char)bVar3)) {
    *(int *)(((bVar3 >> 5) + 0x20) * 4 + -0x1fff1f00) = 1 << (bVar3 & 0x1f);
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
  }
  if (cRam201284ae != '\0') {
    uVar5 = func_0x0cbbb2f8();
    if (*(char *)(uVar4 + 0x201284e8) != -1) {
      FUN_0c9da9c8();
      FUN_0c9dac48(*(undefined1 *)(uVar4 + 0x201284e8));
      *(undefined1 *)(uVar4 + 0x201284e8) = 0xff;
    }
    if (*(char *)(uVar4 + 0x201284e4) != -1) {
      FUN_0c9da9c8();
      FUN_0c9dac48(*(undefined1 *)(uVar4 + 0x201284e4));
      *(undefined1 *)(uVar4 + 0x201284e4) = 0xff;
    }
    func_0x0cbbae18(uVar5);
  }
  iVar6 = uVar4 * 0xc;
  iVar7 = *(int *)(iVar6 + 0x2ce24860);
  uVar1 = *(undefined1 *)(iVar6 + 0x2ce24866);
  *(uint *)(iVar7 + 0x30) = *(uint *)(iVar7 + 0x30) & 0xfffffffe;
  *(uint *)(iVar7 + 0x2c) = *(uint *)(iVar7 + 0x2c) & 0xffffffef;
  func_0x0cbbb1b8(uVar1);
  uVar2 = *(undefined1 *)(iVar6 + 0x2ce24865);
  func_0x0cbbb1b8(uVar2);
  func_0x0cbbb278(uVar1);
  func_0x0cbbb278(uVar2);
  *(undefined1 *)(uVar4 + 0x201284aa) = 0;
  return;
}


