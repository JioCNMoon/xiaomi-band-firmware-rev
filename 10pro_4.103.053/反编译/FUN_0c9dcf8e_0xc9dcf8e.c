// FUN_0c9dcf8e @ 0xc9dcf8e  (thumb)

undefined4 FUN_0c9dcf8e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0cbbadf0(0,0x2ce187e8,param_1,param_4,param_4);
    FUN_0ca3dfe4(0x2ce243a0,0x75c,0x2ce187fb);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(char *)(param_1 * 0x7c + 0x2012762c) != '\0') {
    uVar7 = *(undefined4 *)(param_1 * 0xc + 0x2ce24470);
    uVar4 = func_0x0cbbb2f8();
    bVar3 = *(byte *)(param_1 * 0xc + 0x2ce2447a);
    if (((char)bVar3 < 'N') && (-1 < (char)bVar3)) {
      iVar6 = (uint)(bVar3 >> 5) * 4;
      iVar5 = 1 << (bVar3 & 0x1f);
      *(int *)(iVar6 + -0x1fff1e80) = iVar5;
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
      *(int *)(iVar6 + -0x1fff1d80) = iVar5;
    }
    FUN_0c9dc0ea(uVar7,0);
    if (*(int *)(param_1 * 0x7c + 0x20127694) != 0) {
      iVar5 = FUN_0c9e0a7c();
      if (iVar5 != 0) {
        func_0x0cbbadf0(0x42,0x2ce18876,param_1,iVar5,param_4);
      }
      iVar5 = param_1 * 0x7c;
      FUN_0c9e0a28(*(undefined4 *)(iVar5 + 0x20127694));
      *(undefined4 *)(iVar5 + 0x20127694) = 0;
      *(undefined1 *)(iVar5 + 0x20127693) = 0;
    }
    FUN_0c9dbeac(param_1);
    uVar2 = *(undefined1 *)(param_1 * 0xc + 0x2ce24479);
    func_0x0cbbb1b8(uVar2);
    uVar1 = *(undefined1 *)(param_1 * 0xc + 0x2ce24478);
    func_0x0cbbb1b8(uVar1);
    func_0x0cbbb278(uVar2);
    func_0x0cbbb278(uVar1);
    iVar6 = 0;
    iVar5 = 0x2012761c;
    do {
      if ((iVar6 != param_1) && (*(char *)(iVar5 + 0x10) != '\0')) goto LAB_0c9dd088;
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0x7c;
    } while (iVar6 != 8);
    func_0x0cbbad98(0,0xc9dc00d);
LAB_0c9dd088:
    *(undefined1 *)(param_1 * 0x7c + 0x2012762c) = 0;
    func_0x0cbbae18(uVar4);
  }
  return 0;
}


