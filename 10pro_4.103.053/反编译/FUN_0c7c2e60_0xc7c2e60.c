// FUN_0c7c2e60 @ 0xc7c2e60  (thumb)

void FUN_0c7c2e60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uStack_2c;
  
  iVar8 = 0;
  piVar10 = (int *)(param_1 + 0x14);
  do {
    piVar10 = piVar10 + 1;
    iVar7 = *piVar10;
    if (iVar7 != 0) {
      iVar9 = *(int *)(param_1 + 0xc) + iVar8;
      iVar1 = func_0x0c597210(iVar7,0);
      iVar7 = func_0x0c597210(iVar7,1);
      if ((iVar1 != 0) && (*(char *)(iVar9 + 0x10) != '\0')) {
        func_0x0c5963e8(iVar1,iVar9 + 0x10);
        uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,*(undefined1 *)(iVar9 + 10)),
                             *(undefined2 *)(iVar9 + 8));
        func_0x0c597000(iVar1,uStack_2c,0);
        func_0x0c596d80(iVar1,0xff,0);
      }
      uVar2 = FUN_0ca41974(*(undefined4 *)(iVar9 + 0xc));
      if (iVar7 != 0) {
        iVar9 = FUN_0c909348(0x20119f80);
        if (iVar9 == 0) {
          func_0x0c5964c0(iVar7,0xe4);
          func_0x0c595c20(iVar7,uVar2);
          uVar3 = func_0x0c595bb0(0);
          uVar4 = func_0x0c597170();
          func_0x0c5964c0(uVar4,0xe4);
          func_0x0c596ca0(uVar4,0);
          func_0x0c595d58(uVar4,0,0);
          func_0x0c595c20(uVar4,uVar2);
          func_0x0c5974f0(uVar4);
          iVar5 = func_0x0c596fa0(uVar4);
          func_0x0c597748(uVar3);
          iVar6 = 0;
          iVar9 = 0;
          if (0 < iVar5) goto LAB_0c7c2ff0;
LAB_0c7c2fb2:
          func_0x0c596670(iVar7,iVar9);
          func_0x0c596ca0(iVar7,4);
        }
        else {
          iVar6 = *(int *)(iVar9 + 0xc);
          func_0x0c5964c0(iVar7,0xe4);
          func_0x0c595c20(iVar7,uVar2);
          uVar3 = func_0x0c595bb0(0);
          uVar4 = func_0x0c597170();
          func_0x0c5964c0(uVar4,0xe4);
          func_0x0c596ca0(uVar4,0);
          func_0x0c595d58(uVar4,iVar9,0);
          func_0x0c595c20(uVar4,uVar2);
          func_0x0c5974f0(uVar4);
          iVar5 = func_0x0c596fa0(uVar4);
          func_0x0c597748(uVar3);
          if (iVar5 == iVar6 * 2 || iVar5 + iVar6 * -2 < 0 != SBORROW4(iVar5,iVar6 * 2)) {
            iVar9 = iVar6;
            if (iVar5 <= iVar6) goto LAB_0c7c2fb2;
            func_0x0c596670(iVar7,iVar6 << 1);
            func_0x0c596ca0(iVar7,0);
          }
          else {
LAB_0c7c2ff0:
            func_0x0c596670(iVar7,iVar6);
            func_0x0c596ca0(iVar7,3);
          }
        }
        if (iVar1 != 0) {
          func_0x0c596ac8(iVar7,iVar1,0x14,0xc,0);
        }
      }
    }
    iVar8 = iVar8 + 0x118;
    if (iVar8 == 0x348) {
      return;
    }
  } while( true );
}


