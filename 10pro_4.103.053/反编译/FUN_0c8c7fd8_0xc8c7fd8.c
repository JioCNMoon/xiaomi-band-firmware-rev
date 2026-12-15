// FUN_0c8c7fd8 @ 0xc8c7fd8  (thumb)

int FUN_0c8c7fd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  uint uStack_124;
  uint uStack_120;
  
  if (param_5 == 0) {
    FUN_0ca4ef40(3,0,0x2ccca614,0x2cc66bd0,0x2cdfeaa0);
    return 0;
  }
  iVar2 = func_0x0c595fc8(0x2cdfeae0,param_1);
  func_0x0c596460();
  *(undefined4 *)(iVar2 + 0x70) = param_4;
  *(undefined4 *)(iVar2 + 0x74) = param_7;
  *(int *)(iVar2 + 0x6c) = param_5;
  *(undefined4 *)(iVar2 + 0x34) = param_3;
  if (*(char *)(param_5 + 0x1c) == '\0') {
    iVar3 = func_0x0c597170(iVar2);
    func_0x0c5964c0(iVar3,*(undefined4 *)(param_5 + 0x24));
    func_0x0c596670(iVar3,*(undefined4 *)(param_5 + 0x28));
    func_0x0c595d58(iVar3,*(undefined4 *)(param_5 + 0x10),0);
    uStack_12c = CONCAT22(CONCAT11(uStack_12c._3_1_,*(undefined1 *)(param_5 + 0x1a)),
                          *(undefined2 *)(param_5 + 0x18));
    func_0x0c5966a0(iVar3,uStack_12c,0);
    func_0x0c596868(iVar3,*(undefined1 *)(param_5 + 0x14),0);
    func_0x0c595b38(iVar3,*(undefined1 *)(param_5 + 0x1d),0);
    func_0x0c596d20(iVar3,(int)*(char *)(param_5 + 0x1f),0);
    func_0x0c597100(iVar3,(int)*(short *)(param_5 + 0x2c),0);
    func_0x0c596ca0(iVar3,*(undefined1 *)(param_5 + 0x1e));
    iVar4 = *(int *)(param_5 + 0x24);
    if (iVar4 == 0x200007d1) {
LAB_0c8c853a:
      iVar4 = 0;
    }
    else if (*(char *)(param_5 + 0x1d) == '\x02') {
      iVar4 = iVar4 / 2;
    }
    else {
      if (*(char *)(param_5 + 0x1d) != '\x03') goto LAB_0c8c853a;
      iVar4 = iVar4 + -1;
    }
    func_0x0c5972b8(iVar2,iVar4,0);
    func_0x0c596838(iVar2,(int)*(short *)(param_5 + 0x2e),0);
LAB_0c8c81f4:
    if (iVar3 != 0) {
      func_0x0c5964b8(iVar3,2);
    }
    *(int *)(iVar2 + 0x38) = iVar3;
    cVar8 = *(char *)(param_5 + 0x3d);
    param_4 = *(undefined4 *)(iVar2 + 0x70);
  }
  else {
    if (*(char *)(param_5 + 0x1c) == '\x01') {
      iVar3 = FUN_0c87c9d0(iVar2);
      FUN_0c87c9ec(iVar3,*(undefined4 *)(param_5 + 0x10));
      FUN_0c87cc34(iVar3,1);
      uStack_130 = CONCAT22(CONCAT11(uStack_130._3_1_,*(undefined1 *)(param_5 + 0x1a)),
                            *(undefined2 *)(param_5 + 0x18));
      FUN_0c87ca24(iVar3,uStack_130);
      FUN_0c87ca40(iVar3,*(undefined1 *)(param_5 + 0x14));
      FUN_0c87cbf0(iVar3,*(undefined1 *)(param_5 + 0x1d));
      FUN_0c87ca58(iVar3,(int)*(char *)(param_5 + 0x1f));
      FUN_0c87ca90(iVar3,(int)*(short *)(param_5 + 0x24));
      uVar12 = (uint)*(byte *)(param_5 + 0x2a);
      if (uVar12 != 1) {
        uVar12 = (uint)(uVar12 == 2) << 1;
      }
      FUN_0c87cc14(iVar3,uVar12);
      FUN_0c87cba8(iVar3,(int)(short)(*(short *)(param_5 + 0x26) / 10 + -0x5a));
      FUN_0c87cbd4(iVar3,(int)(*(short *)(param_5 + 0x28) / 10));
      goto LAB_0c8c81f4;
    }
    *(undefined4 *)(iVar2 + 0x38) = 0;
    cVar8 = *(char *)(param_5 + 0x3d);
  }
  if (cVar8 == '\0') {
    uStack_128 = (uint)*(byte *)(param_5 + 0x30);
    *(byte *)(iVar2 + 0x60) = *(byte *)(param_5 + 0x30);
    if (uStack_128 == 0) {
      uStack_124 = uStack_128;
      uStack_120 = uStack_128;
      FUN_0c8c7cc8(iVar2,0,0,0,0);
      return iVar2;
    }
    iVar3 = ps_record_2(0xc);
    *(int *)(iVar2 + 0x68) = iVar3;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccca634,0x2cc66bd0,0x2cdfea94);
      return iVar2;
    }
    iVar4 = ps_record_2(*(undefined1 *)(param_5 + 0x30),4);
    *(int *)(iVar2 + 100) = iVar4;
    if (iVar4 == 0) {
      FUN_0ca57f88(iVar3);
      *(undefined4 *)(iVar2 + 0x68) = 0;
      FUN_0ca4ef40(3,0,0x2ccca65c,0x2cc66bd0,0x2cdfea94);
      return iVar2;
    }
    iVar3 = 0;
    if (*(char *)(param_5 + 0x30) == '\0') {
LAB_0c8c8110:
      iVar3 = 0;
      uStack_128 = 0;
      uStack_124 = 0;
      uStack_120 = 0;
      FUN_0c8c7cc8(iVar2,0,0,0,0);
      if (*(char *)(param_5 + 0x30) == '\0') {
        return iVar2;
      }
      do {
        FUN_0c8b8450(param_4,*(undefined2 *)(*(int *)(param_5 + 0x34) + iVar3 * 4),iVar2,0xc8c7cc9,0
                     ,0);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(byte *)(param_5 + 0x30));
      return iVar2;
    }
    do {
      *(undefined4 *)(iVar4 + iVar3 * 4) = *(undefined4 *)(*(int *)(param_5 + 0x34) + iVar3 * 4);
      iVar4 = FUN_0c8b86f8(*(undefined2 *)(*(int *)(iVar2 + 100) + iVar3 * 4));
      iVar9 = *(int *)(iVar2 + 0x68);
      iVar17 = iVar9 + iVar3 * 0xc;
      if (*(char *)(iVar4 + 8) == '\0') {
        *(undefined1 *)(iVar9 + iVar3 * 0xc) = 0;
        *(undefined4 *)(iVar17 + 4) = *(undefined4 *)(iVar4 + 4);
        *(undefined1 *)(iVar17 + 8) = *(undefined1 *)(iVar4 + 10);
        *(undefined1 *)(iVar17 + 9) = *(undefined1 *)(iVar4 + 9);
LAB_0c8c807e:
        if ((int)(uint)*(byte *)(param_5 + 0x30) <= iVar3 + 1) goto LAB_0c8c8110;
      }
      else {
        if (*(char *)(iVar4 + 8) != '\x01') goto LAB_0c8c807e;
        *(undefined1 *)(iVar9 + iVar3 * 0xc) = 1;
        *(undefined1 *)(iVar17 + 8) = *(undefined1 *)(iVar4 + 10);
        *(undefined1 *)(iVar17 + 9) = *(undefined1 *)(iVar4 + 9);
        if (*(int *)(iVar17 + 4) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(iVar17 + 4) = 0;
        }
        iVar9 = func_0x0c5975d8(*(undefined4 *)(iVar4 + 4));
        iVar9 = ps_record_2(iVar9 + 1);
        *(int *)(iVar17 + 4) = iVar9;
        if (iVar9 == 0) {
          FUN_0ca4ef40(3,0,0x2ccca5d0,0x2cc66bd0,0x2cdfea94);
          goto LAB_0c8c807e;
        }
        uVar14 = *(undefined4 *)(iVar4 + 4);
        uVar5 = func_0x0c5975d8(uVar14);
        func_0x0c595e30(iVar9,uVar14,uVar5);
        if ((int)(uint)*(byte *)(param_5 + 0x30) <= iVar3 + 1) goto LAB_0c8c8110;
      }
      iVar3 = iVar3 + 1;
      iVar4 = *(int *)(iVar2 + 100);
    } while( true );
  }
  iVar3 = *(int *)(iVar2 + 0x6c);
  if ((((param_8 != 0) && (*(char *)(param_8 + 0x7c) != '\0')) &&
      (piVar15 = *(int **)(param_8 + 0x80), piVar15 != (int *)0x0)) && (0 < piVar15[1])) {
    iVar4 = 0;
    piVar7 = piVar15;
    do {
      piVar1 = piVar7 + 2;
      piVar7 = piVar7 + 5;
      if (*piVar1 == *(int *)(iVar2 + 0x34)) {
        iVar9 = piVar15[iVar4 * 5 + 5];
        if (iVar9 == 0) goto LAB_0c8c8284;
        iVar17 = 0;
        piVar7 = (int *)(piVar15[iVar4 * 5 + 6] + -4);
        goto LAB_0c8c8274;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != piVar15[1]);
  }
  cVar8 = *(char *)(iVar3 + 0x30);
  if (cVar8 == '\0') {
    uVar12 = (uint)*(byte *)(iVar3 + 0x44);
    if (uVar12 == 0) goto LAB_0c8c8592;
  }
  else {
    if ((cVar8 != '\x01') || (*(undefined2 **)(iVar3 + 0x34) == (undefined2 *)0x0)) {
      FUN_0ca4ef40(3,0,0x2ccca6e8,0x2cc66bd0,0x2cdfea64,cVar8);
      goto LAB_0c8c8592;
    }
    if (*(char *)(iVar3 + 0x44) == '\0') goto LAB_0c8c8592;
    iVar3 = FUN_0c8b86f8(**(undefined2 **)(iVar3 + 0x34));
    if (*(char *)(iVar3 + 8) != '\0') {
      FUN_0ca4ef40(3,0,0x2ccca710,0x2cc66bd0,0x2cdfea64);
      goto LAB_0c8c8592;
    }
    iVar3 = *(int *)(iVar2 + 0x6c);
    uVar12 = (uint)*(byte *)(iVar3 + 0x44);
  }
  if (*(undefined4 **)(iVar3 + 0x34) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x40) = **(undefined4 **)(iVar3 + 0x34);
  }
  iVar4 = ps_record_2(uVar12,4);
  *(int *)(iVar2 + 0x54) = iVar4;
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccca734,0x2cc66bd0,0x2cdfea18);
  }
  else {
    *(uint *)(iVar2 + 0x50) = uVar12;
    uVar10 = *(uint *)(iVar3 + 0x48);
    if (uVar12 != 0) {
      uVar16 = 0;
      uVar13 = uVar10;
      do {
        if (*(byte *)(iVar3 + 0x3c) + uVar10 <= uVar13) goto LAB_0c8c846a;
        iVar4 = func_0x0c5975d8(uVar13);
        iVar4 = ps_record_2(iVar4 + 1);
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2ccca75c,0x2cc66bd0,0x2cdfea18);
          goto LAB_0c8c846a;
        }
        iVar9 = func_0x0c5975d8(uVar13);
        func_0x0c595e30(iVar4,uVar13,iVar9 + 1);
        *(int *)(*(int *)(iVar2 + 0x54) + uVar16 * 4) = iVar4;
        iVar4 = func_0x0c5975d8(uVar13);
        uVar16 = uVar16 + 1;
        uVar13 = uVar13 + iVar4 + 1;
      } while (uVar12 != uVar16);
    }
    iVar3 = FUN_0c8c7968(iVar2,param_2,param_6);
    if (iVar3 != 0) {
LAB_0c8c85be:
      *(undefined1 *)(iVar2 + 0x3c) = 1;
      cVar8 = *(char *)(param_5 + 0x1c);
      if (cVar8 == '\0') {
        func_0x0c596180(*(undefined4 *)(iVar2 + 0x38),0);
        if (*(int *)(iVar2 + 0x48) == 0) goto LAB_0c8c85d2;
        cVar8 = *(char *)(param_5 + 0x1c);
        if (cVar8 == '\0') {
          func_0x0c595d58(*(undefined4 *)(iVar2 + 0x38));
          goto LAB_0c8c85d2;
        }
      }
      else if (*(int *)(iVar2 + 0x48) == 0) goto LAB_0c8c85d2;
      if (cVar8 == '\x01') {
        FUN_0c87c9ec(*(undefined4 *)(iVar2 + 0x38));
      }
LAB_0c8c85d2:
      uStack_128 = *(uint *)(iVar2 + 0x40);
      if (uStack_128 != 0) {
        puVar6 = (undefined4 *)FUN_0c8b86f8(uStack_128 & 0xffff);
        FUN_0c8c7a20(iVar2,*puVar6,puVar6[1],puVar6[2],0);
        FUN_0c8b8450(param_4,*(undefined2 *)(iVar2 + 0x40),iVar2,0xc8c7a21,0,0);
        return iVar2;
      }
      uStack_124 = uStack_128;
      uStack_120 = uStack_128;
      FUN_0c8c7a20(iVar2,0,0,0,param_8);
      return iVar2;
    }
  }
