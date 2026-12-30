// FUN_0c5147c0 @ 0xc5147c0  (thumb)

void FUN_0c5147c0(void)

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
  uint uVar10;
  undefined4 uVar11;
  undefined4 *unaff_r5;
  uint uVar12;
  int in_r12;
  float fVar13;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar11 = unaff_r5[1];
  *(char *)(in_r12 + -0xb3) = (char)*unaff_r5;
  uRam0000002e = 0x10;
  uVar10 = (uint)bRam00000005;
  uVar11 = func_0x0c4c86e0(0x11,1,*(undefined1 *)(bRam00000005 + 5),uVar11);
  uVar2 = func_0x0c4c86e0(0x11,2);
  uVar3 = func_0x0c4c86e0(0x11,3);
  uVar4 = func_0x0c4c86e0(0x11,4);
  uVar5 = func_0x0c4c86e0(0x11,5);
  uVar6 = func_0x0c4c86e0(0x11,6);
  uVar7 = func_0x0c4c86e0(0x11,7);
  uVar8 = func_0x0c4c86e0(0x11,8);
  uVar9 = func_0x0c4c86e0(0x11,9);
  func_0x0c4c91b0(uVar11,1);
  func_0x0c4c91b0(uVar9,1);
  func_0x0c4c91b0(uVar2,1);
  func_0x0c4c91b0(uVar8,1);
  if (uVar10 == 0) {
    func_0x0c4c91b0(uVar6,1);
    uVar10 = (uint)uStack_58 >> 0x10;
    uStack_58 = CONCAT22((ushort)uVar10 & 0xff00,0x88ff);
    func_0x0c4c8a70(uVar8,uStack_58,0);
    func_0x0c4c91b0(uVar3,1);
    uVar2 = FUN_0c125c38(0x2cbc3884);
    func_0x0c4c9490(uVar11,uVar2);
    func_0x0c4c91b0(uVar4,1);
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    FUN_0c12a8bc(&uStack_44,0x14,0x2cc1ff78);
    FUN_0c99fd80(uVar9,0,0x2cb417c4,&uStack_44);
    uVar11 = FUN_0c125c54(uRam2cd27780,uRam2cd27784,0);
    FUN_0c99fd80(uVar9,1,0x2cb417c4,uVar11);
    return;
  }
  if (*(char *)(uVar10 + 0xa9) == '\x01') {
    func_0x0c4c91b0(uVar6,1);
    func_0x0c4c8960(uVar7,1);
    uVar12 = (uint)uStack_5c >> 0x10;
    uStack_5c = CONCAT22((ushort)uVar12 & 0xff00,0x88ff);
    func_0x0c4c8a70(uVar8,uStack_5c);
    func_0x0c4c91b0(uVar3,1);
  }
  else {
    func_0x0c4c91b0(uVar7,1);
    func_0x0c4c8960(uVar6,1);
    func_0x0c4c8a70(uVar8,0xff8b4a,0);
    func_0x0c4c91b0(uVar3,1);
  }
  uVar12 = *(uint *)(uVar10 + 0xac);
  if (*(char *)(uVar10 + 0xa9) == '\x01') {
    uRam20117964 = 0;
    uVar2 = FUN_0c125c38(0x2cbc3884);
    func_0x0c4c9490(uVar11,uVar2);
    uVar1 = (uint)uStack_48 >> 0x10;
    uStack_48 = CONCAT22((ushort)uVar1 & 0xff00,0x88ff);
    FUN_0c99fdcc(uVar9,0,uStack_48);
    FUN_0c99fdcc(uVar9,1,0x88ff);
    func_0x0c4c91b0(uVar4,1);
    func_0x0c4c8960(uVar5,1);
    if ((ushort)(*(short *)(uVar10 + 2) - 1U) < 0xe0f) {
      uRam20117962 = 0;
      if (cRam20117960 != '\0') {
        cRam20117960 = '\0';
        FUN_0c990924(uVar4);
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
    uVar2 = FUN_0c125c38(0x2cbc39a4);
    func_0x0c4c9490(uVar11,uVar2);
    FUN_0c99fdcc(uVar9,0,0xff8b4a);
    FUN_0c99fdcc(uVar9,1,0xff8b4a);
    func_0x0c4c91b0(uVar5,1);
    func_0x0c4c8960(uVar4,1);
    if ((ushort)(*(short *)(uVar10 + 2) - 1U) < 0xe0f) {
      uRam20117964 = 0;
      if (cRam20117961 != '\0') {
        cRam20117961 = '\0';
        FUN_0c990924(uVar5);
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
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  if (uVar12 < 0x270b) {
    fVar13 = (float)(((uVar12 + 5) / 10) * 10) / 1000.0;
    FUN_0c67ddfc(fVar13);
    FUN_0c12a8bc(&uStack_44,0x14,0x2cc1ff78);
  }
  else if (uVar12 < 0x1869b) {
    fVar13 = (float)(longlong)(int)(((uVar12 + 5) / 10) * 10) / 1000.0;
    FUN_0c67ddfc(fVar13);
    FUN_0c12a8bc(&uStack_44,0x14,0x2cbb39b0);
  }
  else if (uVar12 < 0xf420e) {
    fVar13 = (float)(longlong)(int)((uVar12 + 0x32) - (uVar12 + 0x32) % 100) / 1000.0;
    FUN_0c67ddfc(fVar13);
    FUN_0c12a8bc(&uStack_44,0x14,0x2cbb39b8);
  }
  else {
    fVar13 = (float)((uVar12 + 500) - (uVar12 + 500) % 1000) / 1000.0;
    FUN_0c67ddfc(fVar13);
    FUN_0c12a8bc(&uStack_44,0x14,0x2cbb39c0);
  }
  FUN_0c99fd80(uVar9,0,0x2cb417c4,&uStack_44);
  uVar11 = FUN_0c125c54(uRam2cd27780,uRam2cd27784,(uint)(0.0 < fVar13) * (int)fVar13);
  FUN_0c99fd80(uVar9,1,0x2cb417c4,uVar11);
  if (*(uint *)(uVar10 + 0xac) < 500) {
    uVar12 = *(uint *)(uVar10 + 0xac) * 0x8a;
    if (uVar12 < 500) {
      func_0x0c4c8960(uVar3,1);
      return;
    }
    uVar12 = uVar12 / 500;
  }
  else {
    uVar12 = 0x8a;
  }
  func_0x0c4c91b0(uVar3,1);
  if (*(char *)(uVar10 + 0xa9) != '\x01') {
    func_0x0c4c9188(uVar3,2,uVar12,0xca);
    return;
  }
  func_0x0c4c9188(uVar3,2,-uVar12,0xca);
  return;
}


