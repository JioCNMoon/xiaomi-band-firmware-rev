// FUN_0c7efea0 @ 0xc7efea0  (thumb)

undefined4 FUN_0c7efea0(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 auStack_140 [32];
  byte bStack_120;
  byte abStack_11f [223];
  undefined4 uStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_2c [20];
  
  iVar10 = *(int *)(param_1 + 8);
  if (iVar10 == 0) {
    uStack_40 = 0x2cde8f94;
    uVar3 = FUN_0ca4ef40(3,0,0x2cca5968,0x2cc85440);
    return uVar3;
  }
  iVar2 = (**(code **)(iRam200eb21c + 0xc))(iVar10);
  if (iVar2 != 0) {
    uVar3 = FUN_0c20010c();
    uVar4 = FUN_0ca9d318(*(undefined2 *)(iVar2 + 0x14));
    FUN_0c1ffaf8(uVar4,uVar3,0x2cd15bb4);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc624d0,0x2cc6c250,uVar3);
    FUN_0c1feff0(uVar3);
    uStack_38 = FUN_0ca4fa14(0);
    uVar3 = FUN_0ca52f6c(&uStack_38);
    FUN_0ca4f288(auStack_2c,0x14,0x2cca59d0,uVar3);
    iVar2 = FUN_0c7f1634(iVar10,auStack_2c,*(undefined4 *)(iVar2 + 0x1c));
    if (iVar2 != 0) {
      (**(code **)(iRam200eb21c + 0x48))(iVar10,auStack_2c);
    }
  }
  uStack_40 = 0x2cde8f80;
  iStack_3c = iVar10;
  FUN_0ca4ef40(6,0,0x2cca5aa4,0x2cc85440);
  iVar2 = func_0x0c597308(0x200e7af4);
  while (iVar2 != 0) {
    iVar5 = func_0x0c597140(iVar2,iVar10);
    if (iVar5 == 0) {
      func_0x0c597188(0x200e7af4);
      func_0x0c596b38(iVar2);
      uStack_40 = 0x2cde8f80;
      FUN_0ca4ef40(6,0,0x2cca5ad8);
      goto FUN_0c7f12b0;
    }
    iVar2 = func_0x0c597628(0x200e7af4,iVar2);
  }
  uStack_40 = 0x2cde8f80;
  FUN_0ca4ef40(6,0,0x2cca5af4);
FUN_0c7f12b0:
  uVar6 = func_0x0c5975d8();
  if (0x80 < uVar6) {
    *(undefined1 *)(iVar10 + 0x7f) = 0;
  }
  func_0x0c596e18(&bStack_120,0,0x100);
  FUN_0c7f0fb8(iVar10,&bStack_120);
  uVar6 = (uint)bStack_120;
  iVar10 = 0x1505;
  if (uVar6 != 0) {
    pbVar7 = abStack_11f;
    do {
      iVar10 = iVar10 * 0x21 + uVar6;
      uVar6 = (uint)*pbVar7;
      pbVar7 = pbVar7 + 1;
    } while (uVar6 != 0);
    if (iVar10 == 0) {
      FUN_0ca4ef40(3,0,0x2cca6174,0x2cc5785c,0x2cde923c);
      return 0xffffffff;
    }
  }
  if (bRam201134d8 != 0) {
    piVar8 = (int *)0x201134dc;
    uVar6 = 0;
    do {
      uVar11 = uVar6 + 1;
      if (*piVar8 == iVar10) {
        func_0x0c596e18(auStack_140,0,0x20);
        FUN_0ca46938(auStack_140,0x20,0x2cc355d4,iVar10);
        FUN_0c9147ec(0x2cca618c,auStack_140);
        bVar1 = bRam201134d8;
        uVar9 = (uint)bRam201134d8;
        if ((int)uVar11 <= (int)uVar9) {
          if (uVar9 == 100) {
            bRam201134d8 = 'c';
            goto LAB_0c7f1368;
          }
          func_0x0c595c58(uVar6 * 4 + 0x201134dc,uVar6 * 4 + 0x201134e0,((uVar9 + 1) - uVar11) * 4);
        }
        bRam201134d8 = bVar1 - 1;
LAB_0c7f1368:
        iVar10 = FUN_0c914388(0x2cca618c,0x2cca61c8,0x201134dc,400);
        if (iVar10 != 0) {
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2cca61b0,0x2cc5785c,0x2cde923c);
        return 0xffffffff;
      }
      piVar8 = piVar8 + 1;
      uVar6 = uVar11;
    } while (bRam201134d8 != uVar11);
  }
  return 0;
}


