// FUN_0c0d4d30 @ 0xc0d4d30  (thumb)

undefined4 FUN_0c0d4d30(int param_1)

{
  short sVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  undefined8 uVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0c0eeacc(2,0x200a6b20,0x200a6e5a,(int)cRam2ce47c6a,0x200a6b20);
  FUN_0c0d33c8(param_1);
  iVar5 = (*pcRam200ef494)(0x40);
  *(int *)(param_1 + 0x788) = iVar5;
  if (iVar5 != 0) {
    func_0x0c0eea04(iVar5,0,0x40);
  }
  iVar5 = (int)cRam2ce47c6c;
  func_0x0c0eeacc(4,0x200a6b20,0x200a6e6a,iVar5,0x200a6b20,*(undefined4 *)(param_1 + 0x788),param_1)
  ;
  if (*(int *)(param_1 + 0x788) == 0) {
    uVar6 = 2;
  }
  else {
    func_0x0c0eea04(*(int *)(param_1 + 0x788),0,0x40);
    **(undefined1 **)(param_1 + 0x788) = 1;
    iVar7 = *(int *)(param_1 + 0x788);
    uStack_30 = 0;
    uStack_2c = 0;
    uVar2 = FUN_0c0d3738(param_1 + 0x78c,&uStack_30);
    *(undefined1 *)(iVar7 + 0x30) = uVar2;
    uVar9 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),1000,0);
    *(undefined8 *)(*(int *)(param_1 + 0x788) + 8) = uVar9;
    uVar9 = func_0x0c0eec04(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),1000,0);
    *(undefined8 *)(*(int *)(param_1 + 0x788) + 0x18) = uVar9;
    uVar9 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),1000,0);
    sVar1 = (short)uStack_30;
    *(undefined8 *)(*(int *)(param_1 + 0x788) + 0x20) = uVar9;
    *(undefined2 *)(*(int *)(param_1 + 0x788) + 6) = *(undefined2 *)(param_1 + 0x20);
    iVar7 = *(int *)(param_1 + 0x788);
    *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar7 + 0x20);
    *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar7 + 0x24);
    iVar7 = *(int *)(param_1 + 0x788);
    sVar3 = func_0x0c0eec04(*(undefined4 *)(iVar7 + 0x20),*(undefined4 *)(iVar7 + 0x24),0x3c,0);
    sVar4 = func_0x0c0eec04(*(undefined4 *)(iVar7 + 0x18),*(undefined4 *)(iVar7 + 0x1c),0x3c,0);
    *(short *)(iVar7 + 4) = (sVar3 - sVar1) - sVar4;
    iVar7 = *(int *)(param_1 + 0x788);
    sVar3 = func_0x0c0eec04(*(undefined4 *)(iVar7 + 0x20),*(undefined4 *)(iVar7 + 0x24),0x3c,0);
    sVar4 = func_0x0c0eec04(*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc),0x3c,0);
    *(short *)(iVar7 + 2) = sVar3 - sVar4;
    iVar7 = *(int *)(param_1 + 0x788);
    if (*(ushort *)(iVar7 + 2) == 0) {
      func_0x0c0eeacc(4,0x200a6b20,0x200a6e9a,iVar5,0x200a6b20,*(undefined2 *)(iVar7 + 4),0);
      *(undefined4 *)(*(int *)(param_1 + 0x788) + 0x34) = 0;
    }
    else {
      *(float *)(iVar7 + 0x34) = (float)*(ushort *)(iVar7 + 4) / (float)*(ushort *)(iVar7 + 2);
      iVar7 = *(int *)(param_1 + 0x788);
      fVar8 = *(float *)(iVar7 + 0x34);
      if (fVar8 != 1.0 && fVar8 < 1.0 == NAN(fVar8)) {
        func_0x0c0eeacc(4,0x200a6b20,0x200a6ec5,iVar5,0x200a6b20,*(undefined2 *)(iVar7 + 4),
                        *(undefined2 *)(iVar7 + 2));
        *(undefined4 *)(*(int *)(param_1 + 0x788) + 0x34) = 0x3f800000;
      }
    }
    *(short *)(*(int *)(param_1 + 0x788) + 0x28) = sVar1;
    *(undefined2 *)(*(int *)(param_1 + 0x788) + 0x2e) = (undefined2)uStack_2c;
    *(short *)(*(int *)(param_1 + 0x788) + 0x2c) = uStack_2c._2_2_;
    iVar5 = *(int *)(param_1 + 0x788);
    if (uStack_2c._2_2_ != 0) {
      uStack_2c._2_2_ = 1;
    }
    *(short *)(iVar5 + 0x2a) =
         *(short *)(iVar5 + 4) - (*(short *)(iVar5 + 0x2e) + *(short *)(iVar5 + 0x2c));
    uVar6 = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x788) + 0x32) = 1;
    *(char *)(*(int *)(param_1 + 0x788) + 0x31) = (char)uStack_2c._2_2_;
    *(undefined4 *)(*(int *)(param_1 + 0x788) + 0x38) = 0;
  }
  return uVar6;
}


