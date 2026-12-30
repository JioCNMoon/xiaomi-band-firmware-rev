// FUN_0c5e4b3c @ 0xc5e4b3c  (thumb)

void FUN_0c5e4b3c(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  bVar11 = bRam20124491;
  if (param_1 == 0) {
    if ((*param_2 == 0xe) && (param_2[1] == 1)) {
      iVar7 = param_2[2];
      if (iVar7 == 7) {
        if (param_2[3] != 1) {
          return;
        }
        if (*(char *)param_2[4] != '\x04') {
          return;
        }
        iVar7 = FUN_0c175e18(*(undefined4 *)((char *)param_2[4] + 8));
        if (iVar7 == 0) {
          return;
        }
        iVar2 = FUN_0c176af4();
        if (iVar2 == 0) {
          FUN_0c130d20(4,0x2cbf8f98,0x2cbf71b0,0x2cd43080);
          return;
        }
        iVar2 = FUN_0c1760d4(iVar7,0x2cb2df40);
        iVar3 = FUN_0c176abc();
        if ((iVar3 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
          FUN_0c130d20(6,0x2cbcd90c,0x2cbf71b0,0x2cd43080,*(int *)(iVar2 + 0x10));
        }
        iVar2 = FUN_0c1760d4(iVar7,0x2ccbbda8);
        iVar3 = FUN_0c176abc();
        if ((iVar3 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
          FUN_0c130d20(6,0x2cbafad4,0x2cbf71b0,0x2cd43080,*(int *)(iVar2 + 0x10));
        }
        iVar3 = FUN_0c1760d4(iVar7,0x2cbf8fb8);
        iVar4 = FUN_0c176abc();
        if ((iVar4 != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
          FUN_0c130d20(6,0x2cbf8fc0,0x2cbf71b0,0x2cd43080,*(int *)(iVar3 + 0x10));
        }
        iVar4 = FUN_0c1760d4(iVar7,0x2cbf8fd8);
        iVar5 = FUN_0c176aa0();
        if (iVar5 != 0) {
          FUN_0c130d20(6,0x2cbf8f44,0x2cbf71b0,0x2cd43080,*(undefined4 *)(iVar4 + 0x18));
          bVar11 = *(int *)(iVar4 + 0x18) == 1;
        }
        uVar9 = (uint)bVar11;
        uVar6 = FUN_0c1760d4(iVar7,0x2cbf8fe4);
        iVar4 = FUN_0c176a6c();
        if (iVar4 != 0) {
          iVar4 = FUN_0c176a50(uVar6);
          uVar8 = 0x2cb96a90;
          if (iVar4 != 0) {
            uVar8 = 0x2cbab0a0;
          }
          FUN_0c130d20(6,0x2cbf8ff0,0x2cbf71b0,0x2cd43080,uVar8);
          iVar4 = FUN_0c176a50(uVar6);
          if (iVar4 != 0) {
            iVar4 = 1;
          }
          uRam20124490 = (undefined1)iVar4;
        }
        iVar4 = FUN_0c1760d4(iVar7,0x2cbf9008);
        iVar5 = FUN_0c176aa0();
        if (iVar5 != 0) {
          FUN_0c130d20(6,0x2cbf9014,0x2cbf71b0,0x2cd43080,*(undefined4 *)(iVar4 + 0x18));
          uRam20124494 = *(undefined4 *)(iVar4 + 0x18);
        }
        iVar4 = FUN_0c1760d4(iVar7,0x2cbf902c);
        iVar5 = FUN_0c176aa0();
        if (iVar5 != 0) {
          FUN_0c130d20(6,0x2cbf9038,0x2cbf71b0,0x2cd43080,*(undefined4 *)(iVar4 + 0x18));
          uRam20124498 = *(undefined4 *)(iVar4 + 0x18);
        }
        iVar4 = FUN_0c1760d4(iVar7,0x2cbf9050);
        iVar5 = FUN_0c176abc();
        if ((iVar5 != 0) && (*(int *)(iVar4 + 0x10) != 0)) {
          FUN_0c130d20(6,0x2cbf905c,0x2cbf71b0,0x2cd43080,*(int *)(iVar4 + 0x10));
        }
        iVar4 = FUN_0c1760d4(iVar7,0x2cbf9074);
        iVar5 = FUN_0c176abc();
        if ((iVar5 != 0) && (*(int *)(iVar4 + 0x10) != 0)) {
          FUN_0c130d20(6,0x2cbf907c,0x2cbf71b0,0x2cd43080,*(int *)(iVar4 + 0x10));
          uVar6 = *(undefined4 *)(iVar4 + 0x10);
          uRam201243ec = 0;
          iVar4 = func_0x0c4c9518(uVar6,0x2cbf9094);
          if ((iVar4 == 0) ||
             ((iVar4 = func_0x0c4c9518(uVar6,0x2cbf90ac), iVar4 == 0 ||
              (iVar4 = func_0x0c4c9518(uVar6,0x2cbf90c0), iVar4 == 0)))) {
            uRam201243ec = 1;
          }
        }
        iVar4 = FUN_0c1760d4(iVar7,0x2cbf90d4);
        iVar5 = FUN_0c176aa0();
        if (iVar5 != 0) {
          FUN_0c130d20(6,0x2cbf90dc,0x2cbf71b0,0x2cd43080,*(undefined4 *)(iVar4 + 0x18));
        }
        iVar4 = FUN_0c176abc(iVar2);
        if ((((iVar4 != 0) && (*(int *)(iVar2 + 0x10) != 0)) &&
            (iVar4 = FUN_0c176abc(iVar3), iVar4 != 0)) && (*(int *)(iVar3 + 0x10) != 0)) {
          FUN_0c12a8bc(0x20124410,0x80,0x2cb93680,*(undefined4 *)(iVar2 + 0x10),*(int *)(iVar3 + 0x10));
        }
        uVar10 = (uint)bRam201243ed;
        FUN_0c130d20(6,0x2cbf8f78,0x2cbf71b0,0x2cd4305c,uVar10,uVar9);
        if (bRam201243ed == 0) {
          bRam20124491 = bVar11;
          iVar2 = FUN_0c5e14b0();
          if (iVar2 == 4) {
            FUN_0c5e45d8();
          }
          else {
            FUN_0c130d20(4,0x2cbf8e9c,0x2cbf71b0,0x2cd42ff4,uVar10,uVar9);
          }
        }
        else {
          uRam201244a4 = 1;
          bRam201244a5 = bVar11;
        }
        FUN_0c5e44bc();
        png_set_keep_unknown_chunks(iVar7);
        if (*param_2 != 0xe) {
          return;
        }
        if (param_2[1] != 1) {
          return;
        }
        iVar7 = param_2[2];
      }
      if ((iVar7 == 0xd) && (param_2[3] == 3)) {
        uRam20124494 = FUN_0c67e40c(*(undefined4 *)(param_2[4] + 8),
                                    *(undefined4 *)(param_2[4] + 0xc));
        FUN_0c130d20(6,0x2cbf90f4,0x2cbf71b0,0x2cd43080,uRam20124494);
        iVar7 = FUN_0c67e40c(*(undefined4 *)(param_2[4] + 0x18),*(undefined4 *)(param_2[4] + 0x1c));
        FUN_0c130d20(6,0x2cbf8f5c,0x2cbf71b0,0x2cd43080,iVar7);
        uVar10 = (uint)bRam201243ed;
        bVar1 = iVar7 == 1;
        uVar9 = (uint)bVar1;
        FUN_0c130d20(6,0x2cbf8f78,0x2cbf71b0,0x2cd4305c,uVar10,uVar9);
        if (bRam201243ed == 0) {
          bRam20124491 = bVar1;
          iVar7 = FUN_0c5e14b0();
          if (iVar7 == 4) {
            FUN_0c5e45d8();
          }
          else {
            FUN_0c130d20(4,0x2cbf8e9c,0x2cbf71b0,0x2cd42ff4,uVar10,uVar9);
          }
        }
        else {
          uRam201244a4 = 1;
          bRam201244a5 = bVar1;
        }
        FUN_0c5e44bc();
      }
    }
  }
  else {
    iVar7 = *param_2;
    if (0 < iVar7) {
      iVar2 = 0;
      do {
        iVar3 = param_2[1] + iVar2 * 0x10;
        if (((*(int *)(param_2[1] + iVar2 * 0x10) == 0xe) && (*(int *)(iVar3 + 4) == 1)) &&
           (*(int *)(iVar3 + 8) == 7)) {
          uStack_40 = 0xe;
          uStack_3c = 1;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_38 = 5;
          if (iRam20124300 != 0) {
            (**(code **)(iRam20124300 + 0x34))(uRam20124304,&uStack_40,&UNK_0c6a4805);
            iVar7 = *param_2;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar7);
    }
  }
  return;
}


