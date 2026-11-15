//  @ 0xc08f854  (thumb)

undefined4 FUN_0c08f854(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *unaff_r4;
  undefined4 unaff_r5;
  uint uVar9;
  int unaff_r7;
  
  if (param_1 == 0xa000) {
    iVar2 = func_0x0c2fff50();
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    if (0xfe < iVar2) {
      iVar2 = 0xff;
    }
    *(undefined1 *)(unaff_r7 + 0x70 + iVar2) = 0;
    uVar7 = func_0x0c434888(unaff_r7 + 0x70);
    if ((uVar7 < 100) || (-1 < unaff_r4[4] << 0x1f)) {
      func_0x0c0669c8((int)unaff_r4 + 0xb1,unaff_r7 + 0x70,100);
      if (unaff_r4[0x86] != 0) {
        func_0x0c070790();
      }
      unaff_r4[0x86] = 0;
    }
    else {
      iVar2 = func_0x0c06756c(unaff_r7 + 0x70);
      unaff_r4[0x86] = iVar2;
      func_0x0c0669b4((int)unaff_r4 + 0xb1,0x2c623a30);
    }
  }
  if (unaff_r4[4] << 0x1e < 0) {
    FUN_0c08ec30();
  }
  if (unaff_r4[4] << 0x1f < 0) {
    if (unaff_r4[0x86] != 0) {
      *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(unaff_r4 + 0x2c);
      uVar5 = FUN_0c08e9c8();
      *(undefined1 *)(unaff_r4 + 0x2c) = 0x4b;
      uVar7 = func_0x0c434888(unaff_r4[0x86]);
      func_0x0c4523f8();
      func_0x0c08a380();
      iVar2 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2]);
      if (iVar2 != 0x200) goto LAB_0c08f964;
      uVar9 = uVar7 >> 9;
      if ((uVar7 & 0x1ff) != 0) {
        uVar9 = uVar9 + 1;
      }
      iVar3 = unaff_r4[0x86];
      for (; 1 < (int)uVar9; uVar9 = uVar9 - 1) {
        iVar2 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],iVar3,0x200);
        if (iVar2 != 0x200) goto LAB_0c08f964;
        iVar3 = iVar3 + 0x200;
      }
      func_0x0c4349c0(unaff_r7 + 0x170,0,0x200);
      uVar6 = func_0x0c434888(iVar3);
      func_0x0c4349f0(unaff_r7 + 0x170,iVar3,uVar6);
      iVar2 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],unaff_r7 + 0x170,0x200);
      if (iVar2 != 0x200) goto LAB_0c08f964;
      *(char *)(unaff_r4 + 0x2c) = (char)*(undefined4 *)(unaff_r7 + 4);
      func_0x0c4523f8(uVar5);
      if (-1 < unaff_r4[4] << 0x1f) goto LAB_0c08f880;
    }
    if (unaff_r4[0x85] != 0) {
      *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(unaff_r4 + 0x2c);
      uVar5 = FUN_0c08e9c8();
      *(undefined1 *)(unaff_r4 + 0x2c) = 0x4c;
      uVar7 = func_0x0c434888(unaff_r4[0x85]);
      func_0x0c4523f8();
      func_0x0c08a380();
      iVar2 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2]);
      if (iVar2 != 0x200) goto LAB_0c08f964;
      uVar9 = uVar7 >> 9;
      if ((uVar7 & 0x1ff) != 0) {
        uVar9 = uVar9 + 1;
      }
      iVar3 = unaff_r4[0x85];
      for (; 1 < (int)uVar9; uVar9 = uVar9 - 1) {
        iVar2 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],iVar3,0x200);
        if (iVar2 != 0x200) goto LAB_0c08f964;
        iVar3 = iVar3 + 0x200;
      }
      func_0x0c4349c0(unaff_r7 + 0x170,0,0x200);
      uVar6 = func_0x0c434888(iVar3);
      func_0x0c4349f0(unaff_r7 + 0x170,iVar3,uVar6);
      iVar2 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],unaff_r7 + 0x170,0x200);
      if (iVar2 != 0x200) goto LAB_0c08f964;
      *(char *)(unaff_r4 + 0x2c) = (char)*(undefined4 *)(unaff_r7 + 4);
      func_0x0c4523f8(uVar5);
    }
  }
LAB_0c08f880:
  func_0x0c08a380();
  iVar2 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2]);
  if (iVar2 == 0x200) {
    cVar1 = (char)unaff_r4[0x2c];
    if (((cVar1 != '0') && (cVar1 != '\0')) && (cVar1 != '7')) {
      uVar7 = FUN_0c08e9c8();
      if ((uVar7 & 0xf000) != 0x8000) {
        return unaff_r5;
      }
      if ((char)unaff_r4[0x2c] == '1') {
        return unaff_r5;
      }
    }
    iVar2 = func_0x0c2fe30c();
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    iVar3 = FUN_0c08e9c8();
    do {
      if (iVar3 < 0x201) {
        if (0 < iVar3) {
          iVar4 = func_0x0c2ff458(iVar2,unaff_r7 + 0x170,iVar3);
          if (iVar4 == -1) {
LAB_0c08faf0:
            unaff_r5 = 0xffffffff;
          }
          else {
            func_0x0c4349c0(unaff_r7 + 0x170 + iVar3,0,0x200 - iVar3);
            iVar3 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],unaff_r7 + 0x170,0x200);
            unaff_r5 = 0xffffffff;
            if (iVar3 != -1) {
              unaff_r5 = 0;
            }
          }
        }
        func_0x0c2fdba4(iVar2);
        return unaff_r5;
      }
      iVar4 = func_0x0c2ff458(iVar2,unaff_r7 + 0x170,0x200);
      if (iVar4 != 0x200) {
        if (iVar4 != -1) {
          puVar8 = (undefined4 *)func_0x0c064120();
          *puVar8 = 0x16;
        }
        goto LAB_0c08faf0;
      }
      iVar4 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],unaff_r7 + 0x170);
      if (iVar4 == -1) goto LAB_0c08faf0;
      iVar3 = iVar3 + -0x200;
    } while( true );
  }
LAB_0c08f964:
  if (iVar2 != -1) {
    puVar8 = (undefined4 *)func_0x0c064120();
    *puVar8 = 0x16;
  }
  return 0xffffffff;
}


