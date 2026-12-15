// FUN_0c3d080c @ 0xc3d080c  (thumb)

void FUN_0c3d080c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 *in_stack_00000000;
  int iStack_40;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 auStack_2c [2];
  
  iVar1 = FUN_0c3a09f4();
  if (iVar1 == 0) {
    FUN_0c3cee8c(3,0x2cc0a8e4,0x2cc152e4,0x234,0x2cc15364,0x2cc15300,0x2cd054b0,0x2cc14478);
  }
  uVar9 = in_stack_00000000[2];
  uVar11 = FUN_0c3c1c68(uVar9,0x2cc47d74,&uStack_34);
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if ((char *)in_stack_00000000[2] == (char *)0x0) {
    uVar9 = 0x2cc140ac;
    iVar10 = 0x2ccef414;
    uVar8 = 0;
LAB_0c3d084e:
    pcVar3 = (char *)in_stack_00000000[4];
    iStack_30 = 0;
    auStack_2c[0] = 0;
    if (pcVar3 == (char *)0x0) goto LAB_0c3d08fa;
LAB_0c3d085a:
    auStack_2c[0] = 0;
    iStack_30 = 0;
    if ((*pcVar3 == '\0') ||
       (puVar4 = (undefined4 *)in_stack_00000000[3], puVar4 == (undefined4 *)0x0))
    goto LAB_0c3d08fa;
    uVar12 = FUN_0c3a0100(iVar1,uVar5,*puVar4,puVar4[1]);
    uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 < 0) goto LAB_0c3d08fa;
    puVar4 = (undefined4 *)*in_stack_00000000;
    if (puVar4 != (undefined4 *)0x0) {
      uVar12 = FUN_0c3a0100(iVar1,uVar5,*puVar4,puVar4[1]);
      uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 < 0) goto LAB_0c3d0996;
      puVar4 = (undefined4 *)*in_stack_00000000;
      if (puVar4 == (undefined4 *)0x0) {
LAB_0c3d09fe:
        pcVar3 = (char *)in_stack_00000000[1];
        if (pcVar3 != (char *)0x0) goto LAB_0c3d09a8;
      }
      else {
LAB_0c3d0894:
        uVar12 = FUN_0c3a0100(iVar1,uVar5,*puVar4,puVar4[1]);
        uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 < 0) {
          puVar4 = (undefined4 *)*in_stack_00000000;
          if (puVar4 != (undefined4 *)0x0) goto LAB_0c3d08ba;
          goto LAB_0c3d09fe;
        }
        pcVar3 = (char *)in_stack_00000000[1];
        if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
          uVar5 = *(undefined4 *)*in_stack_00000000;
          uVar6 = ((undefined4 *)*in_stack_00000000)[1];
          uVar12 = FUN_0c3a0100(iVar1);
          if (((int)uVar12 - 5U & 0xff) < 2) {
            iStack_40 = FUN_0c3a01e0(iVar1,&iStack_30,uVar5,uVar6);
            if (iStack_40 != 0) {
              uVar5 = 0;
              goto LAB_0c3d0b2c;
            }
LAB_0c3d0a30:
            uVar5 = 0;
            uVar8 = 0xca;
            iVar10 = 0x2cc15278;
            goto LAB_0c3d0904;
          }
          if ((int)uVar12 != 3) goto LAB_0c3d0a30;
          iStack_40 = FUN_0c3a01d0(iVar1,(int)((ulonglong)uVar12 >> 0x20),uVar5,uVar6);
          iStack_30 = func_0x0c5975d8();
          uVar5 = 1;
LAB_0c3d0b2c:
          if (iStack_30 == 0) goto LAB_0c3d0a30;
          puVar4 = (undefined4 *)in_stack_00000000[3];
          if ((puVar4 == (undefined4 *)0x0) ||
             (iVar2 = FUN_0c3a0100(iVar1,uVar5,*puVar4,puVar4[1]), iVar2 < 0)) goto LAB_0c3d09c0;
          uVar6 = *(undefined4 *)in_stack_00000000[3];
          uVar7 = ((undefined4 *)in_stack_00000000[3])[1];
          iVar2 = FUN_0c3a0100(iVar1);
          if ((iVar2 - 5U & 0xff) < 2) {
            uVar6 = FUN_0c3a01e0(iVar1,auStack_2c,uVar6,uVar7);
            uVar5 = 0;
          }
          else if (iVar2 == 3) {
            uVar6 = FUN_0c3a01d0(iVar1,uVar5,uVar6,uVar7);
            auStack_2c[0] = func_0x0c5975d8();
            uVar5 = 1;
          }
          else {
            uVar6 = 0;
          }
          uVar5 = FUN_0c3c0e08(uVar9,in_stack_00000000[4],iStack_40,iStack_30,uVar6,auStack_2c[0],
                               uVar5);
          goto LAB_0c3d0a70;
        }
        puVar4 = (undefined4 *)*in_stack_00000000;
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c3d09a8;
LAB_0c3d08ba:
        uVar12 = FUN_0c3a0100(iVar1,uVar5,*puVar4,puVar4[1]);
        uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 < 0) goto LAB_0c3d09fe;
      }