LAB_0c8c846a:
  if (*(int *)(iVar2 + 0x48) != 0) {
    FUN_0c390bcc();
    *(undefined4 *)(iVar2 + 0x48) = 0;
  }
  if (*(int *)(iVar2 + 0x44) != 0) {
    FUN_0c390ae8();
    *(undefined4 *)(iVar2 + 0x44) = 0;
  }
  iVar3 = *(int *)(iVar2 + 0x54);
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar2 + 0x50);
    if (0 < iVar4) {
      iVar9 = 0;
      do {
        iVar17 = *(int *)(iVar3 + iVar9 * 4);
        while (iVar17 != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(*(int *)(iVar2 + 0x54) + iVar9 * 4) = 0;
          iVar4 = *(int *)(iVar2 + 0x50);
          iVar9 = iVar9 + 1;
          iVar3 = *(int *)(iVar2 + 0x54);
          if (iVar4 <= iVar9) goto LAB_0c8c8390;
          iVar17 = *(int *)(iVar3 + iVar9 * 4);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar4);
    }
LAB_0c8c8390:
    FUN_0ca57f88(iVar3);
    *(undefined4 *)(iVar2 + 0x54) = 0;
  }
  goto LAB_0c8c839a;
  while (iVar17 != iVar9) {
LAB_0c8c8274:
    piVar7 = piVar7 + 1;
    iVar17 = iVar17 + 1;
    if (*piVar7 == 0) goto LAB_0c8c8592;
  }
