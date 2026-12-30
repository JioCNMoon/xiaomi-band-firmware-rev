// FUN_0c012668 @ 0xc012668  (thumb)

undefined4 FUN_0c012668(int param_1)

{
  short sVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  func_0x0c0295c4(2,0x200a09fa,0x200a0d80,(int)cRam2cd5489a,0x200a09fa);
  iVar5 = (*pcRam200e0dac)(0x40);
  *(int *)(param_1 + 0x788) = iVar5;
  if (iVar5 != 0) {
    func_0x0c02940c(iVar5,0,0x40);
  }
  func_0x0c0295c4(4,0x200a09fa,0x200a0d90,(int)cRam2cd5489c,0x200a09fa,
                  *(undefined4 *)(param_1 + 0x788),param_1);
  if (*(int *)(param_1 + 0x788) == 0) {
    uVar6 = 2;
  }
  else {
    func_0x0c02940c(*(int *)(param_1 + 0x788),0,0x40);
    **(undefined1 **)(param_1 + 0x788) = 1;
    iVar5 = *(int *)(param_1 + 0x788);
    uStack_28 = 0;
    uStack_24 = 0;
    uVar2 = FUN_0c010f7c(param_1 + 0x78c,&uStack_28);
    *(undefined1 *)(iVar5 + 0x30) = uVar2;
    uVar7 = func_0x0c029344(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),1000,0);
    *(undefined8 *)(*(int *)(param_1 + 0x788) + 8) = uVar7;
    uVar7 = func_0x0c029344(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),1000,0);
    *(undefined8 *)(*(int *)(param_1 + 0x788) + 0x18) = uVar7;
    uVar7 = func_0x0c029344(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),1000,0);
    sVar1 = (short)uStack_28;
    *(undefined8 *)(*(int *)(param_1 + 0x788) + 0x20) = uVar7;
    *(undefined2 *)(*(int *)(param_1 + 0x788) + 6) = *(undefined2 *)(param_1 + 0x20);
    iVar5 = *(int *)(param_1 + 0x788);
    *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 0x20);
    *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar5 + 0x24);
    iVar5 = *(int *)(param_1 + 0x788);
    sVar3 = func_0x0c029344(*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0x24),0x3c,0);
    sVar4 = func_0x0c029344(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),0x3c,0);
    *(short *)(iVar5 + 4) = (sVar3 - sVar1) - sVar4;
    iVar5 = *(int *)(param_1 + 0x788);
    sVar3 = func_0x0c029344(*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0x24),0x3c,0);
    sVar4 = func_0x0c029344(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc),0x3c,0);
    *(short *)(iVar5 + 2) = sVar3 - sVar4;
    iVar5 = *(int *)(param_1 + 0x788);
    *(float *)(iVar5 + 0x34) = (float)*(ushort *)(iVar5 + 4) / (float)*(ushort *)(iVar5 + 2);
    *(short *)(*(int *)(param_1 + 0x788) + 0x28) = sVar1;
    *(undefined2 *)(*(int *)(param_1 + 0x788) + 0x2e) = (undefined2)uStack_24;
    *(short *)(*(int *)(param_1 + 0x788) + 0x2c) = uStack_24._2_2_;
    iVar5 = *(int *)(param_1 + 0x788);
    if (uStack_24._2_2_ != 0) {
      uStack_24._2_2_ = 1;
    }
    uVar6 = 0;
    *(short *)(iVar5 + 0x2a) =
         *(short *)(iVar5 + 4) - (*(short *)(iVar5 + 0x2e) + *(short *)(iVar5 + 0x2c));
    *(undefined1 *)(*(int *)(param_1 + 0x788) + 0x32) = 1;
    *(char *)(*(int *)(param_1 + 0x788) + 0x31) = (char)uStack_24._2_2_;
    *(undefined4 *)(*(int *)(param_1 + 0x788) + 0x38) = 0;
  }
  return uVar6;
}


