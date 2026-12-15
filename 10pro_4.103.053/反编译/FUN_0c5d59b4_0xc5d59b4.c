// FUN_0c5d59b4 @ 0xc5d59b4  (thumb)

void FUN_0c5d59b4(int *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  uint uStack_160;
  int iStack_15c;
  uint uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  int iStack_144;
  uint uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined2 auStack_130 [127];
  undefined1 uStack_31;
  char cStack_30;
  int iStack_2c;
  
  param_1[9] = param_1[9] + 1;
  func_0x0c596e18(param_1 + 0xc,0,0x48);
  uVar12 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
  *(undefined8 *)(param_1 + 0xe) = uVar12;
  param_1[0x10] = param_2[2];
  param_1[0x11] = param_2[3];
  param_1[0x12] = param_2[4];
  param_1[0x13] = param_2[5];
  uVar12 = FUN_0ca9dd58(param_2[10],param_2[0xb],1000,0);
  *(undefined8 *)(param_1 + 0x18) = uVar12;
  param_1[0x1a] = param_2[0xc];
  param_1[0x1b] = param_2[0xd];
  iVar5 = param_2[0xe];
  *(undefined1 *)(param_1 + 0x1d) = *(undefined1 *)((int)param_1 + 0x22);
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x1c] = iVar5;
  if (param_1[0x22] == 0) {
    FUN_0ca4ef40(3,0,0x2cc3cec0,0x2cc3ccc8);
  }
  else {
    FUN_0cb11a20(param_1[0x22],param_1 + 0xc,param_1 + 0x1e);
  }
  func_0x0c596e18(auStack_130,0,0x108);
  uVar4 = FUN_0ca46938(auStack_130,0xff,0x2cc355d4,param_2[2]);
  if (0xffU - iStack_2c <= uVar4) goto LAB_0c5d5a8c;
  iVar5 = iStack_2c + uVar4;
  if (cStack_30 == '\0') {
    if (1 < 0xffU - iVar5) {
      iStack_2c = iVar5 + 1;
      *(undefined2 *)((int)auStack_130 + iVar5) = 0x2c;
      iVar5 = iVar5 + 1;
      goto LAB_0c5d5df6;
    }
  }
  else {
    cStack_30 = '\0';
    iStack_2c = iVar5;
LAB_0c5d5df6:
    uVar4 = FUN_0ca46938((int)auStack_130 + iVar5,0xff - iVar5,0x2cc355d4,param_2[3]);
    if (uVar4 < 0xffU - iStack_2c) {
      iVar5 = iStack_2c + uVar4;
      if (cStack_30 == '\0') {
        if (0xffU - iVar5 < 2) goto LAB_0c5d5bcc;
        iStack_2c = iVar5 + 1;
        *(undefined2 *)((int)auStack_130 + iVar5) = 0x2c;
        iVar5 = iVar5 + 1;
      }
      else {
        cStack_30 = '\0';
        iStack_2c = iVar5;
      }
      uVar4 = FUN_0ca46938((int)auStack_130 + iVar5,0xff - iVar5,0x2cc355d4,param_2[4]);
      if (0xffU - iStack_2c <= uVar4) goto LAB_0c5d5a8c;
      iVar5 = iStack_2c + uVar4;
      if (cStack_30 == '\0') {
        if (0xffU - iVar5 < 2) goto LAB_0c5d5bcc;
        iStack_2c = iVar5 + 1;
        *(undefined2 *)((int)auStack_130 + iVar5) = 0x2c;
        iVar5 = iVar5 + 1;
      }
      else {
        cStack_30 = '\0';
        iStack_2c = iVar5;
      }
      uVar4 = FUN_0ca46938((int)auStack_130 + iVar5,0xff - iVar5,0x2cc355d4,param_2[5]);
      if (0xffU - iStack_2c <= uVar4) goto LAB_0c5d5a8c;
      iStack_2c = iStack_2c + uVar4;
      uVar4 = 0xff - iStack_2c;
      if (cStack_30 != '\0') goto LAB_0c5d5aa4;
      if (uVar4 < 2) goto LAB_0c5d5bcc;
      iVar5 = iStack_2c + 1;
      uVar4 = 0xff - iVar5;
      puVar1 = (undefined2 *)((int)auStack_130 + iStack_2c);
      iStack_2c = iVar5;
      *puVar1 = 0x2c;
    }
    else {
LAB_0c5d5a8c:
      iStack_2c = 0xff;
      uStack_31 = 1;
      if (cStack_30 == '\0') goto LAB_0c5d5bcc;
      uVar4 = 0;
LAB_0c5d5aa4:
      cStack_30 = '\0';
      iVar5 = iStack_2c;
    }
    uVar4 = FUN_0ca46938((int)auStack_130 + iVar5,uVar4,0x2cca9584,*(undefined2 *)(param_2 + 7));
    if (uVar4 < 0xffU - iStack_2c) {
      iVar5 = iStack_2c + uVar4;
      if (cStack_30 == '\0') {
        if (0xffU - iVar5 < 2) goto LAB_0c5d5bcc;
        iStack_2c = iVar5 + 1;
        *(undefined2 *)((int)auStack_130 + iVar5) = 0x2c;
        iVar5 = iVar5 + 1;
      }
      else {
        cStack_30 = '\0';
        iStack_2c = iVar5;
      }
      uVar4 = FUN_0ca46938((int)auStack_130 + iVar5,0xff - iVar5,0x2cca9584,
                           *(undefined2 *)((int)param_2 + 0x1e));
      if (0xffU - iStack_2c <= uVar4) goto LAB_0c5d5d9e;
      iVar5 = iStack_2c + uVar4;
      if (cStack_30 == '\0') {
        if (0xffU - iVar5 < 2) goto LAB_0c5d5bcc;
        iStack_2c = iVar5 + 1;
        *(undefined2 *)((int)auStack_130 + iVar5) = 0x2c;
        iVar5 = iVar5 + 1;
      }
      else {
        cStack_30 = '\0';
        iStack_2c = iVar5;
      }
      uVar4 = FUN_0ca46938((int)auStack_130 + iVar5,0xff - iVar5,0x2cca9584,
                           *(undefined2 *)(param_2 + 8));
      if (0xffU - iStack_2c <= uVar4) goto LAB_0c5d5d9e;
      iVar5 = iStack_2c + uVar4;
      if (cStack_30 == '\0') {
        if (0xffU - iVar5 < 2) goto LAB_0c5d5bcc;
        iStack_2c = iVar5 + 1;
        *(undefined2 *)((int)auStack_130 + iVar5) = 0x2c;
        iVar5 = iVar5 + 1;
      }
      else {
        cStack_30 = '\0';
        iStack_2c = iVar5;
      }
      uVar4 = FUN_0ca46938((int)auStack_130 + iVar5,0xff - iVar5,0x2cca9584,
                           *(undefined2 *)((int)param_2 + 0x22));
      if (0xffU - iStack_2c <= uVar4) goto LAB_0c5d5d9e;
      iStack_2c = iStack_2c + uVar4;
      uVar4 = 0xff - iStack_2c;
      if (cStack_30 != '\0') goto LAB_0c5d5db6;
      if (uVar4 < 2) goto LAB_0c5d5bcc;
      iVar5 = iStack_2c + 1;
      uVar4 = 0xff - iVar5;
      puVar1 = (undefined2 *)((int)auStack_130 + iStack_2c);
      iStack_2c = iVar5;
      *puVar1 = 0x2c;
    }
    else {
LAB_0c5d5d9e:
      iStack_2c = 0xff;
      uStack_31 = 1;
      if (cStack_30 == '\0') goto LAB_0c5d5bcc;
      uVar4 = 0;
LAB_0c5d5db6:
      cStack_30 = '\0';
      iVar5 = iStack_2c;
    }
    uVar4 = FUN_0ca46938((int)auStack_130 + iVar5,uVar4,0x2cc355d4,param_2[6]);
    if (uVar4 < 0xffU - iStack_2c) {
      iStack_2c = iStack_2c + uVar4;
      goto LAB_0c5d5bd8;
    }
  }
