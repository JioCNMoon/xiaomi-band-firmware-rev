// FUN_0c08f800 @ 0xc08f800  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c08f800(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *unaff_r4;
  undefined4 unaff_r5;
  uint uVar10;
  int unaff_r7;
  
  *param_1 = param_4;
  iVar4 = FUN_0c08a2fc(0x100,_FUN_0c08f844);
  param_1[1] = iVar4;
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  iVar4 = FUN_0c08a330(unaff_r4[0x87],param_1);
  if (iVar4 == -1) {
    return 0xffffffff;
  }
  puVar2 = (undefined2 *)FUN_0c07110c(1,0x102);
  if (puVar2 == (undefined2 *)0x0) {
    return 0xffffffff;
  }
  *puVar2 = *(undefined2 *)(unaff_r7 + 0x14);
  FUN_0c068350(puVar2 + 1,0x100,0x2c64bb12);
  FUN_0c08a330(param_1[1],puVar2);
  if (((char)unaff_r4[0x2c] == '2') || (uVar3 = FUN_0c08e9c8(), (uVar3 & 0xf000) == 0xa000)) {
    iVar4 = FUN_0c2fff50();
    if (iVar4 == -1) {
      return 0xffffffff;
    }
    if (0xfe < iVar4) {
      iVar4 = 0xff;
    }
    *(undefined1 *)(unaff_r7 + 0x70 + iVar4) = 0;
    uVar3 = func_0x0c434888(unaff_r7 + 0x70);
    if ((uVar3 < 100) || (-1 < unaff_r4[4] << 0x1f)) {
      FUN_0c0669c8((int)unaff_r4 + 0xb1,unaff_r7 + 0x70,100);
      if (unaff_r4[0x86] != 0) {
        FUN_0c070790();
      }
      unaff_r4[0x86] = 0;
    }
    else {
      iVar4 = FUN_0c06756c(unaff_r7 + 0x70);
      unaff_r4[0x86] = iVar4;
      FUN_0c0669b4((int)unaff_r4 + 0xb1,0x2c623a30);
    }
  }
  if (unaff_r4[4] << 0x1e < 0) {
    FUN_0c08ec30();
  }
  if (unaff_r4[4] << 0x1f < 0) {
    if (unaff_r4[0x86] != 0) {
      *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(unaff_r4 + 0x2c);
      uVar7 = FUN_0c08e9c8();
      *(undefined1 *)(unaff_r4 + 0x2c) = 0x4b;
      uVar3 = func_0x0c434888(unaff_r4[0x86]);
      FUN_0c4523f8();
      FUN_0c08a380();
      iVar4 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2]);
      if (iVar4 != 0x200) goto LAB_0c08f964;
      uVar10 = uVar3 >> 9;
      if ((uVar3 & 0x1ff) != 0) {
        uVar10 = uVar10 + 1;
      }
      iVar5 = unaff_r4[0x86];
      for (; 1 < (int)uVar10; uVar10 = uVar10 - 1) {
        iVar4 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],iVar5,0x200);
        if (iVar4 != 0x200) goto LAB_0c08f964;
        iVar5 = iVar5 + 0x200;
      }
      func_0x0c4349c0(unaff_r7 + 0x170,0,0x200);
      uVar8 = func_0x0c434888(iVar5);
      func_0x0c4349f0(unaff_r7 + 0x170,iVar5,uVar8);
      iVar4 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],unaff_r7 + 0x170,0x200);
      if (iVar4 != 0x200) goto LAB_0c08f964;
      *(char *)(unaff_r4 + 0x2c) = (char)*(undefined4 *)(unaff_r7 + 4);
      FUN_0c4523f8(uVar7);
      if (-1 < unaff_r4[4] << 0x1f) goto LAB_0c08f880;
    }
    if (unaff_r4[0x85] != 0) {
      *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(unaff_r4 + 0x2c);
      uVar7 = FUN_0c08e9c8();
      *(undefined1 *)(unaff_r4 + 0x2c) = 0x4c;
      uVar3 = func_0x0c434888(unaff_r4[0x85]);
      FUN_0c4523f8();
      FUN_0c08a380();
      iVar4 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2]);
      if (iVar4 != 0x200) goto LAB_0c08f964;
      uVar10 = uVar3 >> 9;
      if ((uVar3 & 0x1ff) != 0) {
        uVar10 = uVar10 + 1;
      }
      iVar5 = unaff_r4[0x85];
      for (; 1 < (int)uVar10; uVar10 = uVar10 - 1) {
        iVar4 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],iVar5,0x200);
        if (iVar4 != 0x200) goto LAB_0c08f964;
        iVar5 = iVar5 + 0x200;
      }
      func_0x0c4349c0(unaff_r7 + 0x170,0,0x200);
      uVar8 = func_0x0c434888(iVar5);
      func_0x0c4349f0(unaff_r7 + 0x170,iVar5,uVar8);
      iVar4 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],unaff_r7 + 0x170,0x200);
      if (iVar4 != 0x200) goto LAB_0c08f964;
      *(char *)(unaff_r4 + 0x2c) = (char)*(undefined4 *)(unaff_r7 + 4);
      FUN_0c4523f8(uVar7);
    }
  }
LAB_0c08f880:
  FUN_0c08a380();
  iVar4 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2]);
  if (iVar4 == 0x200) {
    cVar1 = (char)unaff_r4[0x2c];
    if (((cVar1 != '0') && (cVar1 != '\0')) && (cVar1 != '7')) {
      uVar3 = FUN_0c08e9c8();
      if ((uVar3 & 0xf000) != 0x8000) {
        return unaff_r5;
      }
      if ((char)unaff_r4[0x2c] == '1') {
        return unaff_r5;
      }
    }
    iVar4 = clearExcept();
    if (iVar4 == -1) {
      return 0xffffffff;
    }
    iVar5 = FUN_0c08e9c8();
    do {
      if (iVar5 < 0x201) {
        if (0 < iVar5) {
          iVar6 = FUN_0c2ff458(iVar4,unaff_r7 + 0x170,iVar5);
          if (iVar6 == -1) {
LAB_0c08faf0:
            unaff_r5 = 0xffffffff;
          }
          else {
            func_0x0c4349c0(unaff_r7 + 0x170 + iVar5,0,0x200 - iVar5);
            iVar5 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],unaff_r7 + 0x170,0x200);
            unaff_r5 = 0xffffffff;
            if (iVar5 != -1) {
              unaff_r5 = 0;
            }
          }
        }
        FUN_0c2fdba4(iVar4);
        return unaff_r5;
      }
      iVar6 = FUN_0c2ff458(iVar4,unaff_r7 + 0x170,0x200);
      if (iVar6 != 0x200) {
        if (iVar6 != -1) {
          puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          *puVar9 = 0x16;
        }
        goto LAB_0c08faf0;
      }
      iVar6 = (**(code **)(*unaff_r4 + 0xc))(unaff_r4[2],unaff_r7 + 0x170);
      if (iVar6 == -1) goto LAB_0c08faf0;
      iVar5 = iVar5 + -0x200;
    } while( true );
  }
LAB_0c08f964:
  if (iVar4 != -1) {
    puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar9 = 0x16;
  }
  return 0xffffffff;
}