LAB_0c8c8284:
  if (piVar15[iVar4 * 5 + 3] != 0) {
    iVar3 = FUN_0c8b86f8(piVar15[iVar4 * 5 + 3] & 0xffff);
    if (*(char *)(iVar3 + 8) != '\0') {
      FUN_0ca4ef40(3,0,0x2ccca684,0x2cc66bd0,0x2cdfea64);
      goto LAB_0c8c8592;
    }
    iVar3 = *(int *)(iVar2 + 0x6c);
    iVar9 = piVar15[iVar4 * 5 + 5];
  }
  iVar17 = *piVar15;
  iVar9 = ps_record_2(iVar9,4);
  *(int *)(iVar2 + 0x54) = iVar9;
  if (iVar9 == 0) {
    FUN_0ca4ef40(3,0,0x2ccca6ac,0x2cc66bd0,0x2cdfea4c);
    iVar3 = *(int *)(iVar2 + 0x48);
LAB_0c8c834e:
    if (iVar3 != 0) {
LAB_0c8c8350:
      FUN_0c390bcc();
      *(undefined4 *)(iVar2 + 0x48) = 0;
    }
  }
  else {
    *(int *)(iVar2 + 0x50) = piVar15[iVar4 * 5 + 5];
    *(int *)(iVar2 + 0x40) = piVar15[iVar4 * 5 + 3];
    if (piVar15[iVar4 * 5 + 5] != 0) {
      uVar12 = 0;
      do {
        uVar14 = *(undefined4 *)(piVar15[iVar4 * 5 + 6] + uVar12 * 4);
        iVar9 = func_0x0c5975d8(uVar14);
        iVar11 = *(int *)(iVar2 + 0x54);
        uVar5 = ps_record_2(iVar9 + 1);
        *(undefined4 *)(iVar11 + uVar12 * 4) = uVar5;
        iVar9 = *(int *)(*(int *)(iVar2 + 0x54) + uVar12 * 4);
        if (iVar9 == 0) {
          FUN_0ca4ef40(3,0,0x2ccca6c8,0x2cc66bd0,0x2cdfea4c);
          iVar3 = *(int *)(iVar2 + 0x48);
          goto LAB_0c8c834e;
        }
        iVar11 = func_0x0c5975d8(uVar14);
        func_0x0c595e30(iVar9,uVar14,iVar11 + 1);
        uVar12 = uVar12 + 1;
      } while (uVar12 < (uint)piVar15[iVar4 * 5 + 5]);
    }
    if (iVar17 == 0) {
      iVar3 = FUN_0c8c7968(iVar2,param_2,param_6);
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar2 + 0x48);
        goto LAB_0c8c834e;
      }
      goto LAB_0c8c85be;
    }
    FUN_0c8b4324(param_2,&uStack_128,0x100);
    FUN_0ca4ec80(&uStack_128,0x2cbef188,0x100);
    FUN_0ca4ec80(&uStack_128,iVar17,0x100);
    uVar5 = FUN_0c390ac8(iVar17,&uStack_128);
    *(undefined4 *)(iVar2 + 0x44) = uVar5;
    iVar3 = FUN_0c390b04(iVar17,*(undefined2 *)(iVar3 + 0x38),0);
    *(int *)(iVar2 + 0x48) = iVar3;
    if (iVar3 != 0) {
      if (iVar3 != 0x2cd82454) goto LAB_0c8c85be;
      goto LAB_0c8c8350;
    }
  }
  if (*(int *)(iVar2 + 0x44) != 0) {
    FUN_0c390ae8();
    *(undefined4 *)(iVar2 + 0x44) = 0;
  }
  iVar3 = *(int *)(iVar2 + 0x54);
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar2 + 0x50);
    if (0 < iVar4) {
      iVar9 = 0;
      do {
        while (*(int *)(iVar3 + iVar9 * 4) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(*(int *)(iVar2 + 0x54) + iVar9 * 4) = 0;
          iVar4 = *(int *)(iVar2 + 0x50);
          iVar9 = iVar9 + 1;
          iVar3 = *(int *)(iVar2 + 0x54);
          if (iVar4 <= iVar9) goto LAB_0c8c8390;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar4);
    }
    goto LAB_0c8c8390;
  }
LAB_0c8c839a:
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  *(undefined4 *)(iVar2 + 0x50) = 0;
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(undefined1 *)(iVar2 + 0x3c) = 0;
LAB_0c8c8592:
  FUN_0ca4ef40(3,0,0x2ccca784,0x2cc66bd0,0x2cdfea78);
  return iVar2;
}


