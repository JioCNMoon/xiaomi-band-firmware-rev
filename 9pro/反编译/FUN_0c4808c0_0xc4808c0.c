// FUN_0c4808c0 @ 0xc4808c0  (thumb)

void FUN_0c4808c0(uint *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  
  if (param_2 == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c79e9e9,0x2c6a040a);
    return;
  }
  FUN_0c06b0e8(3,0x2c79d6e0,0x2c6b1b91,0x2c79e9e9,param_2[1]);
  FUN_0c06b0e8(6,0x2c79d6e0,0x2c6b1b91,0x2c79e9e9,param_2[2]);
  FUN_0c06b0e8(6,0x2c79d6e0,0x2c6b1b91,0x2c79e9e9,param_2[4]);
  FUN_0c06b0e8(6,0x2c79d6fb,0x2c6b1b91,0x2c79e9e9,*param_2);
  FUN_0c06b0e8(6,0x2c79d71d,0x2c6b1b91,0x2c79e9e9,param_2[0xb],param_2[5]);
  FUN_0c06b0e8(6,0x2c79d745,0x2c6b1b91,0x2c79e9e9,*(undefined1 *)((int)param_2 + 0x32),
               (char)param_2[0x15]);
  iVar1 = FUN_0c22d078(param_1,param_2);
  if (iVar1 == 0) {
    return;
  }
  uVar11 = 0x1505;
  pbVar6 = (byte *)*param_2;
  while( true ) {
    if (*pbVar6 == 0) break;
    uVar11 = uVar11 * 0x21 + (uint)*pbVar6;
    pbVar6 = pbVar6 + 1;
  }
  uVar12 = uVar11 & 0x7fffffff | param_2[6] << 0x1f;
  uVar14 = (uint)param_2[6] >> 1 | 0x80000000;
  param_1[3] = param_2[1];
  param_1[5] = param_2[4];
  uVar11 = param_2[2];
  *param_1 = uVar12;
  param_1[1] = uVar14;
  param_1[4] = uVar11;
  param_1[10] = param_2[0xb];
  param_1[0xe] = (uint)&UNK_0c2a9411;
  *(undefined1 *)(param_1 + 0x14) = 1;
  cVar10 = *(char *)((int)param_2 + 0x32);
  if (cVar10 == '\0') {
    cVar10 = (char)param_2[0x15];
  }
  *(char *)((int)param_1 + 0x52) = cVar10;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  FUN_0c0675c0(&uStack_60,param_2[5]);
  iVar1 = FUN_0c065b16(&uStack_60);
  FUN_0c066740(&uStack_60,9);
  iVar2 = FUN_0c0667a4(param_2[5],0x54);
  FUN_0c0675c0(&uStack_60,iVar2 + 1,6);
  iVar2 = FUN_0c065b16(&uStack_60);
  func_0x0c4349c0(&uStack_54,0,0x2c);
  iStack_4c = iVar2 / 10000;
  iStack_50 = (iVar2 % 10000) / 100;
  uStack_54 = iVar2 % 100;
  iStack_48 = iVar1 % 100;
  iStack_40 = iVar1 / 10000 + -0x76c;
  iStack_44 = (iVar1 % 10000) / 100 + -1;
  uVar15 = FUN_0c0712f4(&uStack_54);
  uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
  FUN_0c06b0e8(6,0x2c79d763,0x2c6b1b91,0x2c79e965,uVar15);
  param_1[0xb] = (uint)uVar15;
  if (((char)param_2[0xc] != '\0') && (*(char *)((int)param_2 + 0x31) != '\0')) {
    uVar3 = FUN_0c0645e0(0x2c76f429);
    param_1[9] = uVar3;
    param_1[0xf] = (uint)&UNK_0c2a704d;
  }
  uVar3 = (uint)*(byte *)((int)param_2 + 0x32);
  FUN_0c06b0e8(6,0x2c79d779,0x2c6b1b91,0x2c79e905,uVar3,uVar11);
  iVar1 = FUN_0c3db764(uVar12,uVar14,0);
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x54) != 0)) && (*(char *)((int)param_2 + 0x32) == '\0'))
     && ((char)param_2[0x15] == '\0')) {
    FUN_0c06b0e8(6,0x2c79d793,0x2c6b1b91,0x2c79e905,uVar3,uVar11);
    param_1[0x15] = *(uint *)(iVar1 + 0x54);
    return;
  }
  piVar4 = (int *)FUN_0c071170(0x10);
  FUN_0c066740(piVar4,0x10);
  FUN_0c06b0e8(6,0x2c79d7b1,0x2c6b1b91,0x2c79e905,uVar3);
  iVar1 = FUN_0c071170(0x10);
  *piVar4 = iVar1;
  FUN_0c066740(iVar1,0x10);
  if (param_2[8] == 0) {
    *(undefined4 *)(*piVar4 + 8) = 0;
LAB_0c480b6c:
    if (*param_2 == 0) {
      *(undefined4 *)(*piVar4 + 4) = 0;
    }
    else {
      iVar1 = func_0x0c434888();
      iVar2 = *piVar4;
      uVar5 = FUN_0c1d78e8(iVar1 + 1);
      *(undefined4 *)(iVar2 + 4) = uVar5;
      iVar1 = *(int *)(*piVar4 + 4);
      if (iVar1 == 0) goto LAB_0c481680;
      iVar7 = *param_2;
      iVar2 = func_0x0c434888(iVar7);
      watch_breath(iVar1,iVar7,iVar2 + 1);
    }
    if (param_2[0xb] == 0) {
      *(undefined4 *)(*piVar4 + 0xc) = 0;
    }
    else {
      iVar1 = func_0x0c434888();
      iVar2 = *piVar4;
      uVar5 = FUN_0c1d78e8(iVar1 + 1);
      *(undefined4 *)(iVar2 + 0xc) = uVar5;
      iVar1 = *(int *)(*piVar4 + 0xc);
      if (iVar1 == 0) goto LAB_0c481680;
      iVar7 = param_2[0xb];
      iVar2 = func_0x0c434888(iVar7);
      watch_breath(iVar1,iVar7,iVar2 + 1);
    }
    *(int *)*piVar4 = param_2[6];
    *(undefined1 *)(piVar4 + 3) = 1;
    if ((char)param_2[0x15] == '\0') {
      if (*(char *)((int)param_2 + 0x32) != '\0') {
        *(undefined1 *)((int)piVar4 + 0xd) = 0;
        FUN_0c06b0e8(6,0x2c79da4b,0x2c6b1b91,0x2c79e905,(char)param_2[0xd]);
        FUN_0c06b0e8(6,0x2c79da6b,0x2c6b1b91,0x2c79e905,param_2[0x14]);
        FUN_0c06b0e8(6,0x2c79da8f,0x2c6b1b91,0x2c79e905,*(undefined1 *)((int)param_2 + 0x4e));
        FUN_0c06b0e8(6,0x2c79dab6,0x2c6b1b91,0x2c79e905,*(undefined1 *)((int)param_2 + 0x4d));
        FUN_0c06b0e8(6,0x2c79dada,0x2c6b1b91,0x2c79e905,(char)param_2[0x13]);
        FUN_0c06b0e8(6,0x2c79db02,0x2c6b1b91,0x2c79e905,(char)param_2[0x11]);
        FUN_0c06b0e8(6,0x2c79db29,0x2c6b1b91,0x2c79e905,*(undefined1 *)((int)param_2 + 0x46));
        FUN_0c06b0e8(6,0x2c79db4c,0x2c6b1b91,0x2c79e905,*(undefined1 *)((int)param_2 + 0x47));
        FUN_0c06b0e8(6,0x2c79db79,0x2c6b1b91,0x2c79e905,*(undefined1 *)((int)param_2 + 0x45));
        iVar1 = FUN_0c071170(0x20);
        piVar4[1] = iVar1;
        FUN_0c066740(iVar1,0x20);
        iVar1 = piVar4[1];
        uVar5 = FUN_0c071170(0xc);
        *(undefined4 *)(iVar1 + 4) = uVar5;
        FUN_0c066740(*(undefined4 *)(piVar4[1] + 4),0xc);
        if ((int *)param_2[0xe] != (int *)0x0) {
          if (*(int *)param_2[0xe] == 0) {
            **(undefined4 **)(piVar4[1] + 4) = 0;
          }
          else {
            iVar1 = func_0x0c434888();
            puVar13 = *(undefined4 **)(piVar4[1] + 4);
            uVar5 = FUN_0c1d78e8(iVar1 + 1);
            *puVar13 = uVar5;
            iVar1 = **(int **)(piVar4[1] + 4);
            if (iVar1 == 0) goto LAB_0c481680;
            uVar5 = *(undefined4 *)param_2[0xe];
            iVar2 = func_0x0c434888(uVar5);
            watch_breath(iVar1,uVar5,iVar2 + 1);
          }
          *(undefined1 *)(*(int *)(piVar4[1] + 4) + 4) = *(undefined1 *)(param_2[0xe] + 4);
          watch_breath(*(int *)(piVar4[1] + 4) + 5,param_2[0xe] + 5,4);
          FUN_0c06b0e8(6,0x2c79dbaa,0x2c6b1b91,0x2c79e905,*(undefined1 *)(param_2[0xe] + 4));
          FUN_0c06b0e8(6,0x2c79dbcf,0x2c6b1b91,0x2c79e905,*(undefined4 *)param_2[0xe]);
          FUN_0c06b0e8(3,0x2c79dbf4,0x2c6b1b91,0x2c79e905,*(undefined4 *)(piVar4[1] + 4));
        }
        iVar1 = piVar4[1];
        uVar5 = FUN_0c071170(0xc);
        *(undefined4 *)(iVar1 + 8) = uVar5;
        FUN_0c066740(*(undefined4 *)(piVar4[1] + 8),0xc);
        if ((int *)param_2[0xf] != (int *)0x0) {
          if (*(int *)param_2[0xf] == 0) {
            **(undefined4 **)(piVar4[1] + 8) = 0;
          }
          else {
            iVar1 = func_0x0c434888();
            puVar13 = *(undefined4 **)(piVar4[1] + 8);
            uVar5 = FUN_0c1d78e8(iVar1 + 1);
            *puVar13 = uVar5;
            iVar1 = **(int **)(piVar4[1] + 8);
            if (iVar1 == 0) goto LAB_0c481680;
            uVar5 = *(undefined4 *)param_2[0xf];
            iVar2 = func_0x0c434888(uVar5);
            watch_breath(iVar1,uVar5,iVar2 + 1);
          }
          *(undefined1 *)(*(int *)(piVar4[1] + 8) + 4) = *(undefined1 *)(param_2[0xf] + 4);
          watch_breath(*(int *)(piVar4[1] + 8) + 5,param_2[0xf] + 5,4);
          FUN_0c06b0e8(6,0x2c79dc1b,0x2c6b1b91,0x2c79e905,*(undefined1 *)(param_2[0xf] + 4));
          FUN_0c06b0e8(6,0x2c79dc42,0x2c6b1b91,0x2c79e905,*(undefined4 *)param_2[0xf]);
        }
        iVar1 = piVar4[1];
        uVar5 = FUN_0c071170(0xc);
        *(undefined4 *)(iVar1 + 0xc) = uVar5;
        FUN_0c066740(*(undefined4 *)(piVar4[1] + 0xc),0xc);
        if ((int *)param_2[0x10] != (int *)0x0) {
          if (*(int *)param_2[0x10] == 0) {
            **(undefined4 **)(piVar4[1] + 0xc) = 0;
          }
          else {
            iVar1 = func_0x0c434888();
            puVar13 = *(undefined4 **)(piVar4[1] + 0xc);
            uVar5 = FUN_0c1d78e8(iVar1 + 1);
            *puVar13 = uVar5;
            iVar1 = **(int **)(piVar4[1] + 0xc);
            if (iVar1 == 0) goto LAB_0c481680;
            uVar5 = *(undefined4 *)param_2[0x10];
            iVar2 = func_0x0c434888(uVar5);
            watch_breath(iVar1,uVar5,iVar2 + 1);
          }
          *(undefined1 *)(*(int *)(piVar4[1] + 0xc) + 4) = *(undefined1 *)(param_2[0x10] + 4);
          watch_breath(*(int *)(piVar4[1] + 0xc) + 5,param_2[0x10] + 5,4);
          FUN_0c06b0e8(6,0x2c79dc69,0x2c6b1b91,0x2c79e905,*(undefined1 *)(param_2[0x10] + 4));
          FUN_0c06b0e8(6,0x2c79dc8d,0x2c6b1b91,0x2c79e905,*(undefined4 *)param_2[0x10]);
        }
        *(char *)(piVar4[1] + 0x10) = (char)param_2[0x11];
        *(undefined1 *)(piVar4[1] + 0x11) = *(undefined1 *)((int)param_2 + 0x45);
        *(undefined1 *)(piVar4[1] + 0x12) = *(undefined1 *)((int)param_2 + 0x46);
        *(undefined1 *)(piVar4[1] + 0x13) = *(undefined1 *)((int)param_2 + 0x47);
        watch_breath(piVar4[1] + 0x14,param_2 + 0x12,4);
        *(char *)piVar4[1] = (char)param_2[0xd];
        *(char *)(piVar4[1] + 0x18) = (char)param_2[0x13];
        *(undefined1 *)(piVar4[1] + 0x19) = *(undefined1 *)((int)param_2 + 0x4d);
        *(undefined1 *)(piVar4[1] + 0x1a) = *(undefined1 *)((int)param_2 + 0x4e);
        *(int *)(piVar4[1] + 0x1c) = param_2[0x14];
      }
      FUN_0c06b0e8(6,0x2c79dcb1,0x2c6b1b91,0x2c79e905,(char)param_2[0xc]);
    }
    else {
      *(undefined1 *)((int)piVar4 + 0xd) = 1;
      iVar1 = FUN_0c071170(0xc4);
      piVar4[2] = iVar1;
      FUN_0c066740(iVar1,0xc4);
      iVar1 = param_2[0x16];
      *(char *)piVar4[2] = (char)iVar1;
      FUN_0c06b0e8(6,0x2c79d7d1,0x2c6b1b91,0x2c79e8e3,(char)iVar1);
      FUN_0c06b0e8(6,0x2c79d7ef,0x2c6b1b91,0x2c79e8e3,param_2[0x46]);
      FUN_0c06b0e8(6,0x2c79d811,0x2c6b1b91,0x2c79e8e3,*(undefined1 *)((int)param_2 + 0x116));
      FUN_0c06b0e8(6,0x2c79d836,0x2c6b1b91,0x2c79e8e3,*(undefined1 *)((int)param_2 + 0x115));
      FUN_0c06b0e8(6,0x2c79d858,0x2c6b1b91,0x2c79e8e3,(char)param_2[0x45]);
      uVar12 = param_2[0x17];
      iVar1 = piVar4[2];
      if (uVar12 != 0) {
        FUN_0c06b0e8(6,0x2c79d87e,0x2c6b1b91,0x2c79e8e3,uVar12);
        if (param_2[0x17] == 0) {
          *(undefined4 *)(piVar4[2] + 4) = 0;
          goto LAB_0c480ca6;
        }
        iVar2 = func_0x0c434888();
        iVar7 = piVar4[2];
        uVar5 = FUN_0c1d78e8(iVar2 + 1);
        *(undefined4 *)(iVar7 + 4) = uVar5;
        iVar2 = *(int *)(piVar4[2] + 4);
        if (iVar2 != 0) {
          iVar8 = param_2[0x17];
          iVar7 = func_0x0c434888(iVar8);
          watch_breath(iVar2,iVar8,iVar7 + 1);
          goto LAB_0c480ca6;
        }
LAB_0c481210:
        FUN_0c06b0e8(3,0x2c79da34,0x2c6b1b91,0x2c79e8e3,uVar12);
        if (*(int *)(*piVar4 + 8) != 0) {
          FUN_0c1d8498();
        }
        *(undefined4 *)(*piVar4 + 8) = 0;
        if (*(int *)(*piVar4 + 4) != 0) {
          FUN_0c1d8498();
        }
        *(undefined4 *)(*piVar4 + 4) = 0;
        if (*(int *)(*piVar4 + 0xc) != 0) {
          FUN_0c1d8498();
        }
        *(undefined4 *)(*piVar4 + 0xc) = 0;
        if (*piVar4 != 0) {
          FUN_0c1d8498();
        }
        *piVar4 = 0;
        if ((char)param_2[0x15] != '\0') {
          if (*(int *)(piVar4[2] + 4) != 0) {
            FUN_0c1d8498();
          }
          *(undefined4 *)(piVar4[2] + 4) = 0;
          if (*(int *)(piVar4[2] + 8) != 0) {
            FUN_0c1d8498();
          }
          *(undefined4 *)(piVar4[2] + 8) = 0;
          if (*(int *)(piVar4[2] + 0x28) != 0) {
            FUN_0c1d8498();
          }
          *(undefined4 *)(piVar4[2] + 0x28) = 0;
          if (*(int *)(piVar4[2] + 0x18) != 0) {
            FUN_0c1d8498();
          }
          *(undefined4 *)(piVar4[2] + 0x18) = 0;
          if (*(int *)(piVar4[2] + 0x38) != 0) {
            FUN_0c1d8498();
          }
          *(undefined4 *)(piVar4[2] + 0x38) = 0;
          if (*(int *)(piVar4[2] + 0x48) != 0) {
            FUN_0c1d8498();
          }
          *(undefined4 *)(piVar4[2] + 0x48) = 0;
          if (*(int *)(piVar4[2] + 0x60) != 0) {
            FUN_0c1d8498();
          }
          *(undefined4 *)(piVar4[2] + 0x60) = 0;
          if (*(int *)(piVar4[2] + 0x90) != 0) {
            FUN_0c1d8498();
          }
          *(undefined4 *)(piVar4[2] + 0x90) = 0;
          if (*(int *)(piVar4[2] + 0x80) != 0) {
            FUN_0c1d8498();
          }
          *(undefined4 *)(piVar4[2] + 0x80) = 0;
          if (*(int *)(piVar4[2] + 0x90) != 0) {
            FUN_0c1d8498();
          }
          *(undefined4 *)(piVar4[2] + 0x90) = 0;
          if (*(int *)(piVar4[2] + 0xa0) != 0) {
            FUN_0c1d8498();
          }
          *(undefined4 *)(piVar4[2] + 0xa0) = 0;
          if (piVar4[2] != 0) {
            FUN_0c1d8498();
          }
          piVar4[2] = 0;
        }
        goto LAB_0c48131c;
      }
LAB_0c480ca6:
      uStack_54 = 0;
      uVar14 = param_2[0x18];
      if (uVar14 != 0) {
        uVar12 = (uint)*(byte *)(param_2 + 0x19);
        FUN_0c06b0e8(6,0x2c79d89d,0x2c6b1b91,0x2c79e8e3,uVar12,uVar14);
        FUN_0c22a6f4(param_2[0x18],&uStack_54);
        if (param_2[0x18] == 0) {
          *(undefined4 *)(iVar1 + 8) = 0;
          uVar11 = uVar14;
        }
        else {
          iVar2 = func_0x0c434888();
          iVar2 = FUN_0c1d78e8(iVar2 + 1);
          *(int *)(iVar1 + 8) = iVar2;
          if (iVar2 == 0) goto LAB_0c481210;
          iVar8 = param_2[0x18];
          iVar7 = func_0x0c434888(iVar8);
          watch_breath(iVar2,iVar8,iVar7 + 1);
          uVar11 = uVar14;
        }
        iVar2 = func_0x0c434888(param_2[0x18]);
        if (iVar2 != 0) {
          param_1[4] = param_2[0x18];
        }
        *(char *)(iVar1 + 0xc) = (char)param_2[0x19];
        watch_breath(iVar1 + 0xd,(int)param_2 + 0x65,4);
      }
      uVar12 = param_2[0x20];
      if (uVar12 != 0) {
        FUN_0c06b0e8(6,0x2c79d8be,0x2c6b1b91,0x2c79e8e3,uVar12);
        iVar2 = FUN_0c22a6f4(param_2[0x20],&uStack_54);
        if (param_2[0x20] == 0) {
          *(undefined4 *)(iVar1 + 0x28) = 0;
        }
        else {
          iVar7 = func_0x0c434888();
          iVar7 = FUN_0c1d78e8(iVar7 + 1);
          *(int *)(iVar1 + 0x28) = iVar7;
          if (iVar7 == 0) goto LAB_0c481210;
          iVar9 = param_2[0x20];
          iVar8 = func_0x0c434888(iVar9);
          watch_breath(iVar7,iVar9,iVar8 + 1);
        }
        *(char *)(iVar1 + 0x2c) = (char)param_2[0x21];
        watch_breath(iVar1 + 0x2d,(int)param_2 + 0x85,4);
        uVar11 = (uint)*(byte *)(iVar1 + 0x2c);
        FUN_0c06b0e8(6,0x2c79d8de,0x2c6b1b91,0x2c79e8e3,iVar2,uVar11);
        if ((*(char *)(iVar1 + 0x2c) == '\0') && (iVar2 != 0)) {
          *(undefined1 *)(iVar1 + 0x2c) = 1;
          *(undefined1 *)(iVar1 + 0x2e) = uStack_54._2_1_;
          *(undefined1 *)(iVar1 + 0x2f) = uStack_54._1_1_;
          *(undefined1 *)(iVar1 + 0x30) = (undefined1)uStack_54;
        }
      }
      uVar12 = param_2[0x1c];
      if (uVar12 != 0) {
        FUN_0c06b0e8(6,0x2c79d901,0x2c6b1b91,0x2c79e8e3,uVar12,uVar11);
        FUN_0c22a6f4(param_2[0x1c],&uStack_54);
        if (param_2[0x1c] == 0) {
          *(undefined4 *)(iVar1 + 0x18) = 0;
        }
        else {
          iVar2 = func_0x0c434888();
          iVar2 = FUN_0c1d78e8(iVar2 + 1);
          *(int *)(iVar1 + 0x18) = iVar2;
          if (iVar2 == 0) goto LAB_0c481210;
          iVar8 = param_2[0x1c];
          iVar7 = func_0x0c434888(iVar8);
          watch_breath(iVar2,iVar8,iVar7 + 1);
        }
        *(char *)(iVar1 + 0x1c) = (char)param_2[0x1d];
        watch_breath(iVar1 + 0x1d,(int)param_2 + 0x75,4);
      }
      uVar12 = param_2[0x24];
      if (uVar12 != 0) {
        FUN_0c06b0e8(6,0x2c79d923,0x2c6b1b91,0x2c79e8e3,uVar12,uVar11);
        FUN_0c22a6f4(param_2[0x24],&uStack_54);
        if (param_2[0x24] == 0) {
          *(undefined4 *)(iVar1 + 0x38) = 0;
        }
        else {
          iVar2 = func_0x0c434888();
          iVar2 = FUN_0c1d78e8(iVar2 + 1);
          *(int *)(iVar1 + 0x38) = iVar2;
          if (iVar2 == 0) goto LAB_0c481210;
          iVar8 = param_2[0x24];
          iVar7 = func_0x0c434888(iVar8);
          watch_breath(iVar2,iVar8,iVar7 + 1);
        }
        *(char *)(iVar1 + 0x3c) = (char)param_2[0x25];
        watch_breath(iVar1 + 0x3d,(int)param_2 + 0x95,4);
      }
      if (param_2[0x28] != 0) {
        uVar12 = (uint)*(byte *)(param_2 + 0x29);
        FUN_0c06b0e8(6,0x2c79d947,0x2c6b1b91,0x2c79e8e3,uVar12,(char)param_2[0x2b],param_2[0x28]);
        FUN_0c22a6f4(param_2[0x28],&uStack_54);
        if (param_2[0x28] == 0) {
          *(undefined4 *)(iVar1 + 0x48) = 0;
        }
        else {
          iVar2 = func_0x0c434888();
          iVar2 = FUN_0c1d78e8(iVar2 + 1);
          *(int *)(iVar1 + 0x48) = iVar2;
          if (iVar2 == 0) goto LAB_0c481210;
          iVar8 = param_2[0x28];
          iVar7 = func_0x0c434888(iVar8);
          watch_breath(iVar2,iVar8,iVar7 + 1);
        }
        *(char *)(iVar1 + 0x4c) = (char)param_2[0x29];
        watch_breath(iVar1 + 0x4d,(int)param_2 + 0xa5,4);
        watch_breath(iVar1 + 0x55,(int)param_2 + 0xad,4);
      }
      uVar12 = param_2[0x2e];
      iVar1 = piVar4[2];
      if (uVar12 != 0) {
        FUN_0c06b0e8(6,0x2c79d973,0x2c6b1b91,0x2c79e8e3,uVar12);
        if (param_2[0x2e] == 0) {
          *(undefined4 *)(iVar1 + 0x60) = 0;
        }
        else {
          iVar2 = func_0x0c434888();
          iVar2 = FUN_0c1d78e8(iVar2 + 1);
          *(int *)(iVar1 + 0x60) = iVar2;
          if (iVar2 == 0) goto LAB_0c481210;
          iVar8 = param_2[0x2e];
          iVar7 = func_0x0c434888(iVar8);
          watch_breath(iVar2,iVar8,iVar7 + 1);
        }
        *(char *)(iVar1 + 100) = (char)param_2[0x2f];
        watch_breath(iVar1 + 0x65,(int)param_2 + 0xbd,4);
      }
      uVar12 = param_2[0x36];
      if (uVar12 != 0) {
        FUN_0c06b0e8(6,0x2c79d996,0x2c6b1b91,0x2c79e8e3,uVar12);
        if (param_2[0x36] == 0) {
          *(undefined4 *)(iVar1 + 0x80) = 0;
        }
        else {
          iVar2 = func_0x0c434888();
          iVar2 = FUN_0c1d78e8(iVar2 + 1);
          *(int *)(iVar1 + 0x80) = iVar2;
          if (iVar2 == 0) goto LAB_0c481210;
          iVar8 = param_2[0x36];
          iVar7 = func_0x0c434888(iVar8);
          watch_breath(iVar2,iVar8,iVar7 + 1);
        }
        *(char *)(iVar1 + 0x84) = (char)param_2[0x37];
        watch_breath(iVar1 + 0x85,(int)param_2 + 0xdd,4);
      }
      uVar12 = param_2[0x32];
      if (uVar12 != 0) {
        FUN_0c06b0e8(6,0x2c79d9bb,0x2c6b1b91,0x2c79e8e3,uVar12);
        if (param_2[0x32] == 0) {
          *(undefined4 *)(iVar1 + 0x70) = 0;
        }
        else {
          iVar2 = func_0x0c434888();
          iVar2 = FUN_0c1d78e8(iVar2 + 1);
          *(int *)(iVar1 + 0x70) = iVar2;
          if (iVar2 == 0) goto LAB_0c481210;
          iVar8 = param_2[0x32];
          iVar7 = func_0x0c434888(iVar8);
          watch_breath(iVar2,iVar8,iVar7 + 1);
        }
        *(char *)(iVar1 + 0x74) = (char)param_2[0x33];
        watch_breath(iVar1 + 0x75,(int)param_2 + 0xcd,4);
      }
      uVar12 = param_2[0x3a];
      if (uVar12 != 0) {
        FUN_0c06b0e8(6,0x2c79d9e2,0x2c6b1b91,0x2c79e8e3,uVar12);
        if (param_2[0x3a] == 0) {
          *(undefined4 *)(iVar1 + 0x90) = 0;
        }
        else {
          iVar2 = func_0x0c434888();
          iVar2 = FUN_0c1d78e8(iVar2 + 1);
          *(int *)(iVar1 + 0x90) = iVar2;
          if (iVar2 == 0) goto LAB_0c481210;
          iVar8 = param_2[0x3a];
          iVar7 = func_0x0c434888(iVar8);
          watch_breath(iVar2,iVar8,iVar7 + 1);
        }
        *(char *)(iVar1 + 0x94) = (char)param_2[0x3b];
        watch_breath(iVar1 + 0x95,(int)param_2 + 0xed,4);
      }
      uVar12 = param_2[0x3e];
      if (uVar12 != 0) {
        FUN_0c06b0e8(6,0x2c79da0a,0x2c6b1b91,0x2c79e8e3,uVar12);
        if (param_2[0x3e] == 0) {
          *(undefined4 *)(iVar1 + 0xa0) = 0;
        }
        else {
          iVar2 = func_0x0c434888();
          iVar2 = FUN_0c1d78e8(iVar2 + 1);
          *(int *)(iVar1 + 0xa0) = iVar2;
          if (iVar2 == 0) goto LAB_0c481210;
          iVar8 = param_2[0x3e];
          iVar7 = func_0x0c434888(iVar8);
          watch_breath(iVar2,iVar8,iVar7 + 1);
        }
        *(char *)(iVar1 + 0xa4) = (char)param_2[0x3f];
        watch_breath(iVar1 + 0xa5,(int)param_2 + 0xfd,4);
        watch_breath(iVar1 + 0xad,(int)param_2 + 0x105,4);
      }
      *(char *)(piVar4[2] + 0xb4) = (char)param_2[0x43];
      *(undefined1 *)(piVar4[2] + 0xb5) = *(undefined1 *)((int)param_2 + 0x10d);
      *(undefined1 *)(piVar4[2] + 0xb6) = *(undefined1 *)((int)param_2 + 0x10e);
      *(undefined1 *)(piVar4[2] + 0xb7) = *(undefined1 *)((int)param_2 + 0x10f);
      watch_breath(piVar4[2] + 0xb8,param_2 + 0x44,4);
      *(char *)(piVar4[2] + 0xbc) = (char)param_2[0x45];
      *(undefined1 *)(piVar4[2] + 0xbd) = *(undefined1 *)((int)param_2 + 0x115);
      *(undefined1 *)(piVar4[2] + 0xbe) = *(undefined1 *)((int)param_2 + 0x116);
      *(int *)(piVar4[2] + 0xc0) = param_2[0x46];
    }
    param_1[0x15] = (uint)piVar4;
  }
  else {
    iVar1 = func_0x0c434888();
    iVar2 = *piVar4;
    uVar5 = FUN_0c1d78e8(iVar1 + 1);
    *(undefined4 *)(iVar2 + 8) = uVar5;
    iVar1 = *(int *)(*piVar4 + 8);
    if (iVar1 != 0) {
      iVar7 = param_2[8];
      iVar2 = func_0x0c434888(iVar7);
      watch_breath(iVar1,iVar7,iVar2 + 1);
      goto LAB_0c480b6c;
    }
LAB_0c481680:
    FUN_0c06b0e8(3,0x2c79da34,0x2c6b1b91,0x2c79e905);
    if (*(int *)(*piVar4 + 8) != 0) {
      FUN_0c1d8498();
    }
    *(undefined4 *)(*piVar4 + 8) = 0;
    if (*(int *)(*piVar4 + 4) != 0) {
      FUN_0c1d8498();
    }
    *(undefined4 *)(*piVar4 + 4) = 0;
    if (*(int *)(*piVar4 + 0xc) != 0) {
      FUN_0c1d8498();
    }
    *(undefined4 *)(*piVar4 + 0xc) = 0;
    if (*piVar4 != 0) {
      FUN_0c1d8498();
    }
    *piVar4 = 0;
    if (*(char *)((int)param_2 + 0x32) != '\0') {
      if (**(int **)(piVar4[1] + 4) != 0) {
        FUN_0c1d8498();
      }
      **(undefined4 **)(piVar4[1] + 4) = 0;
      if (*(int *)(piVar4[1] + 4) != 0) {
        FUN_0c1d8498();
      }
      *(undefined4 *)(piVar4[1] + 4) = 0;
      if (**(int **)(piVar4[1] + 8) != 0) {
        FUN_0c1d8498();
      }
      **(undefined4 **)(piVar4[1] + 8) = 0;
      if (*(int *)(piVar4[1] + 8) != 0) {
        FUN_0c1d8498();
      }
      *(undefined4 *)(piVar4[1] + 8) = 0;
      if (**(int **)(piVar4[1] + 0xc) != 0) {
        FUN_0c1d8498();
      }
      **(undefined4 **)(piVar4[1] + 0xc) = 0;
      if (*(int *)(piVar4[1] + 0xc) != 0) {
        FUN_0c1d8498();
      }
      *(undefined4 *)(piVar4[1] + 0xc) = 0;
      if (piVar4[1] != 0) {
        FUN_0c1d8498();
      }
      piVar4[1] = 0;
    }
LAB_0c48131c:
    FUN_0c1d8498(piVar4);
  }
  return;
}


