// FUN_0cadc2d0 @ 0xcadc2d0  (thumb)

undefined4 FUN_0cadc2d0(uint *param_1,int param_2,int param_3)

{
  ushort uVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  uint *puVar6;
  char cVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined4 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  
  puVar2 = puRam2013e8c0;
  uVar9 = *puRam2013e8c0;
  puVar6 = puRam2013e8c0 + 1;
  *puRam2013e8c0 = uVar9 + 1;
  puVar2[1] = *puVar6 + (uint)(0xfffffffe < uVar9);
  if (param_2 == 0) {
    FUN_0c561638(4,0x2ce19eca,0x2ce19f2e,(int)cRam2ce47c6c,0x2ce19eca);
    param_2 = 0x200ef46c;
  }
  if (cRam2013e6d4 != *(char *)(param_2 + 1)) {
    cRam2013e6d4 = *(char *)(param_2 + 1);
    FUN_0cadc2bc();
  }
  puVar6 = puRam2013e8c0;
  cVar7 = *(char *)(param_2 + 1);
  if (cVar7 != '\0') {
    cVar7 = '\x01';
  }
  *(char *)(puRam2013e8c0 + 0xec1) = cVar7;
  if (((((-1 < (int)((uint)(ABS((float)param_1[2]) < 1e+20) << 0x1f)) ||
        (-1 < (int)((uint)(ABS((float)param_1[3]) < 1e+20) << 0x1f))) ||
       (-1 < (int)((uint)(ABS((float)param_1[4]) < 1e+20) << 0x1f))) ||
      ((-1 < (int)((uint)(ABS((float)param_1[8]) < 1e+20) << 0x1f) ||
       (-1 < (int)((uint)(ABS((float)param_1[9]) < 1e+20) << 0x1f))))) ||
     (-1 < (int)((uint)(ABS((float)param_1[10]) < 1e+20) << 0x1f))) {
    iVar10 = (int)cRam2ce47c6c;
    FUN_0c561638(4,0x2ce19eca,0x2ce19f58,iVar10,0x2ce19eca);
    FUN_0c561638(4,0x2ce19eca,0x2ce19f7e,iVar10,0x2ce19eca);
    return 2;
  }
  uVar9 = param_1[1];
  puVar6[8] = *param_1;
  puVar6[9] = uVar9;
  uVar9 = param_1[7];
  puVar6[10] = param_1[6];
  puVar6[0xb] = uVar9;
  uVar3 = FUN_0ca9d35c((float)param_1[3] * (float)param_1[3] + (float)param_1[2] * (float)param_1[2]
                       + (float)param_1[4] * (float)param_1[4]);
  uVar14 = FUN_0c561530(uVar3);
  uVar9 = FUN_0ca9d9fc((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  if (199 < (ushort)puVar6[0x59b]) {
    uVar11 = (ushort)puVar6[0x59b] - 0x14;
    *(short *)(puVar6 + 0x59b) = (short)uVar11;
    iVar10 = (uVar11 & 0x3fff) << 2;
    FUN_0c561488(puVar6 + 0x23,puVar6 + 0x37,iVar10);
    FUN_0c561488(puVar6 + 0xeb,puVar6 + 0xff,iVar10);
    FUN_0c561488(puVar6 + 0x1b3,puVar6 + 0x1c7,iVar10);
    FUN_0c561488(puVar6 + 0x27b,puVar6 + 0x28f,iVar10);
    FUN_0c561488(puVar6 + 0x343,puVar6 + 0x357,iVar10);
    FUN_0c561488(puVar6 + 0x40b,puVar6 + 0x41f,iVar10);
    FUN_0c561488(puVar6 + 0x4d3,puVar6 + 0x4e7,iVar10);
  }
  uVar1 = (ushort)puVar6[0x59b];
  puVar6[uVar1 + 0x23] = param_1[2];
  puVar6[uVar1 + 0xeb] = param_1[3];
  puVar6[uVar1 + 0x1b3] = param_1[4];
  puVar6[uVar1 + 0x27b] = param_1[8];
  puVar6[uVar1 + 0x343] = param_1[9];
  puVar6[uVar1 + 0x40b] = param_1[10];
  puVar6[uVar1 + 0x4d3] = uVar9;
  *(ushort *)(puVar6 + 0x59b) = uVar1 + 1;
  if ((*(char *)(param_2 + 2) == '\x01') &&
     (iVar10 = FUN_0cadcd24(*param_1,param_1[1],param_1[6],param_1[7],20000,0), iVar10 == 0)) {
    *(char *)((int)puRam2013e8c0 + 0x2bcd) = *(char *)((int)puRam2013e8c0 + 0x2bcd) + '\x01';
  }
  uVar3 = FUN_0cadcc68(param_1[2],0x2013e774);
  uVar12 = FUN_0cadcc68(param_1[3],0x2013e734);
  uVar13 = FUN_0cadcc68(param_1[4],0x2013e6f4);
  uRam2013e6ec = FUN_0cadccec(uVar3,0x2013e89c);
  uRam2013e6e8 = FUN_0cadccec(uVar12,0x2013e894);
  uRam2013e6e4 = FUN_0cadccec(uVar13,0x2013e88c);
  uVar3 = FUN_0cadcc68(param_1[8],0x2013e834);
  uVar12 = FUN_0cadcc68(param_1[9],0x2013e7f4);
  uVar13 = FUN_0cadcc68(param_1[10],0x2013e7b4);
  uRam2013e6e0 = FUN_0cadccec(uVar3,0x2013e884);
  uRam2013e6dc = FUN_0cadccec(uVar12,0x2013e87c);
  uRam2013e6d8 = FUN_0cadccec(uVar13,0x2013e874);
  puVar6 = puRam2013e8c0;
  if (199 < (ushort)puRam2013e8c0[0xa4c]) {
    uVar9 = (ushort)puRam2013e8c0[0xa4c] - 0x14;
    *(short *)(puRam2013e8c0 + 0xa4c) = (short)uVar9;
    iVar10 = (uVar9 & 0x3fff) << 2;
    FUN_0c561488(puVar6 + 0x59c,puVar6 + 0x5b0,iVar10);
    FUN_0c561488(puVar6 + 0x664,puVar6 + 0x678,iVar10);
    FUN_0c561488(puVar6 + 0x72c,puVar6 + 0x740,iVar10);
    FUN_0c561488(puVar6 + 0x7f4,puVar6 + 0x808,iVar10);
    FUN_0c561488(puVar6 + 0x8bc,puVar6 + 0x8d0,iVar10);
    FUN_0c561488(puVar6 + 0x984,puVar6 + 0x998,iVar10);
  }
  uVar1 = (ushort)puVar6[0xa4c];
  puVar6[uVar1 + 0x59c] = uRam2013e6ec;
  puVar6[uVar1 + 0x664] = uRam2013e6e8;
  puVar6[uVar1 + 0x72c] = uRam2013e6e4;
  puVar6[uVar1 + 0x7f4] = uRam2013e6e0;
  puVar2 = puRam2013e8c0;
  puVar6[uVar1 + 0x8bc] = uRam2013e6dc;
  puVar6[uVar1 + 0x984] = uRam2013e6d8;
  *(ushort *)(puVar6 + 0xa4c) = uVar1 + 1;
  if (*(char *)(param_2 + 2) == '\x03') {
    uVar9 = (uint)(ushort)puVar2[0xaf6];
    if (uVar9 != 0) {
      *(short *)(puVar2 + 0xaf6) = (short)(uVar9 - 1);
      if ((uVar9 - 1 & 0xffff) % 0x14 != 0) {
        return 1;
      }
      uVar8 = 8;
LAB_0cadc782:
      *(undefined1 *)(param_3 + 1) = uVar8;
      return 0;
    }
    bVar5 = *(char *)((int)puVar2 + 0x2bd5) + 1;
    if (bVar5 < 2) {
      *(byte *)((int)puVar2 + 0x2bd5) = bVar5;
    }
    else {
      *(char *)((int)puVar2 + 0x2bd5) = (char)(ushort)puVar2[0xaf6];
      uStack_58 = param_1[2];
      uStack_60 = *param_1;
      uStack_5c = param_1[1];
      uStack_54 = param_1[3];
      uStack_50 = param_1[4];
      uStack_6c = uVar9;
      uStack_68 = uVar9;
      uStack_64 = uVar9;
      uStack_4c = uVar9;
      iVar10 = FUN_0cadf5c0(&uStack_60,&uStack_6c);
      iVar4 = FUN_0cadcd60(*param_1,100,0x2013e8ac);
      if (((iVar4 != 0) && (iVar10 == 0)) && (uStack_6c._1_1_ == '\x01')) {
        *(undefined1 *)(param_3 + 1) = 0;
        *(undefined2 *)(puRam2013e8c0 + 0xaf6) = 200;
        uVar8 = 0;
        goto LAB_0cadc782;
      }
    }
  }
  if ((ushort)puRam2013e8c0[0x59b] < 200) {
    return 1;
  }
  if ((*(char *)(param_2 + 2) == '\x01') && (0x14 < *(byte *)((int)puRam2013e8c0 + 0x2bcd))) {
    FUN_0c561638(4,0x2ce19eca,0x2ce19fa7,(int)cRam2ce47c6c,0x2ce19eca,
                 *(byte *)((int)puRam2013e8c0 + 0x2bcd));
    *(undefined1 *)((int)puRam2013e8c0 + 0x2bcd) = 0;
    return 2;
  }
  FUN_0cadceec(&uStack_60,puRam2013e8c0,uRam2013e8bc,param_2);
  FUN_0cadca24(puRam2013e8c0,param_3,&uStack_60,param_2);
  FUN_0c561488(puRam2013e8c0 + 0xe7f,puRam2013e8c0 + 0xe80,0x4c);
  puVar2 = puRam2013e8c0;
  iVar10 = 0;
  puRam2013e8c0[0xe92] = (uint)(1 < (int)puRam2013e8c0[0xe93]);
  puVar6 = puVar2 + 0xe7e;
  do {
    puVar6 = puVar6 + 1;
    iVar10 = iVar10 + *puVar6;
  } while (puVar6 != puVar2 + 0xe92);
  if ((*(char *)(param_3 + 1) == '\x05') && (iVar10 < 1)) {
    uVar9 = 10;
    *(undefined1 *)(param_3 + 1) = 8;
LAB_0cadc85a:
    puRam2013e8c0[0xea9] = uVar9;
LAB_0cadc85e:
    puRam2013e8c0[0xea9] = puRam2013e8c0[0xea9] - 1;
  }
  else if (0 < (int)puVar2[0xea9]) {
    if (0 < iVar10) {
      *(undefined1 *)(param_3 + 1) = 5;
      uVar9 = 0;
      goto LAB_0cadc85a;
    }
    goto LAB_0cadc85e;
  }
  FUN_0c561488(puRam2013e8c0 + 0xe94,puRam2013e8c0 + 0xe95,0x4c);
  puVar2 = puRam2013e8c0;
  iVar10 = 0;
  puRam2013e8c0[0xea7] = (uint)(1 < (int)puRam2013e8c0[0xea8]);
  puVar6 = puVar2 + 0xe93;
  do {
    puVar6 = puVar6 + 1;
    iVar10 = iVar10 + *puVar6;
  } while (puVar6 != puVar2 + 0xea7);
  if ((*(char *)(param_3 + 1) == '\x04') && (iVar10 < 1)) {
    uVar9 = 10;
    *(undefined1 *)(param_3 + 1) = 8;
LAB_0cadc8ca:
    puRam2013e8c0[0xeaa] = uVar9;
  }
  else {
    if ((int)puVar2[0xeaa] < 1) goto LAB_0cadc8de;
    if (0 < iVar10) {
      *(undefined1 *)(param_3 + 1) = 4;
      uVar9 = 0;
      goto LAB_0cadc8ca;
    }
  }
  puRam2013e8c0[0xeaa] = puRam2013e8c0[0xeaa] - 1;
LAB_0cadc8de:
  if (*(char *)(param_2 + 2) == '\x01') {
    iVar10 = FUN_0cada1bc(puRam2013e8c0);
    if (*(short *)((int)puRam2013e8c0 + 0x2bd6) == 0) {
      if (iVar10 == 0) {
        return 0;
      }
      *(undefined2 *)((int)puRam2013e8c0 + 0x2bd6) = 10;
      uVar8 = 6;
    }
    else {
      *(short *)((int)puRam2013e8c0 + 0x2bd6) = *(short *)((int)puRam2013e8c0 + 0x2bd6) + -1;
      uVar8 = 8;
    }
    *(undefined1 *)(param_3 + 1) = uVar8;
  }
  return 0;
}


