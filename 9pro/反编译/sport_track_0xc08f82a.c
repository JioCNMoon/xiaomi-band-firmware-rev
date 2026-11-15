// sport_track @ 0xc08f82a  (thumb)

undefined4 sport_track(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  uint uVar7;
  int unaff_r7;
  int unaff_r8;
  int iVar8;
  
  param_4 = param_4 & 0x900000;
  if (param_3 == 0) {
    if (0x61 < (int)unaff_r4) {
      uVar2 = FUN_0c08e9c8();
      if ((uVar2 & 0xf000) == 0xa000) {
        iVar3 = func_0x0c2fff50();
        if (iVar3 == -1) {
          return 0xffffffff;
        }
        if (0xfe < iVar3) {
          iVar3 = 0xff;
        }
        *(undefined1 *)(unaff_r7 + 0x70 + iVar3) = 0;
        uVar2 = func_0x0c434888(unaff_r7 + 0x70);
        if ((uVar2 < 100) || (-1 < unaff_r4[4] << 0x1f)) {
          func_0x0c0669c8((int)unaff_r4 + 0xb1,unaff_r7 + 0x70,100);
          if (unaff_r4[0x86] != 0) {
            func_0x0c070790();
          }
          unaff_r4[0x86] = 0;
        }
        else {
          iVar3 = func_0x0c06756c(unaff_r7 + 0x70);
          unaff_r4[0x86] = iVar3;
          func_0x0c0669b4((int)unaff_r4 + 0xb1,0x2c623a30);
        }
      }
      if (unaff_r4[4] << 0x1e < 0) {
        FUN_0c08ec30();
      }
      if (unaff_r4[4] << 0x1f < 0) {
        if (unaff_r4[0x86] != 0) {
          *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(unaff_r4 + 0x2c);
          uVar4 = FUN_0c08e9c8();
          *(undefined1 *)(unaff_r4 + 0x2c) = 0x4b;
          uVar2 = func_0x0c434888(unaff_r4[0x86]);
          func_0x0c4523f8();
          func_0x0c08a380();
          iVar3 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2]);
          if (iVar3 != 0x200) goto LAB_0c08f964;
          uVar7 = uVar2 >> 9;
          if ((uVar2 & 0x1ff) != 0) {
            uVar7 = uVar7 + 1;
          }
          iVar8 = unaff_r4[0x86];
          for (; 1 < (int)uVar7; uVar7 = uVar7 - 1) {
            iVar3 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],iVar8,0x200);
            if (iVar3 != 0x200) goto LAB_0c08f964;
            iVar8 = iVar8 + 0x200;
          }
          func_0x0c4349c0(unaff_r7 + 0x170,0,0x200);
          uVar5 = func_0x0c434888(iVar8);
          func_0x0c4349f0(unaff_r7 + 0x170,iVar8,uVar5);
          iVar3 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],unaff_r7 + 0x170,0x200);
          if (iVar3 != 0x200) goto LAB_0c08f964;
          *(char *)(unaff_r4 + 0x2c) = (char)*(undefined4 *)(unaff_r7 + 4);
          func_0x0c4523f8(uVar4);
          if (-1 < unaff_r4[4] << 0x1f) goto LAB_0c08f880;
        }
        param_4 = unaff_r4[0x85];
        goto LAB_0c08f87c;
      }
      goto LAB_0c08f880;
    }
  }
  else {
LAB_0c08f87c:
    if (param_4 != 0) {
      *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(unaff_r4 + 0x2c);
      uVar4 = FUN_0c08e9c8();
      *(undefined1 *)(unaff_r4 + 0x2c) = 0x4c;
      uVar2 = func_0x0c434888(unaff_r4[0x85]);
      func_0x0c4523f8();
      func_0x0c08a380();
      iVar3 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2]);
      if (iVar3 != 0x200) goto LAB_0c08f964;
      uVar7 = uVar2 >> 9;
      if ((uVar2 & 0x1ff) != 0) {
        uVar7 = uVar7 + 1;
      }
      iVar8 = unaff_r4[0x85];
      for (; 1 < (int)uVar7; uVar7 = uVar7 - 1) {
        iVar3 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],iVar8,0x200);
        if (iVar3 != 0x200) goto LAB_0c08f964;
        iVar8 = iVar8 + 0x200;
      }
      func_0x0c4349c0(unaff_r7 + 0x170,0,0x200);
      uVar5 = func_0x0c434888(iVar8);
      func_0x0c4349f0(unaff_r7 + 0x170,iVar8,uVar5);
      iVar3 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],unaff_r7 + 0x170,0x200);
      if (iVar3 != 0x200) goto LAB_0c08f964;
      *(char *)(unaff_r4 + 0x2c) = (char)*(undefined4 *)(unaff_r7 + 4);
      func_0x0c4523f8(uVar4);
    }
LAB_0c08f880:
    func_0x0c08a380();
    iVar3 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2]);
    if (iVar3 != 0x200) {
LAB_0c08f964:
      if (iVar3 != -1) {
        puVar6 = (undefined4 *)func_0x0c064120();
        *puVar6 = 0x16;
      }
      return 0xffffffff;
    }
    cVar1 = (char)unaff_r4[0x2c];
    if (((cVar1 != '0') && (cVar1 != '\0')) && (cVar1 != '7')) {
      uVar2 = FUN_0c08e9c8();
      if ((uVar2 & 0xf000) != 0x8000) {
        return unaff_r5;
      }
      if ((char)unaff_r4[0x2c] == '1') {
        return unaff_r5;
      }
    }
    unaff_r8 = func_0x0c2fe30c();
    if (unaff_r8 == -1) {
      return 0xffffffff;
    }
    for (unaff_r6 = FUN_0c08e9c8(); 0x200 < unaff_r6; unaff_r6 = unaff_r6 + -0x200) {
      iVar3 = func_0x0c2ff458(unaff_r8,unaff_r7 + 0x170,0x200);
      if (iVar3 != 0x200) {
        if (iVar3 != -1) {
          puVar6 = (undefined4 *)func_0x0c064120();
          *puVar6 = 0x16;
        }
        goto LAB_0c08faf0;
      }
      iVar3 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],unaff_r7 + 0x170);
      if (iVar3 == -1) goto LAB_0c08faf0;
    }
    if (unaff_r6 < 1) goto LAB_0c08faf4;
  }
  iVar3 = func_0x0c2ff458(unaff_r8,unaff_r7 + 0x170,unaff_r6);
  if (iVar3 == -1) {
LAB_0c08faf0:
    unaff_r5 = 0xffffffff;
  }
  else {
    func_0x0c4349c0(unaff_r7 + 0x170 + unaff_r6,0,0x200 - unaff_r6);
    iVar3 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],unaff_r7 + 0x170,0x200);
    unaff_r5 = 0xffffffff;
    if (iVar3 != -1) {
      unaff_r5 = 0;
    }
  }
LAB_0c08faf4:
  func_0x0c2fdba4(unaff_r8);
  return unaff_r5;
}


