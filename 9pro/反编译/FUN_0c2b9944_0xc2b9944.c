//  @ 0xc2b9944  (thumb)

void FUN_0c2b9944(int param_1)

{
  longlong lVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  uint uStack_70;
  int iStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if (param_1 == 0) {
    return;
  }
  iVar4 = func_0x0c1c075e();
  if (iVar4 != 0) {
    if (iVar4 == 9) goto LAB_0c2b99a0;
    func_0x0c06b0e8(4,0x2c6d6747,0x2c6d561e,0x2c6d76d3);
    func_0x0c1c2cf2(param_1);
    iVar4 = func_0x0c1c075e(param_1);
    if (iVar4 != 0) goto LAB_0c2b99a0;
  }
  uVar16 = 0;
  do {
    switch(uVar16 & 0xff) {
    case 1:
      func_0x0c1deba0();
      break;
    case 2:
    case 6:
    case 7:
    case 8:
      func_0x0c1debbc();
      break;
    case 3:
    case 4:
      FUN_0c2b75e4();
      break;
    case 5:
      FUN_0c2ac7c0();
      break;
    default:
      func_0x0c1f0224(param_1);
    }
    uVar16 = uVar16 + 1;
  } while (uVar16 != 9);
LAB_0c2b99a0:
  uVar5 = func_0x0c1c073c(param_1,0);
  uVar6 = func_0x0c1c073c(param_1,1);
  uVar7 = func_0x0c1c073c(param_1,2);
  uVar8 = func_0x0c1c073c(param_1,3);
  uVar9 = func_0x0c1c073c(param_1,4);
  iVar4 = func_0x0c1c073c(param_1,5);
  iVar10 = func_0x0c1c073c(param_1,6);
  iVar11 = func_0x0c1c073c(param_1,7);
  iVar12 = func_0x0c1c073c(param_1,8);
  uVar16 = 0;
  iVar17 = 0;
  for (iVar15 = 0; iVar15 != iRam200cf5c4; iVar15 = iVar15 + 1) {
    uVar13 = *(uint *)(iVar15 * 0x1c + iRam200cf5c8 + 4);
    bVar18 = CARRY4(uVar13,uVar16);
    uVar16 = uVar13 + uVar16;
    iVar17 = iVar17 + (uint)bVar18;
  }
  FUN_0c2b936c(uVar5,uVar16,uVar6);
  uVar5 = func_0x0c0645e0(0x2c6d6779);
  FUN_0c2b7c2c(uVar7,uVar5);
  func_0x0c1b913a(uVar8,0xa2);
  func_0x0c1f0074(uVar8,0);
  func_0x0c434f40(uVar8,0);
  func_0x0c1c96c0(uVar8,1);
  func_0x0c1c96dc(uVar8,0,0);
  func_0x0c1bafe2(uVar8,0,4,0x36);
  FUN_0c2b9774(uVar8,0x200cf5c0,1);
  func_0x0c1b913a(uVar9,0xa2);
  func_0x0c1f0074(uVar9,0);
  func_0x0c434f40(uVar9,0);
  func_0x0c1c96c0(uVar9,1);
  func_0x0c1c96dc(uVar9,0,0);
  func_0x0c1bafe2(uVar9,0,0xa6,0x36);
  FUN_0c2b9774(uVar9,0x200cf5c0,0);
  func_0x0c1c2f3a(iVar4,0xff202020,0);
  func_0x0c1c309a(iVar4,5,0);
  func_0x0c1f0074(iVar4,0);
  func_0x0c1c30aa(iVar4,0);
  func_0x0c1baf58(iVar4,0x148,0x10);
  func_0x0c1bafe2(iVar4,2,0,0x71);
  func_0x0c1bbaba(iVar4,2);
  if (uVar16 == 0 && iVar17 == 0) {
    func_0x0c1c2f4a(iVar4,0xff);
  }
  else {
    func_0x0c1c2f4a(iVar4,0);
    if (iVar4 != 0) {
      *(undefined1 *)(iVar4 + 0x24) = 1;
      *(undefined4 *)(iVar4 + 0x28) = 0x200cf4b4;
    }
  }
  func_0x0c1c30aa(iVar10,0);
  func_0x0c1c308a(iVar10,1,0);
  func_0x0c1c303a(iVar10,0xff524e71,0);
  uVar5 = func_0x0c2f3b20(0x200cf388);
  func_0x0c1c305a(iVar10,uVar5,0);
  func_0x0c1bafe2(iVar10,1,6,0x85);
  FUN_0c2b3db0(iVar10);
  func_0x0c1c30aa(iVar11,0);
  func_0x0c1c308a(iVar11,3,0);
  func_0x0c1c303a(iVar11,0xff524e71,0);
  uVar5 = func_0x0c2f3b20(0x200cf388);
  func_0x0c1c305a(iVar11,uVar5,0);
  func_0x0c1bafe2(iVar11,3,0xfffffffa,0x85);
  FUN_0c2b3db0(iVar11);
  func_0x0c1c30aa(iVar12,0);
  func_0x0c1c303a(iVar12,0xff524e71,0);
  uVar5 = func_0x0c2f3b20(0x200cf388);
  func_0x0c1c305a(iVar12,uVar5,0);
  if (uVar16 != 0 || iVar17 != 0) {
    func_0x0c1bbaba(iVar12,1);
    uVar16 = uRam200cf4b8;
    uStack_70 = uRam200cf4bc;
    iStack_6c = 0;
    if (((iVar12 == 0) || (iVar10 == 0)) || (iVar11 == 0)) {
      func_0x0c06b0e8(4,0x2c6d4668,0x2c6d561e,0x2c6d7667,iVar12,iVar10,iVar11);
      return;
    }
    func_0x0c4349c0(&uStack_64,0,0x2c);
    func_0x0c06e72c(&uStack_70,&uStack_64);
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_64 = 0;
    uVar19 = func_0x0c06e73c(&uStack_64);
    iVar4 = (int)((ulonglong)uVar19 >> 0x20);
    uVar14 = (uint)uVar19;
    uVar5 = 0;
    uVar13 = uVar16;
    func_0x0c06b0e8(6,0x2c6d67a0,0x2c6d561e,0x2c6d7667,uVar19,uVar16,0);
    if ((int)(uint)(uVar14 < uVar16) <= iVar4) {
      func_0x0c1bbaba(iVar12,1);
      func_0x0c1e3e08(iVar12,0x2c6b9b79);
      lVar1 = (ulonglong)(uVar14 - uVar16) * 0x148;
      sVar2 = (*(short *)(iVar12 + 0x18) + 1) - *(short *)(iVar12 + 0x14);
      sVar3 = func_0x0c486984((int)lVar1,
                              (iVar4 - (uint)(uVar14 < uVar16)) * 0x148 +
                              (int)((ulonglong)lVar1 >> 0x20),uStack_70 - uVar16,
                              iStack_6c - (uint)(uStack_70 < uVar16));
      sVar3 = sVar3 - sVar2 / 2;
      func_0x0c06b0e8(6,0x2c6d67d2,0x2c6d561e,0x2c6d7667,(int)sVar2,(int)(short)(sVar2 + sVar3),
                      uVar13,uVar5);
      func_0x0c482318(iVar10);
      iVar4 = func_0x0c1bae24(iVar10,0);
      iVar15 = (int)(short)((*(short *)(iVar10 + 0x18) + 1) - *(short *)(iVar10 + 0x14));
      iVar10 = iVar4 + iVar15;
      func_0x0c06b0e8(6,0x2c6d6808,0x2c6d561e,0x2c6d7667,iVar4,iVar15);
      if (iVar10 <= sVar3) {
        uVar5 = func_0x0c1bae24(iVar11,0);
        func_0x0c06b0e8(6,0x2c6d6832,0x2c6d561e,0x2c6d7667,uVar5,iVar15);
        iVar4 = func_0x0c1bae24(iVar11,0);
        if ((short)(sVar2 + sVar3) <= iVar4) {
          func_0x0c1bafe2(iVar12,1,(int)sVar3,0x85);
          return;
        }
      }
    }
  }
  func_0x0c1bba44(iVar12,1);
  return;
}


