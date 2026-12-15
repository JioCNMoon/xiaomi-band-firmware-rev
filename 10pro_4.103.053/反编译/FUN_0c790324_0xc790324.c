// FUN_0c790324 @ 0xc790324  (thumb)

void FUN_0c790324(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined *puStack_34;
  
  iVar2 = FUN_0c790310();
  iVar3 = FUN_0c790310();
  iVar4 = (**(code **)(iVar2 + 0x1c))();
  if ((iVar4 != 0) || (iVar4 = *(int *)(param_1 + 0x114), iVar4 == 0)) goto FUN_0c77d974;
  uVar9 = (uint)*(byte *)(iVar4 + 8);
  FUN_0ca4ef40(6,0,0x2cc95254,0x2cc946f0,0x2cde0c00,uVar9);
  if (*(char *)(iVar4 + 8) == '\x04') {
    FUN_0ca4ef40(6,0,0x2cc95274,0x2cc946f0,0x2cde0c00,uVar9);
    iVar5 = (**(code **)(iVar2 + 0x24))();
    if (iVar5 == 0) {
      iVar5 = FUN_0c54c764(0x2cc952a8,0);
      if (iVar5 != 0) {
        FUN_0c54c618(0x2cc952a8,0);
        FUN_0ca4ef40(4,0,0x2cc952c0,0x2cc946f0,0x2cde0c00);
        return;
      }
      uVar8 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,0x2cc83168,0);
      uVar6 = FUN_0c1ff808(uVar8,0x2cc8317c);
      iVar5 = FUN_0c200264();
      if (iVar5 == 0) {
        uVar6 = FUN_0c1ff808(uVar8,0x2cc8318c);
        iVar5 = FUN_0c200264();
        if (iVar5 != 0) {
          FUN_0c200248(uVar6);
        }
LAB_0c79040c:
        FUN_0c1feff0(uVar8);
        (**(code **)(iVar2 + 0x18))();
        uVar9 = (**(code **)(iVar3 + 0x3c))(iVar4);
        if (uVar9 < 0x200001) {
          iVar2 = FUN_0c8fcc64(0x1d,0);
          if (iVar2 != 0) {
            uStack_4c = FUN_0c76ba24(0);
            uStack_4c = uStack_4c & 0xff;
            uStack_50 = 0x2cddd8fc;
            FUN_0ca4ef40(6,0,0x2cc90a3c,0x2cca1904);
            iVar2 = FUN_0c76b72c();
            if (iVar2 == 0) {
              uStack_4c = 5;
              uStack_50 = 0x2cddd918;
              FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904);
              func_0x0c596e18(&uStack_44,0,0x2c);
              puStack_40 = (undefined *)0xf0005;
              (*pcRam200eae90)(&uStack_44);
              uStack_50 = 0x2cddd918;
              uStack_4c = 0xc;
              FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904);
              func_0x0c596e18(&uStack_44,0,0x2c);
              puStack_40 = (undefined *)0xf000c;
              (*pcRam200eae90)(&uStack_44);
              uStack_50 = 0x2cddd918;
              uStack_4c = 0xd;
              FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904);
              func_0x0c596e18(&uStack_44,0,0x2c);
              puStack_40 = (undefined *)0xf000d;
              (*pcRam200eae90)(&uStack_44);
              uStack_50 = 0x2cddd918;
              uStack_4c = 0xe;
              FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904);
              func_0x0c596e18(&uStack_44,0,0x2c);
              puStack_40 = (undefined *)0xf000e;
              (*pcRam200eae90)(&uStack_44);
              uStack_50 = 0x2cddd918;
              uStack_4c = 0x1b;
              FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904);
              func_0x0c596e18(&uStack_44,0,0x2c);
              puStack_40 = (undefined *)0xf001b;
              (*pcRam200eae90)(&uStack_44);
              return;
            }
            uStack_50 = 0x2cddd8fc;
            FUN_0ca4ef40(4,0,0x2cc90a58,0x2cca1904);
            return;
          }
          iVar2 = func_0x0c596660(0x50);
          if (iVar2 == 0) {
            FUN_0ca4ef40(3,0,0x2cc9534c,0x2cc946f0,0x2cde0c00);
            return;
          }
          func_0x0c596958(iVar2,iVar4,0x50);
          func_0x0c596e18(auStack_54,0,0x2c);
          uStack_50 = 0x1d0001;
          puStack_40 = &UNK_0c871e81;
          puStack_34 = &UNK_0c871f11;
          iStack_48 = iVar2;
          FUN_0ca4ef40(6,0,0x2cc9536c,0x2cc946f0,0x2cde0c00);
          (*pcRam200eae94)(auStack_54);
        }
        else {
          FUN_0ca4ef40(6,0,0x2cc95320,0x2cc946f0,0x2cde0c00,uVar9);
          FUN_0c796820(0x31,0,0,1,0);
        }
      }
      else {
        iVar5 = FUN_0c200248(uVar6);
        uVar6 = FUN_0c1ff808(uVar8,0x2cc8318c);
        iVar7 = FUN_0c200264();
        if (iVar7 == 0) {
          bVar1 = *(byte *)(iVar4 + 0xf);
          iVar7 = iVar5;
        }
        else {
          iVar7 = FUN_0c200248(uVar6);
          bVar1 = *(byte *)(iVar4 + 0xf);
          if (iVar5 == 0) goto LAB_0c79040c;
        }
        if ((iVar7 != 0) || (bVar1 - 1 < 10)) goto LAB_0c79040c;
        FUN_0c1feff0(uVar8);
        FUN_0ca4ef40(6,0,0x2cc95300,0x2cc946f0,0x2cde0c00);
        func_0x0c596e18(auStack_54,0,0x2c);
        uStack_50 = 0x160055;
        (*pcRam200eae9c)(auStack_54);
      }
      FUN_0c77d9bc();
      goto FUN_0c77d974;
    }
    uVar8 = 0x2cc95290;
  }
  else {
    if (*(char *)(iVar4 + 8) != '\x06') {
      return;
    }
    iVar3 = (**(code **)(iVar2 + 0x24))();
    if (iVar3 == 0) {
      return;
    }
    uVar8 = 0x2cc9538c;
  }
  FUN_0ca4ef40(6,0,uVar8,0x2cc946f0,0x2cde0c00,uVar9);
  FUN_0c8a991c(0xf003c);
  FUN_0c76e4b8();
  FUN_0c777f2c(2);
  FUN_0c777fb0();
  (**(code **)(iVar2 + 0x28))(0);
FUN_0c77d974:
  iStack_48 = 0x2cddd918;
  uStack_44 = 0x1a;
  FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904);
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 0x1a;
  uStack_36 = 0xf;
  (*pcRam200eae90)(auStack_3c);
  return;
}


