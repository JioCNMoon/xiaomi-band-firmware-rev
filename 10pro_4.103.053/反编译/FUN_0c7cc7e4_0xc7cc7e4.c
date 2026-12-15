// FUN_0c7cc7e4 @ 0xc7cc7e4  (thumb)

void FUN_0c7cc7e4(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iStack_64;
  undefined4 uStack_5c;
  undefined1 auStack_50 [4];
  int iStack_4c;
  undefined1 auStack_48 [36];
  
  FUN_0ca4ef40(6,0,0x2cc9f494,0x2cc9a444,0x2cde64b8);
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc9a444,0x2cde64b8);
  }
  else {
    piVar9 = piRam201120e0;
    if (piRam201120e0 == (int *)0x0) {
      piVar7 = (int *)func_0x0c596910(0x14);
      piRam201120e0 = piVar7;
      if (piVar7 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc9a444,0x2cde64b8);
        return;
      }
      iVar2 = FUN_0c7ab310();
      piVar9 = piRam201120e0;
      piVar7[4] = iVar2;
    }
    iVar2 = piVar9[4];
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc9a444,0x2cde64b8);
    }
    else {
      *piVar9 = param_3;
      piVar9[1] = *(int *)(param_3 + 0x20);
      auStack_50[0] = *(undefined1 *)(param_3 + 0x24);
      *(undefined1 *)(piVar9 + 2) = auStack_50[0];
      if (piVar9[3] != 0) {
        (**(code **)(iVar2 + 0x10))();
        auStack_50[0] = (undefined1)piRam201120e0[2];
        iVar2 = piRam201120e0[4];
        piRam201120e0[3] = 0;
      }
      iStack_4c = 0;
      (**(code **)(iVar2 + 0xc))(iVar2,auStack_50);
      piVar9 = piRam201120e0;
      piRam201120e0[3] = iStack_4c;
      if (iStack_4c == 0) {
        FUN_0ca4ef40(3,0,0x2cc9efec,0x2cc9a444,0x2cde649c);
      }
      else {
        if (param_2 == 0) {
          FUN_0ca4ef40(3,0,0x2cc8c0c8,0x2cc9a444,0x2cde6488);
        }
        else {
          iVar2 = FUN_0c89e6e4(param_2,*piVar9,1,0,0);
          if (iVar2 == 0) {
            FUN_0ca4ef40(3,0,0x2cc9f4b8,0x2cc9a444,0x2cde6488);
          }
          else {
            if (*(int *)(iVar2 + 0x40) != 0) {
              func_0x0c596cf0(*(int *)(iVar2 + 0x40),1);
            }
            if (*(int *)(iVar2 + 0x38) != 0) {
              func_0x0c596248(*(int *)(iVar2 + 0x38),0xbe,0x2a);
              if ((*(int *)(iVar2 + 0x38) != 0) && (*(int *)(iVar2 + 0x34) != 0)) {
                func_0x0c596ac8(*(int *)(iVar2 + 0x38),*(int *)(iVar2 + 0x34),0x14,0xffffffff,0);
              }
            }
            uVar3 = func_0x0c597170(iVar2);
            func_0x0c596be0(uVar3,0x2a,0);
            func_0x0c596288(uVar3,0x95,0);
            uVar4 = FUN_0c909348(0x20119f74);
            func_0x0c595d58(uVar3,uVar4,0);
            func_0x0c595b38(uVar3,3,0);
            uVar4 = FUN_0ca41990(uRam2cddd324,uRam2cddd328,piRam201120e0[1]);
            func_0x0c5973b8(uVar3,uVar4,piRam201120e0[1]);
            func_0x0c597290(uVar3,8,0xfffffff0,0);
            FUN_0c909364(*(undefined4 *)(iVar2 + 0x38),0x20119f74,0xff,0);
          }
        }
        uVar3 = FUN_0c89e6c8(param_2);
        func_0x0c5964b8(param_2,0x10);
        func_0x0c5975c0(uVar3,0);
        func_0x0c595bc8(uVar3,0);
        func_0x0c596568(uVar3,0);
        func_0x0c595d88(uVar3,0);
        func_0x0c596f60(uVar3,0);
        func_0x0c597288(uVar3,0);
        func_0x0c596248(uVar3,0x150,0x1a8);
        func_0x0c597290(uVar3,2,0,0x38);
        func_0x0c595d88(uVar3,0x20,0);
        func_0x0c596568(uVar3,0xc,0);
        if (*(char *)(piRam201120e0[3] + 8) != '\0') {
          iStack_64 = 0;
          uVar11 = 0;
          do {
            iVar2 = FUN_0c77e064(uVar3,0);
            func_0x0c596248(iVar2,0x150,0x200007d1);
            func_0x0c5964b8(iVar2,0x10);
            uVar4 = func_0x0c597170(iVar2);
            uVar12 = uVar11 + 1;
            func_0x0c5973b8(uVar4,0x2cca9584,uVar12);
            func_0x0c596248(uVar4,0x2a);
            func_0x0c596ca0(uVar4,0);
            func_0x0c597290(uVar4,1,0x10,0);
            FUN_0c909364(uVar4,0x2011a0d0,0xff,0);
            func_0x0c5966a0(uVar4,0xffffff,0);
            func_0x0c595b38(uVar4,2,0);
            uVar5 = func_0x0c597170(iVar2);
            cVar1 = *(char *)(piRam201120e0[3] + uVar11 * 0x14 + 0xc);
            if ((cVar1 == '\0') || (uVar10 = (uint)(byte)(cVar1 - 1), 0x37 < uVar10)) {
              FUN_0ca4ef40(3,0,0x2cc9f4d8,0x2cc9a444,0x2cde64d0);
LAB_0c7ccbb2:
              uVar6 = 0x2cbd9654;
            }
            else {
              if (*(int *)(uVar10 * 4 + 0x2cde64e8) == 0) goto LAB_0c7ccbb2;
              uVar6 = FUN_0ca41974();
            }
            func_0x0c595c20(uVar5,uVar6);
            func_0x0c596248(uVar5,0x102,0x200007d1);
            func_0x0c596ca0(uVar5,0);
            FUN_0c909364(uVar5,0x20119f74,0xff,0);
            func_0x0c596ac8(uVar5,uVar4,0x13,8,0);
            func_0x0c5966a0(uVar5,0xffffff,0);
            uVar4 = func_0x0c597170(iVar2);
            func_0x0c596e18(auStack_48,0);
            iVar13 = piRam201120e0[3] + uVar11 * 0x14;
            if (*(char *)(iVar13 + 0x1c) == '\0') {
              uVar8 = 0x2cc9eedc;
              uVar6 = 0x2cc9eef4;
            }
            else {
              uVar8 = 0x2cc9eea4;
              uVar6 = 0x2cc9eec0;
            }
            uVar6 = FUN_0ca41990(uVar6,uVar8,*(undefined2 *)(iVar13 + 0xe));
            FUN_0ca46938(auStack_48,0x20,uVar6,
                         *(undefined2 *)(piRam201120e0[3] + uVar11 * 0x14 + 0xe));
            func_0x0c595c20(uVar4,auStack_48);
            func_0x0c596248(uVar4,0xfe,0x200007d1);
            func_0x0c596ca0(uVar4,0);
            func_0x0c596ac8(uVar4,uVar5,0xe,0,2);
            FUN_0c909364(uVar4,0x20119f5c,0xff,0);
            uStack_5c = CONCAT13(uStack_5c._3_1_,0x990000);
            uStack_5c = CONCAT22(uStack_5c._2_2_,0x9999);
            func_0x0c5966a0(uVar4,uStack_5c,0);
            func_0x0c596868(uVar4,0xff,0);
            func_0x0c5974f0(iVar2);
            uVar11 = uVar12;
            if (iVar2 == 0) {
              FUN_0ca4ef40(3,0,0x2cc9cea0,0x2cc9a444,0x2cde649c);
              if ((uint)*(byte *)(piRam201120e0[3] + 8) <= (uVar12 & 0xff)) {
                return;
              }
            }
            else {
              func_0x0c597290(iVar2,2,0,iStack_64);
              iVar13 = func_0x0c596fa0(iVar2);
              iStack_64 = iStack_64 + iVar13 + 0x14;
              FUN_0c7ae51c(iVar2);
              if ((uint)*(byte *)(piRam201120e0[3] + 8) <= (uVar12 & 0xff)) {
                return;
              }
            }
          } while( true );
        }
      }
    }
  }
  return;
}


