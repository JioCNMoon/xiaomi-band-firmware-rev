//  @ 0xc08f4d0  (thumb)

undefined4 FUN_0c08f4d0(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uStack_398;
  int *piStack_394;
  undefined4 uStack_390;
  undefined2 uStack_38c;
  uint uStack_388;
  short sStack_382;
  short sStack_380;
  uint uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_360;
  undefined1 auStack_330 [256];
  undefined2 auStack_230 [258];
  
  iVar2 = func_0x0c2ffc56();
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  piVar14 = param_1 + 5;
  func_0x0c4349c0(piVar14,0,0x208);
  uVar10 = uStack_388 & 0xf000;
  if (uVar10 == 0xa000) {
    uVar9 = 0x32;
LAB_0c08f52a:
    *(undefined1 *)(param_1 + 0x2c) = uVar9;
  }
  else {
    if (uVar10 == 0x8000) {
      uVar9 = 0x30;
      goto LAB_0c08f52a;
    }
    if (uVar10 == 0x4000) {
      uVar9 = 0x35;
      goto LAB_0c08f52a;
    }
    if (uVar10 == 0x2000) {
      uVar9 = 0x33;
      goto LAB_0c08f52a;
    }
    if (uVar10 == 0x6000) {
      uVar9 = 0x34;
      goto LAB_0c08f52a;
    }
    if ((uVar10 == 0x1000) || (uVar10 == 0xc000)) {
      uVar9 = 0x36;
      goto LAB_0c08f52a;
    }
  }
  if ((uStack_388 & 0xb000) == 0x2000) {
    func_0x0c068350((int)param_1 + 0x15d,8,0x2c62326f,6,(uStack_37c << 0x10) >> 0x18);
    func_0x0c068350((int)param_1 + 0x165,8,0x2c62326f,6,uStack_37c & 0xff);
  }
  puVar3 = (undefined4 *)func_0x0c064830((int)sStack_382);
  if (puVar3 != (undefined4 *)0x0) {
    func_0x0c0669c8((int)param_1 + 0x11d,*puVar3,0x20);
  }
  func_0x0c068350(param_1 + 0x20,8,0x2c62326f,6,(int)sStack_382);
  if ((sStack_380 == 0) && (puVar3 = (undefined4 *)func_0x0c45efb0(), puVar3 != (undefined4 *)0x0))
  {
    func_0x0c0669c8((int)param_1 + 0x13d,*puVar3,0x20);
  }
  func_0x0c068350(param_1 + 0x22,8,0x2c62326f,6,(int)sStack_380);
  piVar8 = param_1 + 0x1e;
  uVar10 = uStack_388;
  if ((uStack_388 & 0xf000) == 0xc000) {
    uVar10 = uStack_388 & 0xffff3fff | 0x1000;
  }
  func_0x0c068350(piVar8,8,0x2c62326f,6,uVar10);
  func_0x0c4523f8(uStack_360,param_1 + 0x27);
  piVar13 = param_1 + 0x24;
  if ((uStack_388 & 0xf000) != 0x8000) {
    uStack_378 = 0;
  }
  func_0x0c4523f8(uStack_378,piVar13);
  puVar4 = auStack_230;
  if (param_3 == 0) {
    param_3 = param_2;
  }
  auStack_230[0] = 0;
  if (param_1[0x85] != 0) {
    func_0x0c070790();
  }
  param_1[0x85] = 0;
  iVar2 = func_0x0c434888(param_3);
  if ((*(char *)(iVar2 + param_3 + -1) != '/') &&
     ((((char)param_1[0x2c] == '5' || (uVar10 = FUN_0c08e9c8(piVar8), (uVar10 & 0xf000) == 0x4000))
      || (((char)param_1[0x2c] == '\0' &&
          ((iVar2 = func_0x0c434888(piVar14), iVar2 != 0 &&
           (iVar2 = func_0x0c434888(piVar14), *(char *)((int)param_1 + iVar2 + 0x13) == '/'))))))))
  {
    func_0x0c0669b4(puVar4,0x2c65f041);
  }
  uVar10 = func_0x0c434888(param_3);
  if ((uVar10 < 100) || (-1 < param_1[4] << 0x1f)) {
    uVar10 = func_0x0c434888(param_3);
    if (uVar10 < 0x65) {
      func_0x0c068350(piVar14,100,0x2c77db45,param_3,puVar4);
    }
    else {
      iVar2 = func_0x0c434888(param_3);
      iVar2 = func_0x0c0667a4(iVar2 + -0x65 + param_3,0x2f);
      if (iVar2 == 0) {
        func_0x0c06a09c(0x2c623a15,param_3);
      }
      else {
        func_0x0c068350(piVar14,100,0x2c77db45,iVar2 + 1,puVar4);
        iVar2 = iVar2 - param_3;
        if (0x99 < iVar2) {
          iVar2 = 0x9a;
        }
        func_0x0c068350((int)param_1 + 0x16d,iVar2 + 1,0x2c64bb12,param_3,puVar4);
      }
    }
  }
  else {
    iVar2 = func_0x0c06756c();
    param_1[0x85] = iVar2;
    func_0x0c4349f0(piVar14,iVar2,100);
  }
  uStack_398 = 0xffffffff;
  piStack_394 = (int *)0x0;
  iVar2 = func_0x0c089cbc(param_1[0x87],&uStack_398,&uStack_390,&UNK_0c10f413);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)func_0x0c07110c(1,8);
    *puVar3 = uStack_390;
    iVar2 = func_0x0c08a2fc(0x100,&UNK_0c109bc1);
    puVar3[1] = iVar2;
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar2 = func_0x0c08a330(param_1[0x87],puVar3);
    if (iVar2 == -1) {
      return 0xffffffff;
    }
  }
  else {
    puVar3 = (undefined4 *)*piStack_394;
  }
  puVar4 = (undefined2 *)func_0x0c07110c(1,0x102);
  if (puVar4 == (undefined2 *)0x0) {
    return 0xffffffff;
  }
  *puVar4 = uStack_38c;
  func_0x0c068350(puVar4 + 1,0x100,0x2c64bb12,param_3);
  func_0x0c08a330(puVar3[1],puVar4);
  if (((char)param_1[0x2c] == '2') || (uVar10 = FUN_0c08e9c8(piVar8), (uVar10 & 0xf000) == 0xa000))
  {
    iVar2 = func_0x0c2fff50(param_2,auStack_330,0x100);
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    if (0xfe < iVar2) {
      iVar2 = 0xff;
    }
    auStack_330[iVar2] = 0;
    uVar10 = func_0x0c434888(auStack_330);
    if ((uVar10 < 100) || (-1 < param_1[4] << 0x1f)) {
      func_0x0c0669c8((int)param_1 + 0xb1,auStack_330,100);
      if (param_1[0x86] != 0) {
        func_0x0c070790();
      }
      param_1[0x86] = 0;
    }
    else {
      iVar2 = func_0x0c06756c(auStack_330);
      param_1[0x86] = iVar2;
      func_0x0c0669b4((int)param_1 + 0xb1,0x2c623a30);
    }
  }
  if (param_1[4] << 0x1e < 0) {
    FUN_0c08ec30(param_1);
  }
  if (param_1[4] << 0x1f < 0) {
    if (param_1[0x86] != 0) {
      iVar2 = param_1[0x2c];
      uVar11 = FUN_0c08e9c8(piVar13);
      *(undefined1 *)(param_1 + 0x2c) = 0x4b;
      uVar10 = func_0x0c434888(param_1[0x86]);
      func_0x0c4523f8(uVar10,piVar13);
      func_0x0c08a380(param_1);
      iVar5 = (**(code **)(*param_1 + 0xc))(param_1[2],piVar14,0x200);
      if (iVar5 != 0x200) goto LAB_0c08f964;
      uVar12 = uVar10 >> 9;
      if ((uVar10 & 0x1ff) != 0) {
        uVar12 = uVar12 + 1;
      }
      iVar6 = param_1[0x86];
      for (; 1 < (int)uVar12; uVar12 = uVar12 - 1) {
        iVar5 = (**(code **)(*param_1 + 0xc))(param_1[2],iVar6,0x200);
        if (iVar5 != 0x200) goto LAB_0c08f964;
        iVar6 = iVar6 + 0x200;
      }
      func_0x0c4349c0(auStack_230,0,0x200);
      uVar7 = func_0x0c434888(iVar6);
      func_0x0c4349f0(auStack_230,iVar6,uVar7);
      iVar5 = (**(code **)(*param_1 + 0xc))(param_1[2],auStack_230,0x200);
      if (iVar5 != 0x200) goto LAB_0c08f964;
      *(char *)(param_1 + 0x2c) = (char)iVar2;
      func_0x0c4523f8(uVar11,piVar13);
      if (-1 < param_1[4] << 0x1f) goto LAB_0c08f880;
    }
    if (param_1[0x85] != 0) {
      iVar2 = param_1[0x2c];
      uVar11 = FUN_0c08e9c8(piVar13);
      *(undefined1 *)(param_1 + 0x2c) = 0x4c;
      uVar10 = func_0x0c434888(param_1[0x85]);
      func_0x0c4523f8(uVar10,piVar13);
      func_0x0c08a380(param_1);
      iVar5 = (**(code **)(*param_1 + 0xc))(param_1[2],piVar14,0x200);
      if (iVar5 != 0x200) goto LAB_0c08f964;
      uVar12 = uVar10 >> 9;
      if ((uVar10 & 0x1ff) != 0) {
        uVar12 = uVar12 + 1;
      }
      iVar6 = param_1[0x85];
      for (; 1 < (int)uVar12; uVar12 = uVar12 - 1) {
        iVar5 = (**(code **)(*param_1 + 0xc))(param_1[2],iVar6,0x200);
        if (iVar5 != 0x200) goto LAB_0c08f964;
        iVar6 = iVar6 + 0x200;
      }
      func_0x0c4349c0(auStack_230,0,0x200);
      uVar7 = func_0x0c434888(iVar6);
      func_0x0c4349f0(auStack_230,iVar6,uVar7);
      iVar5 = (**(code **)(*param_1 + 0xc))(param_1[2],auStack_230,0x200);
      if (iVar5 != 0x200) goto LAB_0c08f964;
      *(char *)(param_1 + 0x2c) = (char)iVar2;
      func_0x0c4523f8(uVar11,piVar13);
    }
  }