LAB_0c5d5bcc:
  iStack_2c = 0xff;
  uStack_31 = 1;
LAB_0c5d5bd8:
  uStack_148 = 0;
  iStack_144 = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  FUN_0ca61a5c(1,&uStack_148);
  uVar4 = (int)uStack_140 / 1000000;
  iVar11 = uStack_148 * 1000 + uVar4;
  iVar10 = ((iStack_144 +
            ((((iStack_144 << 5 | uStack_148 >> 0x1b) - iStack_144) -
             (uint)(uStack_148 * 0x20 < uStack_148)) * 4 | uStack_148 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_148 * 0x7c,uStack_148)) * 8 | uStack_148 * 0x7d >> 0x1d) +
           ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_148 * 1000,uVar4);
  uVar12 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
  iVar8 = param_1[10] + 1;
  param_1[10] = iVar8;
  iVar5 = param_1[4];
  FUN_0ca9d35c(param_1[0x1c]);
  FUN_0ca9d35c(param_1[0x1b]);
  FUN_0ca9d35c(param_1[0x1a]);
  FUN_0c5a24ac(iVar5,0,0x2cc3ced0);
  if (*(char *)((int)param_1 + 0x7a) != '\0') {
    uStack_148 = 0;
    iStack_144 = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    FUN_0ca61a5c(1,&uStack_148);
    iVar5 = iStack_144 +
            ((((iStack_144 << 5 | uStack_148 >> 0x1b) - iStack_144) -
             (uint)(uStack_148 * 0x20 < uStack_148)) * 0x200 | uStack_148 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_148 * 0x3e00,uStack_148);
    uVar4 = (int)uStack_140 / 1000;
    uVar6 = (uint)*(byte *)((int)param_1 + 0x7a);
    uVar9 = uStack_148 * 1000000 + uVar4;
    iVar5 = iStack_144 +
            (((iVar5 * 0x40 | uStack_148 * 0x3e01 >> 0x1a) - iVar5) -
            (uint)(uStack_148 * 0xf8040 < uStack_148 * 0x3e01)) +
            (uint)CARRY4(uStack_148 * 999999,uStack_148) +
            ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_148 * 1000000,uVar4);
    if ((param_1[5] != uVar6) ||
       ((uint)(uVar9 - param_1[6] < 1000000) <=
        -((iVar5 - param_1[7]) - (uint)(uVar9 < (uint)param_1[6])))) {
      cVar7 = '\0';
      uStack_158 = 0;
      uStack_154 = 0;
      uStack_150 = 0;
      uStack_14c = 0;
      uVar4 = uVar6;
      if ((*(char *)((int)param_1 + 0x21) == '\0') && (cVar7 = (char)param_1[8], cVar7 == '\0')) {
        uVar4 = uStack_158;
      }
      uStack_158 = uVar4;
      uVar4 = uStack_158;
      uStack_160 = uVar9;
      iStack_15c = iVar5;
      FUN_0c5d57a8(param_1,&uStack_160,uVar6,cVar7,iVar11,iVar10,uVar12,iVar8);
      if (*(code **)(*param_1 + 0x1c) == (code *)0xc5d53fd) {
        uVar3 = 0;
      }
      else {
        uVar3 = (**(code **)(*param_1 + 0x1c))(param_1);
      }
      iStack_144 = param_1[9];
      uStack_148 = CONCAT31(uStack_148._1_3_,uVar3);
      uStack_138 = uStack_150;
      uStack_134 = uStack_14c;
      uStack_13c = uStack_154;
      uStack_140 = uVar4;
      if ((code *)param_1[2] == (code *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc3cef8,0x2cc3ccc8);
      }
      else {
        (*(code *)param_1[2])(param_1[3],&uStack_148);
      }
      param_1[5] = uVar4;
      param_1[6] = uVar9;
      bVar2 = bRam20104d72;
      uVar6 = (uint)bRam20104d72;
      param_1[7] = iVar5;
      if (uVar6 < 0x1e) {
        *(char *)(uVar6 + 0x20104d74) = (char)uVar4;
        if (uVar6 == 0x1d) {
          FUN_0c5d540c();
        }
        else {
          bRam20104d72 = bVar2 + 1;
        }
      }
    }
  }
  return;
}


