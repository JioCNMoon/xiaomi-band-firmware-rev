// FUN_0c5147dc @ 0xc5147dc  (thumb)

void FUN_0c5147dc(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int unaff_r4;
  uint uVar11;
  float fVar12;
  undefined8 uVar13;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  uVar2 = func_0x0c4c86e0(0x11,1,*(undefined1 *)(*(byte *)(unaff_r4 + 5) + 5));
  uVar3 = func_0x0c4c86e0(0x11,2);
  uVar4 = func_0x0c4c86e0(0x11,3);
  uVar5 = func_0x0c4c86e0(0x11,4);
  uVar6 = func_0x0c4c86e0(0x11,5);
  uVar7 = func_0x0c4c86e0(0x11,6);
  uVar8 = func_0x0c4c86e0(0x11,7);
  uVar9 = func_0x0c4c86e0(0x11,8);
  uVar10 = func_0x0c4c86e0(0x11,9);
  func_0x0c4c91b0(uVar2,1);
  func_0x0c4c91b0(uVar10,1);
  func_0x0c4c91b0(uVar3,1);
  func_0x0c4c91b0(uVar9,1);
  if (param_2 == 0) {
    func_0x0c4c91b0(uVar7,1);
    uVar11 = (uint)uStack_58 >> 0x10;
    uStack_58 = CONCAT22((ushort)uVar11 & 0xff00,0x88ff);
    func_0x0c4c8a70(uVar9,uStack_58,0);
    func_0x0c4c91b0(uVar4,1);
    uVar3 = FUN_0c125c38(0x2cbc3884);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c91b0(uVar5,1);
    uVar2 = 0;
    uVar3 = 0;
    iStack_44 = param_2;
    iStack_40 = param_2;
    iStack_3c = param_2;
    iStack_38 = param_2;
    iStack_34 = param_2;
    FUN_0c12a8bc(&iStack_44,0x14,0x2cc1ff78);
    FUN_0c99fd80(uVar10,0,0x2cb417c4,&iStack_44,uVar2,uVar3);
    uVar2 = FUN_0c125c54(uRam2cd27780,uRam2cd27784,0);
    FUN_0c99fd80(uVar10,1,0x2cb417c4,uVar2);
    return;
  }
  if (*(char *)(param_2 + 0xa9) == '\x01') {
    func_0x0c4c91b0(uVar7,1);
    func_0x0c4c8960(uVar8,1);
    uVar11 = (uint)uStack_5c >> 0x10;
    uStack_5c = CONCAT22((ushort)uVar11 & 0xff00,0x88ff);
    func_0x0c4c8a70(uVar9,uStack_5c);
    func_0x0c4c91b0(uVar4,1);
  }
  else {
    func_0x0c4c91b0(uVar8,1);
    func_0x0c4c8960(uVar7,1);
    func_0x0c4c8a70(uVar9,0xff8b4a,0);
    func_0x0c4c91b0(uVar4,1);
  }
  uVar11 = *(uint *)(param_2 + 0xac);
  if (*(char *)(param_2 + 0xa9) == '\x01') {
    uRam20117964 = 0;
    uVar3 = FUN_0c125c38(0x2cbc3884);
    func_0x0c4c9490(uVar2,uVar3);
    uVar1 = (uint)uStack_48 >> 0x10;
    uStack_48 = CONCAT22((ushort)uVar1 & 0xff00,0x88ff);
    FUN_0c99fdcc(uVar10,0,uStack_48);
    FUN_0c99fdcc(uVar10,1,0x88ff);
    func_0x0c4c91b0(uVar5,1);
    func_0x0c4c8960(uVar6,1);
    if ((ushort)(*(short *)(param_2 + 2) - 1U) < 0xe0f) {
      uRam20117962 = 0;
      if (cRam20117960 != '\0') {
        cRam20117960 = '\0';
        FUN_0c990924(uVar5);
      }
    }
    else {
      uRam20117962 = uRam20117962 + 1;
      if ((2 < uRam20117962) && (cRam20117960 == '\0')) {
        uRam20117962 = 0;
        cRam20117960 = '\x01';
      }
    }
  }
  else {
    uRam20117962 = 0;
    uVar3 = FUN_0c125c38(0x2cbc39a4);
    func_0x0c4c9490(uVar2,uVar3);
    FUN_0c99fdcc(uVar10,0,0xff8b4a);
    FUN_0c99fdcc(uVar10,1,0xff8b4a);
    func_0x0c4c91b0(uVar6,1);
    func_0x0c4c8960(uVar5,1);
    if ((ushort)(*(short *)(param_2 + 2) - 1U) < 0xe0f) {
      uRam20117964 = 0;
      if (cRam20117961 != '\0') {
        cRam20117961 = '\0';
        FUN_0c990924(uVar6);
      }
    }
    else {
      uRam20117964 = uRam20117964 + 1;
      if ((2 < uRam20117964) && (cRam20117961 == '\0')) {
        uRam20117964 = 0;
        cRam20117961 = '\x01';
      }
    }
  }
  iStack_44 = 0;
  iStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  if (uVar11 < 0x270b) {
    fVar12 = (float)(((uVar11 + 5) / 10) * 10) / 1000.0;
    uVar13 = FUN_0c67ddfc(fVar12);
    FUN_0c12a8bc(&iStack_44,0x14,0x2cc1ff78);
  }
  else if (uVar11 < 0x1869b) {
    fVar12 = (float)(longlong)(int)(((uVar11 + 5) / 10) * 10) / 1000.0;
    uVar13 = FUN_0c67ddfc(fVar12);
    FUN_0c12a8bc(&iStack_44,0x14,0x2cbb39b0);
  }
  else if (uVar11 < 0xf420e) {
    fVar12 = (float)(longlong)(int)((uVar11 + 0x32) - (uVar11 + 0x32) % 100) / 1000.0;
    uVar13 = FUN_0c67ddfc(fVar12);
    FUN_0c12a8bc(&iStack_44,0x14,0x2cbb39b8);
  }
  else {
    fVar12 = (float)((uVar11 + 500) - (uVar11 + 500) % 1000) / 1000.0;
    uVar13 = FUN_0c67ddfc(fVar12);
    FUN_0c12a8bc(&iStack_44,0x14,0x2cbb39c0);
  }
  FUN_0c99fd80(uVar10,0,0x2cb417c4,&iStack_44,uVar13);
  uVar2 = FUN_0c125c54(uRam2cd27780,uRam2cd27784,(uint)(0.0 < fVar12) * (int)fVar12);
  FUN_0c99fd80(uVar10,1,0x2cb417c4,uVar2);
  if (*(uint *)(param_2 + 0xac) < 500) {
    uVar11 = *(uint *)(param_2 + 0xac) * 0x8a;
    if (uVar11 < 500) {
      func_0x0c4c8960(uVar4,1);
      return;
    }
    uVar11 = uVar11 / 500;
  }
  else {
    uVar11 = 0x8a;
  }
  func_0x0c4c91b0(uVar4,1);
  if (*(char *)(param_2 + 0xa9) == '\x01') {
    func_0x0c4c9188(uVar4,2,-uVar11,0xca);
    return;
  }
  func_0x0c4c9188(uVar4,2,uVar11,0xca);
  return;
}