LAB_0c08f880:
  func_0x0c08a380(param_1);
  iVar5 = (**(code **)(*param_1 + 0xc))(param_1[2],piVar14,0x200);
  if (iVar5 == 0x200) {
    cVar1 = (char)param_1[0x2c];
    uVar11 = 0;
    if (((cVar1 != '0') && (cVar1 != '\0')) && (cVar1 != '7')) {
      uVar10 = FUN_0c08e9c8(piVar8);
      if ((uVar10 & 0xf000) != 0x8000) {
        return 0;
      }
      if ((char)param_1[0x2c] == '1') {
        return 0;
      }
    }
    iVar2 = func_0x0c2fe30c(param_2,1);
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    iVar5 = FUN_0c08e9c8(piVar13);
    do {
      if (iVar5 < 0x201) {
        if (0 < iVar5) {
          iVar6 = func_0x0c2ff458(iVar2,auStack_230,iVar5);
          if (iVar6 == -1) {
LAB_0c08faf0:
            uVar11 = 0xffffffff;
          }
          else {
            func_0x0c4349c0((int)auStack_230 + iVar5,0,0x200 - iVar5);
            iVar5 = (**(code **)(*param_1 + 0xc))(param_1[2],auStack_230,0x200);
            uVar11 = 0xffffffff;
            if (iVar5 != -1) {
              uVar11 = 0;
            }
          }
        }
        func_0x0c2fdba4(iVar2);
        return uVar11;
      }
      iVar6 = func_0x0c2ff458(iVar2,auStack_230,0x200);
      if (iVar6 != 0x200) {
        if (iVar6 != -1) {
          puVar3 = (undefined4 *)func_0x0c064120();
          *puVar3 = 0x16;
        }
        goto LAB_0c08faf0;
      }
      iVar6 = (**(code **)(*param_1 + 0xc))(param_1[2],auStack_230);
      if (iVar6 == -1) goto LAB_0c08faf0;
      iVar5 = iVar5 + -0x200;
    } while( true );
  }
LAB_0c08f964:
  if (iVar5 != -1) {
    puVar3 = (undefined4 *)func_0x0c064120();
    *puVar3 = 0x16;
  }
  return 0xffffffff;
}


