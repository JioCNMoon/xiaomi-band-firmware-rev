// FUN_0c3cedf4 @ 0xc3cedf4  (thumb)

void FUN_0c3cedf4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 *in_stack_00000000;
  int iStack_40;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 auStack_2c [2];
  
  puVar3 = *(undefined4 **)*in_stack_00000000;
  iVar1 = FUN_0c3a09f4();
  if (iVar1 == 0) {
    FUN_0c3cee8c(3,0x2cc0a8e4,0x2cc152e4,0x234,0x2cc15364,0x2cc15300,0x2cd054b0,0x2cc14478);
  }
  uVar10 = puVar3[2];
  uVar12 = FUN_0c3c1c68(uVar10,0x2cc47d74,&uStack_34);
  uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
  if ((char *)puVar3[2] == (char *)0x0) {
    uVar10 = 0x2cc140ac;
    iVar11 = 0x2ccef414;
    uVar9 = 0;
LAB_0c3d084e:
    pcVar4 = (char *)puVar3[4];
    iStack_30 = 0;
    auStack_2c[0] = 0;
    if (pcVar4 == (char *)0x0) goto LAB_0c3d08fa;
LAB_0c3d085a:
    auStack_2c[0] = 0;
    iStack_30 = 0;
    if ((*pcVar4 == '\0') || (puVar5 = (undefined4 *)puVar3[3], puVar5 == (undefined4 *)0x0))
    goto LAB_0c3d08fa;
    uVar13 = FUN_0c3a0100(iVar1,uVar6,*puVar5,puVar5[1]);
    uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
    if ((int)uVar13 < 0) goto LAB_0c3d08fa;
    puVar5 = (undefined4 *)*puVar3;
    if (puVar5 != (undefined4 *)0x0) {
      uVar13 = FUN_0c3a0100(iVar1,uVar6,*puVar5,puVar5[1]);
      uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 < 0) goto LAB_0c3d0996;
      puVar5 = (undefined4 *)*puVar3;
      if (puVar5 == (undefined4 *)0x0) {
LAB_0c3d09fe:
        pcVar4 = (char *)puVar3[1];
        if (pcVar4 != (char *)0x0) goto LAB_0c3d09a8;
      }
      else {
LAB_0c3d0894:
        uVar13 = FUN_0c3a0100(iVar1,uVar6,*puVar5,puVar5[1]);
        uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 < 0) {
          puVar5 = (undefined4 *)*puVar3;
          if (puVar5 != (undefined4 *)0x0) goto LAB_0c3d08ba;
          goto LAB_0c3d09fe;
        }
        pcVar4 = (char *)puVar3[1];
        if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
          uVar6 = *(undefined4 *)*puVar3;
          uVar7 = ((undefined4 *)*puVar3)[1];
          uVar13 = FUN_0c3a0100(iVar1);
          if (((int)uVar13 - 5U & 0xff) < 2) {
            iStack_40 = FUN_0c3a01e0(iVar1,&iStack_30,uVar6,uVar7);
            if (iStack_40 != 0) {
              uVar6 = 0;
              goto LAB_0c3d0b2c;
            }
LAB_0c3d0a30:
            uVar6 = 0;
            uVar9 = 0xca;
            iVar11 = 0x2cc15278;
            goto LAB_0c3d0904;
          }
          if ((int)uVar13 != 3) goto LAB_0c3d0a30;
          iStack_40 = FUN_0c3a01d0(iVar1,(int)((ulonglong)uVar13 >> 0x20),uVar6,uVar7);
          iStack_30 = func_0x0c5975d8();
          uVar6 = 1;
LAB_0c3d0b2c:
          if (iStack_30 == 0) goto LAB_0c3d0a30;
          puVar5 = (undefined4 *)puVar3[3];
          if ((puVar5 == (undefined4 *)0x0) ||
             (iVar2 = FUN_0c3a0100(iVar1,uVar6,*puVar5,puVar5[1]), iVar2 < 0)) goto LAB_0c3d09c0;
          uVar7 = *(undefined4 *)puVar3[3];
          uVar8 = ((undefined4 *)puVar3[3])[1];
          iVar2 = FUN_0c3a0100(iVar1);
          if ((iVar2 - 5U & 0xff) < 2) {
            uVar7 = FUN_0c3a01e0(iVar1,auStack_2c,uVar7,uVar8);
            uVar6 = 0;
          }
          else if (iVar2 == 3) {
            uVar7 = FUN_0c3a01d0(iVar1,uVar6,uVar7,uVar8);
            auStack_2c[0] = func_0x0c5975d8();
            uVar6 = 1;
          }
          else {
            uVar7 = 0;
          }
          uVar6 = FUN_0c3c0e08(uVar10,puVar3[4],iStack_40,iStack_30,uVar7,auStack_2c[0],uVar6);
          goto LAB_0c3d0a70;
        }
        puVar5 = (undefined4 *)*puVar3;
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c3d09a8;
LAB_0c3d08ba:
        uVar13 = FUN_0c3a0100(iVar1,uVar6,*puVar5,puVar5[1]);
        uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 < 0) goto LAB_0c3d09fe;
      }
