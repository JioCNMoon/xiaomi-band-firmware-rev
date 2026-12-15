// FUN_0c7d0be8 @ 0xc7d0be8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7d08cc) */
/* WARNING: Removing unreachable block (ram,0x0c7d0996) */
/* WARNING: Removing unreachable block (ram,0x0c7d0906) */
/* WARNING: Removing unreachable block (ram,0x0c7d092e) */

void FUN_0c7d0be8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  longlong lVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  longlong lVar15;
  
  if (iRam201120f8 != 0) {
    uVar4 = func_0x0c596428(param_2);
    iVar6 = iRam201120f8;
    pcVar1 = (char *)(iRam201120f8 + 0x3c);
    *(undefined1 *)(iRam201120f8 + 0x28) = uVar4;
    if ((*pcVar1 != '\0') && (*(int *)(iVar6 + 0x24) != 0)) {
      FUN_0c7d0414(*(undefined4 *)(iVar6 + 4),1,*(int *)(iVar6 + 0x24),iVar6,param_4);
      uVar7 = *(undefined4 *)(iRam201120f8 + 0x24);
      uVar12 = (uint)*(byte *)(iRam201120f8 + 0x28);
      if ((*(int *)(iRam201120f8 + 8) != 0) &&
         ((((*(int *)(iRam201120f8 + 0xc) != 0 && (*(int *)(iRam201120f8 + 0x10) != 0)) &&
           (*(int *)(iRam201120f8 + 0x20) != 0)) &&
          ((*(int *)(iRam201120f8 + 0x14) != 0 && (*(int *)(iRam201120f8 + 0x18) != 0)))))) {
        uVar11 = *(uint *)(iRam201120f8 + 0x38);
        uVar13 = *(uint *)(iRam201120f8 + 0x30);
        iVar9 = *(int *)(iRam201120f8 + 0x34);
        lVar2 = *(longlong *)(iRam201120f8 + 0x30);
        lVar15 = FUN_0ca4fa14(0);
        iVar6 = iRam201120f8;
        iVar8 = (int)((ulonglong)lVar15 >> 0x20);
        bVar14 = uVar13 < (uint)lVar15;
        if ((int)((iVar9 - iVar8) - (uint)bVar14) < 0 ==
            (SBORROW4(iVar9,iVar8) != SBORROW4(iVar9 - iVar8,(uint)bVar14))) {
          lVar15 = 0;
        }
        else {
          lVar15 = lVar15 - lVar2;
        }
        if (((int)(-(int)((ulonglong)lVar15 >> 0x20) - (uint)(uVar11 < (uint)lVar15)) < 0) ||
           ((int)(uVar11 - (uint)lVar15) < 1)) {
          if (*(int *)(iRam201120f8 + 8) != 0) {
            FUN_0c89ab14(*(int *)(iRam201120f8 + 8),0);
            FUN_0c89a454(*(undefined4 *)(iRam201120f8 + 8),0x2cc9ab2c);
          }
          if (*(int *)(iRam201120f8 + 0x1c) != 0) {
            func_0x0c596ec8();
            *(undefined4 *)(iRam201120f8 + 0x1c) = 0;
          }
        }
        else if (*(int *)(iRam201120f8 + 0x1c) == 0) {
          uVar5 = func_0x0c596ed8(0xc7d04e1,1000);
          *(undefined4 *)(iVar6 + 0x1c) = uVar5;
        }
        cVar3 = func_0x0c596100(uVar7,0,0x27);
        if (cVar3 == '\x01') {
          FUN_0c88ee60(*(undefined4 *)(iRam201120f8 + 0x10),0,0x2cbe8de4,0x2ccef414);
          FUN_0c88ee60(*(undefined4 *)(iRam201120f8 + 0x10),1,0x2cbe8de4,0x2cc5ff28);
          FUN_0c88ee60(*(undefined4 *)(iRam201120f8 + 0x10),2,0x2cc8e008,uVar12);
        }
        else {
          FUN_0c88ee60(*(undefined4 *)(iRam201120f8 + 0x10),0,0x2cc8e008,uVar12);
          FUN_0c88ee60(*(undefined4 *)(iRam201120f8 + 0x10),1,0x2cbef5e8);
        }
        uVar5 = *(undefined4 *)(iRam201120f8 + 0x20);
        if (uVar12 < 0x29) {
          func_0x0c5963e8(uVar5,0x2cca09b8);
          uVar10 = *(undefined4 *)(iRam201120f8 + 0xc);
          uVar5 = FUN_0ca41974(0x2cca09f0);
          func_0x0c595c20(uVar10,uVar5);
          func_0x0c5966a0(*(undefined4 *)(iRam201120f8 + 0xc),0xff8b4a,0);
          FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),0,0xff8b4a);
          FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),1,0xff8b4a);
          cVar3 = func_0x0c596100(uVar7,0,0x27);
          if (cVar3 == '\x01') {
            FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),2,0xff8b4a);
          }
        }
        else if (uVar12 - 0x29 < 0x14) {
          func_0x0c5963e8(uVar5,0x2cca0a04);
          uVar10 = *(undefined4 *)(iRam201120f8 + 0xc);
          uVar5 = FUN_0ca41974(0x2cca0a3c);
          func_0x0c595c20(uVar10,uVar5);
          func_0x0c5966a0(*(undefined4 *)(iRam201120f8 + 0xc),0xffe61b,0);
          FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),0,0xffe61b);
          FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),1,0xffe61b);
          cVar3 = func_0x0c596100(uVar7,0,0x27);
          if (cVar3 == '\x01') {
            FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),2,0xffe61b);
          }
        }
        else if (uVar12 - 0x3d < 0x19) {
          func_0x0c5963e8(uVar5,0x2cca0a50);
          uVar10 = *(undefined4 *)(iRam201120f8 + 0xc);
          uVar5 = FUN_0ca41974(0x2cca0a88);
          func_0x0c595c20(uVar10,uVar5);
          func_0x0c5966a0(*(undefined4 *)(iRam201120f8 + 0xc),0x2fff7b,0);
          FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),0,0x2fff7b);
          FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),1,0x2fff7b);
          cVar3 = func_0x0c596100(uVar7,0,0x27);
          if (cVar3 == '\x01') {
            FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),2,0x2fff7b);
          }
        }
        else {
          func_0x0c5963e8(uVar5,0x2cca0aa0);
          uVar10 = *(undefined4 *)(iRam201120f8 + 0xc);
          uVar5 = FUN_0ca41974(0x2cca0ad8);
          func_0x0c595c20(uVar10,uVar5);
          func_0x0c5966a0(*(undefined4 *)(iRam201120f8 + 0xc),0x4cbfff,0);
          FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),0,0x4cbfff);
          FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),1,0x4cbfff);
          cVar3 = func_0x0c596100(uVar7,0,0x27);
          if (cVar3 == '\x01') {
            FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),2,0x4cbfff);
          }
        }
        FUN_0c909364(*(undefined4 *)(iRam201120f8 + 0x10),0x20119fa4,0xff,0);
        func_0x0c597290(*(undefined4 *)(iRam201120f8 + 0x10),2,0,0x3c);
        func_0x0c5964c0(*(undefined4 *)(iRam201120f8 + 0xc),0x140);
        FUN_0c909364(*(undefined4 *)(iRam201120f8 + 0xc),0x20119fa4,0xff,0);
        func_0x0c596ca0(*(undefined4 *)(iRam201120f8 + 0xc),3);
        func_0x0c595b38(*(undefined4 *)(iRam201120f8 + 0xc),2,0);
        func_0x0c596ac8(*(undefined4 *)(iRam201120f8 + 0xc),*(undefined4 *)(iRam201120f8 + 0x10),0xe
                        ,0,4);
        func_0x0c596248(*(undefined4 *)(iRam201120f8 + 0x20),0x130,0x3e);
        func_0x0c596ac8(*(undefined4 *)(iRam201120f8 + 0x20),*(undefined4 *)(iRam201120f8 + 0xc),0xe
                        ,0,0x18);
        uVar5 = *(undefined4 *)(iRam201120f8 + 0x14);
        uVar7 = FUN_0ca41974(0x2cca0aec);
        func_0x0c595c20(uVar5,uVar7);
        func_0x0c5964c0(*(undefined4 *)(iRam201120f8 + 0x14),0x130);
        func_0x0c5966a0(*(undefined4 *)(iRam201120f8 + 0x14),0x999999,0);
        FUN_0c909364(*(undefined4 *)(iRam201120f8 + 0x14),0x20119ea8,0xff,0);
        func_0x0c595b38(*(undefined4 *)(iRam201120f8 + 0x14),2,0);
        func_0x0c5974f0(*(undefined4 *)(iRam201120f8 + 0x14));
        iVar6 = func_0x0c596fa0(*(undefined4 *)(iRam201120f8 + 0x14));
        iVar6 = iVar6 + 0x32;
        if (0x9c < iVar6) {
          iVar6 = 0x9d;
        }
        func_0x0c596ac8(*(undefined4 *)(iRam201120f8 + 0x14),*(undefined4 *)(iRam201120f8 + 0x20),
                        0xe,0,0x9d - iVar6 >> 1);
        func_0x0c5966a0(*(undefined4 *)(iRam201120f8 + 8),0xffffff,0);
        FUN_0c909364(*(undefined4 *)(iRam201120f8 + 8),0x20119d28,0xff,0);
        func_0x0c596ac8(*(undefined4 *)(iRam201120f8 + 8),*(undefined4 *)(iRam201120f8 + 0x14),0xe,0
                        ,8);
        func_0x0c596f60(*(undefined4 *)(iRam201120f8 + 0x18),0);
        func_0x0c596248(*(undefined4 *)(iRam201120f8 + 0x18),0x30);
        func_0x0c597290(*(undefined4 *)(iRam201120f8 + 0x18),5,0,0xfffffffc);
        FUN_0c875458(*(undefined4 *)(iRam201120f8 + 0x18),0x2cca03b8);
        (*(code *)0x2c6c0d)(*(undefined4 *)(iRam201120f8 + 0x18),0xc7d0499,7,0);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc91f4c,0x2cde6800);
      return;
    }
  }
  return;
}