LAB_0c3d08ca:
      uVar5 = 0;
      uVar8 = 0xca;
      iVar10 = 0x2cc15074;
      goto LAB_0c3d0904;
    }
LAB_0c3d0996:
    pcVar3 = (char *)in_stack_00000000[1];
    if (pcVar3 == (char *)0x0) {
      uVar8 = 0xca;
      iVar10 = 0x2cc14e54;
      uVar5 = 0;
      goto LAB_0c3d0904;
    }
    if (*pcVar3 == '\0') {
      uVar8 = 0xca;
      iVar10 = 0x2cc14e54;
      uVar5 = 0;
      goto LAB_0c3d0904;
    }
    puVar4 = (undefined4 *)*in_stack_00000000;
    if (puVar4 != (undefined4 *)0x0) goto LAB_0c3d0894;
LAB_0c3d09a8:
    if (*pcVar3 == '\0') goto LAB_0c3d08ca;
    puVar4 = (undefined4 *)in_stack_00000000[3];
    if ((puVar4 == (undefined4 *)0x0) ||
       (iVar2 = FUN_0c3a0100(iVar1,uVar5,*puVar4,puVar4[1]), iVar2 < 0)) {
LAB_0c3d09c0:
      uVar5 = 0;
      uVar8 = 0xca;
      iVar10 = 0x2cc152c4;
      goto LAB_0c3d0904;
    }
    uVar5 = *(undefined4 *)in_stack_00000000[3];
    uVar6 = ((undefined4 *)in_stack_00000000[3])[1];
    uVar12 = FUN_0c3a0100(iVar1);
    if (((int)uVar12 - 5U & 0xff) < 2) {
      uVar5 = FUN_0c3a01e0(iVar1,auStack_2c,uVar5,uVar6);
    }
    else if ((int)uVar12 == 3) {
      uVar5 = FUN_0c3a01d0(iVar1,(int)((ulonglong)uVar12 >> 0x20),uVar5,uVar6);
      auStack_2c[0] = func_0x0c5975d8();
    }
    else {
      uVar5 = 0;
    }
    uVar5 = FUN_0c3c0f64(uVar9,in_stack_00000000[4],in_stack_00000000[1],uVar5,uRam201034b4);
LAB_0c3d0a70:
    if (iRam201034ac != 0) {
      uVar8 = 200;
      iVar10 = iRam201034ac;
      goto LAB_0c3d0904;
    }
    FUN_0c3cf030(1,0x2cc153a4,0x2cc152e4,0x277,0x2cc14c78,uVar5);
    if (in_stack_00000000[5] != 0) {
      iVar1 = FUN_0c3a0bd0(param_1,in_stack_00000000[5],uVar5);
      if (iVar1 == 0) {
        FUN_0c3cee8c(3,0x2cc11118,0x2cc152e4,0x27b);
      }
      goto LAB_0c3d091c;
    }
  }
  else {
    if (*(char *)in_stack_00000000[2] == '\0') {
      uVar9 = 0x2cc140ac;
      iVar10 = 0x2ccef414;
      uVar8 = 0;
      goto LAB_0c3d084e;
    }
    uVar12 = FUN_0c3c1c34(0x200d5adc,4);
    uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 == 0) {
      uVar8 = 0xca;
      iVar10 = 0x2cc150b8;
      goto LAB_0c3d084e;
    }
    pcVar3 = (char *)in_stack_00000000[4];
    uVar8 = 0;
    iStack_30 = 0;
    auStack_2c[0] = 0;
    uVar9 = *(undefined4 *)((int)uVar11 + 4);
    iVar10 = 0x2ccef414;
    if (pcVar3 != (char *)0x0) goto LAB_0c3d085a;
LAB_0c3d08fa:
    uVar5 = 0;
    uVar8 = 0xca;
    iVar10 = 0x2cc15294;
LAB_0c3d0904:
    FUN_0c3cf030(1,0x2cc153a4,0x2cc152e4,0x277,0x2cc14c78,uVar5);
  }
  if ((in_stack_00000000[6] != 0) &&
     (iVar1 = FUN_0c3a0bd0(param_1,in_stack_00000000[6],iVar10,uVar8), iVar1 == 0)) {
    FUN_0c3cee8c(3,0x2cc112d8,0x2cc152e4,0x27d);
  }
LAB_0c3d091c:
  if ((in_stack_00000000[7] != 0) && (iVar1 = FUN_0c3a0bd0(param_1), iVar1 == 0)) {
    FUN_0c3cee8c(3,0x2cc123a8,0x2cc152e4,0x281);
  }
  FUN_0c3a0c34(param_1,in_stack_00000000[5]);
  FUN_0c3a0c34(param_1,in_stack_00000000[6]);
  FUN_0c3a0c34(param_1,in_stack_00000000[7]);
  FUN_0c3c1d14((int)uVar11,uStack_34);
  return;
}