LAB_0c3d08ca:
      uVar6 = 0;
      uVar9 = 0xca;
      iVar11 = 0x2cc15074;
      goto LAB_0c3d0904;
    }
LAB_0c3d0996:
    pcVar4 = (char *)puVar3[1];
    if (pcVar4 == (char *)0x0) {
      uVar9 = 0xca;
      iVar11 = 0x2cc14e54;
      uVar6 = 0;
      goto LAB_0c3d0904;
    }
    if (*pcVar4 == '\0') {
      uVar9 = 0xca;
      iVar11 = 0x2cc14e54;
      uVar6 = 0;
      goto LAB_0c3d0904;
    }
    puVar5 = (undefined4 *)*puVar3;
    if (puVar5 != (undefined4 *)0x0) goto LAB_0c3d0894;
LAB_0c3d09a8:
    if (*pcVar4 == '\0') goto LAB_0c3d08ca;
    puVar5 = (undefined4 *)puVar3[3];
    if ((puVar5 == (undefined4 *)0x0) ||
       (iVar2 = FUN_0c3a0100(iVar1,uVar6,*puVar5,puVar5[1]), iVar2 < 0)) {
LAB_0c3d09c0:
      uVar6 = 0;
      uVar9 = 0xca;
      iVar11 = 0x2cc152c4;
      goto LAB_0c3d0904;
    }
    uVar6 = *(undefined4 *)puVar3[3];
    uVar7 = ((undefined4 *)puVar3[3])[1];
    uVar13 = FUN_0c3a0100(iVar1);
    if (((int)uVar13 - 5U & 0xff) < 2) {
      uVar6 = FUN_0c3a01e0(iVar1,auStack_2c,uVar6,uVar7);
    }
    else if ((int)uVar13 == 3) {
      uVar6 = FUN_0c3a01d0(iVar1,(int)((ulonglong)uVar13 >> 0x20),uVar6,uVar7);
      auStack_2c[0] = func_0x0c5975d8();
    }
    else {
      uVar6 = 0;
    }
    uVar6 = FUN_0c3c0f64(uVar10,puVar3[4],puVar3[1],uVar6,uRam201034b4);
LAB_0c3d0a70:
    if (iRam201034ac != 0) {
      uVar9 = 200;
      iVar11 = iRam201034ac;
      goto LAB_0c3d0904;
    }
    FUN_0c3cf030(1,0x2cc153a4,0x2cc152e4,0x277,0x2cc14c78,uVar6);
    if (puVar3[5] != 0) {
      iVar1 = FUN_0c3a0bd0(param_1,puVar3[5],uVar6);
      if (iVar1 == 0) {
        FUN_0c3cee8c(3,0x2cc11118,0x2cc152e4,0x27b);
      }
      goto LAB_0c3d091c;
    }
  }
  else {
    if (*(char *)puVar3[2] == '\0') {
      uVar10 = 0x2cc140ac;
      iVar11 = 0x2ccef414;
      uVar9 = 0;
      goto LAB_0c3d084e;
    }
    uVar13 = FUN_0c3c1c34(0x200d5adc,4);
    uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
    if ((int)uVar13 == 0) {
      uVar9 = 0xca;
      iVar11 = 0x2cc150b8;
      goto LAB_0c3d084e;
    }
    pcVar4 = (char *)puVar3[4];
    uVar9 = 0;
    iStack_30 = 0;
    auStack_2c[0] = 0;
    uVar10 = *(undefined4 *)((int)uVar12 + 4);
    iVar11 = 0x2ccef414;
    if (pcVar4 != (char *)0x0) goto LAB_0c3d085a;
LAB_0c3d08fa:
    uVar6 = 0;
    uVar9 = 0xca;
    iVar11 = 0x2cc15294;
LAB_0c3d0904:
    FUN_0c3cf030(1,0x2cc153a4,0x2cc152e4,0x277,0x2cc14c78,uVar6);
  }
  if ((puVar3[6] != 0) && (iVar1 = FUN_0c3a0bd0(param_1,puVar3[6],iVar11,uVar9), iVar1 == 0)) {
    FUN_0c3cee8c(3,0x2cc112d8,0x2cc152e4,0x27d);
  }
LAB_0c3d091c:
  if ((puVar3[7] != 0) && (iVar1 = FUN_0c3a0bd0(param_1), iVar1 == 0)) {
    FUN_0c3cee8c(3,0x2cc123a8,0x2cc152e4,0x281);
  }
  FUN_0c3a0c34(param_1,puVar3[5]);
  FUN_0c3a0c34(param_1,puVar3[6]);
  FUN_0c3a0c34(param_1,puVar3[7]);
  FUN_0c3c1d14((int)uVar12,uStack_34);
  return;
}


