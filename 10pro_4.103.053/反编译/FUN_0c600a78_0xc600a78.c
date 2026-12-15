// FUN_0c600a78 @ 0xc600a78  (thumb)

void FUN_0c600a78(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  undefined4 in_stack_ffffffd8;
  undefined1 uVar13;
  
  iVar3 = func_0x0c597298();
  if ((iVar3 == 0) || (cVar1 = func_0x0c596100(iVar3,0,0x27), cVar1 != '\x01')) {
    iVar3 = 0x13c;
  }
  else {
    iVar3 = 0;
  }
  iVar4 = func_0x0c596de8(param_1);
  if ((iVar4 != 0x14) || (iVar4 = func_0x0c596fa0(param_1), iVar4 != 0x6e)) {
    func_0x0c596248(param_1,0x14,0x6e);
  }
  iVar4 = func_0x0c5967c8(param_1);
  if ((iVar4 != iVar3) || (iVar4 = func_0x0c597850(param_1), iVar4 != 0xb9)) {
    func_0x0c597290(param_1,1,0);
    func_0x0c595e38(param_1,iVar3,0xb9);
  }
  iVar3 = func_0x0c596478(param_1);
  if (iVar3 != 0) {
    iVar4 = -1;
    bVar8 = 0;
    iVar7 = 0;
    do {
      iVar9 = iVar7;
      uVar5 = func_0x0c597210(param_1,iVar9);
      bVar2 = func_0x0c596100(uVar5,0,0x1d);
      if (bVar8 < bVar2) {
        iVar4 = iVar9;
        bVar8 = bVar2;
      }
      iVar7 = iVar9 + 1;
    } while (iVar3 != iVar9 + 1);
    if ((iVar4 < 0) || (bVar8 < 0xb2)) {
      iVar4 = 4;
      iVar3 = 0;
      do {
        uVar13 = (undefined1)((uint)in_stack_ffffffd8 >> 0x18);
        uVar5 = func_0x0c597210(param_1,iVar3);
        iVar7 = func_0x0c596de8();
        if ((iVar7 == 0xc) && (iVar7 = func_0x0c596fa0(uVar5), iVar7 == 0xc)) {
          iVar7 = func_0x0c5967c8(uVar5);
          if (iVar7 != 4) goto LAB_0c600c32;
LAB_0c600cca:
          iVar7 = func_0x0c597850(uVar5);
          if (iVar4 != iVar7) goto LAB_0c600c32;
        }
        else {
          func_0x0c596248(uVar5,0xc);
          iVar7 = func_0x0c5967c8(uVar5);
          if (iVar7 == 4) goto LAB_0c600cca;
LAB_0c600c32:
          func_0x0c595e38(uVar5,4,iVar4);
        }
        func_0x0c597238(uVar5,0x7fff,0);
        func_0x0c597288(uVar5,0);
        func_0x0c597110(uVar5,0);
        func_0x0c5975c0(uVar5,0);
        func_0x0c595bc8(uVar5,0);
        func_0x0c596568(uVar5,0);
        func_0x0c595d88(uVar5,0);
        in_stack_ffffffd8 = CONCAT13(uVar13,0xffffff);
        func_0x0c5964d0(uVar5,in_stack_ffffffd8,0);
        bVar12 = iVar3 != iVar9;
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x12;
      } while (bVar12);
    }
    else {
      iVar3 = 0;
      do {
        uVar13 = (undefined1)((uint)in_stack_ffffffd8 >> 0x18);
        uVar5 = func_0x0c597210(param_1,iVar3);
        iVar7 = func_0x0c596de8();
        iVar11 = iVar3 * 0x12 + 4;
        if ((iVar7 == 0xc) && (iVar7 = func_0x0c596fa0(uVar5), iVar7 == 0xc)) {
          iVar7 = func_0x0c5967c8(uVar5);
          if (iVar7 != 4) goto LAB_0c600b38;
LAB_0c600c00:
          iVar7 = func_0x0c597850(uVar5);
          if (iVar7 != iVar11) goto LAB_0c600b38;
        }
        else {
          func_0x0c596248(uVar5,0xc);
          iVar7 = func_0x0c5967c8(uVar5);
          if (iVar7 == 4) goto LAB_0c600c00;
LAB_0c600b38:
          func_0x0c595e38(uVar5,4,iVar11);
        }
        func_0x0c597238(uVar5,0x7fff,0);
        func_0x0c597288(uVar5,0);
        func_0x0c597110(uVar5,0);
        func_0x0c5975c0(uVar5,0);
        func_0x0c595bc8(uVar5,0);
        func_0x0c596568(uVar5,0);
        func_0x0c595d88(uVar5,0);
        in_stack_ffffffd8 = CONCAT13(uVar13,0xffffff);
        func_0x0c5964d0(uVar5,in_stack_ffffffd8,0);
        uVar6 = func_0x0c596100(uVar5,0,0x1d);
        if (iVar4 == iVar3) {
          uVar10 = 0xff;
        }
        else {
          uVar10 = 0x3f;
        }
        if (uVar10 != (uVar6 & 0xff)) {
          func_0x0c596f60(uVar5,uVar10,0,uVar6 & 0xff,in_stack_ffffffd8,uVar6);
        }
        bVar12 = iVar9 != iVar3;
        iVar3 = iVar3 + 1;
      } while (bVar12);
    }
  }
  return;
}


