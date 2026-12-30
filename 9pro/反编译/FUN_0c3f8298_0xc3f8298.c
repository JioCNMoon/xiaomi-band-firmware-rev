// FUN_0c3f8298 @ 0xc3f8298  (thumb)

void FUN_0c3f8298(int param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  
  if (param_1 == 0) {
    return;
  }
  cVar1 = *param_2;
  *(char *)(param_1 + 4) = cVar1;
  bVar11 = param_2[1];
  *(byte *)(param_1 + 5) = bVar11;
  *(char *)(param_1 + 6) = param_2[2];
  bVar2 = param_2[3];
  *(byte *)(param_1 + 7) = bVar2;
  iVar6 = *(int *)(param_2 + 4);
  *(int *)(param_1 + 8) = iVar6;
  iVar7 = *(int *)(param_2 + 8);
  *(int *)(param_1 + 0xc) = iVar7;
  if (bVar2 < 0x12) {
    uVar3 = 0x12;
LAB_0c3f82c6:
    *(undefined1 *)(param_1 + 7) = uVar3;
  }
  else if (0x3c < bVar2) {
    uVar3 = 0x3c;
    goto LAB_0c3f82c6;
  }
  if (iVar6 < 100) {
    iVar6 = 100;
LAB_0c3f82d0:
    *(int *)(param_1 + 8) = iVar6;
  }
  else if (200 < iVar6) {
    iVar6 = 200;
    goto LAB_0c3f82d0;
  }
  uVar5 = (undefined2)iVar6;
  if (iVar7 < 0x28) {
    uVar8 = 0x28;
LAB_0c3f82da:
    *(undefined4 *)(param_1 + 0xc) = uVar8;
  }
  else if (200 < iVar7) {
    uVar8 = 200;
    goto LAB_0c3f82da;
  }
  pbVar9 = *(byte **)(param_1 + 0x2a08);
  if (cVar1 == '\x01') {
    bVar11 = 0x19;
    *(undefined1 *)(param_1 + 5) = 0x19;
  }
  else {
    if (bVar11 < 10) {
      uVar3 = 10;
LAB_0c3f848c:
      *(undefined1 *)(param_1 + 5) = uVar3;
    }
    else if (200 < bVar11) {
      uVar3 = 200;
      goto LAB_0c3f848c;
    }
    bVar11 = *(byte *)(param_1 + 5);
    if (bVar11 < 0x1f) {
      uVar5 = 0x204;
    }
    if (bVar11 < 0x1f) {
      *(undefined2 *)(pbVar9 + 0x58) = uVar5;
    }
  }
  *pbVar9 = bVar11;
  city_list_create(2,0x2c75c820,0x2c75c957,0x49,0x2c75c820,*param_2,param_2[1],param_2[2],param_2[3]
                   ,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                   *(undefined1 *)(param_1 + 5));
  uVar12 = (uint)*(byte *)(param_1 + 5);
  uVar8 = *(undefined4 *)(param_1 + 0xc);
  uVar13 = *(undefined4 *)(param_1 + 8);
  city_list_create(2,0x2c75c820,0x2c75c987,0x49,0x2c75c820,*param_2,param_2[1],param_2[2],
                   *(undefined1 *)(param_1 + 7),uVar13,uVar8,uVar12);
  if (*(byte *)(param_1 + 5) < 10) {
    uVar3 = 10;
  }
  else {
    if (*(byte *)(param_1 + 5) < 0xc9) goto LAB_0c3f8352;
    uVar3 = 200;
  }
  *(undefined1 *)(param_1 + 5) = uVar3;
LAB_0c3f8352:
  fVar16 = ((float)(longlong)*(int *)(param_1 + 8) * 6.25 +
           (float)(longlong)*(int *)(param_1 + 0xc) * 10.0) -
           (float)(longlong)(int)((uint)*(byte *)(param_1 + 7) * 5);
  if (*(char *)(param_1 + 6) == '\x01') {
    fVar16 = fVar16 - 161.0;
  }
  else {
    fVar16 = fVar16 + 5.0;
  }
  *(float *)(param_1 + 0x2940) = fVar16 / 86400.0;
  if (*(short *)(param_1 + 0x12) == 0) {
    *(short *)(param_1 + 0x12) = (short)((int)((float)(byte)param_2[1] / 25.0) << 3);
  }
  bVar11 = *(byte *)(param_1 + 5);
  if (bVar11 == 0x19) {
    uVar10 = 7;
    uVar4 = 0xc;
    uVar15 = 5;
    uVar14 = 0x1b;
  }
  else if (bVar11 == 0x32) {
    uVar10 = 0x16;
    uVar4 = 0x1b;
    uVar15 = 10;
    uVar14 = 0x36;
  }
  else if (bVar11 == 100) {
    uVar10 = 0x23;
    uVar4 = 0x32;
    uVar15 = 0x14;
    uVar14 = 100;
  }
  else {
    fVar16 = (float)bVar11;
    uVar10 = (int)((fVar16 * 7.7000003) / 25.0) & 0xff;
    uVar4 = (int)((fVar16 * 13.200001) / 25.0) & 0xff;
    uVar15 = (int)((fVar16 * 4.8) / 25.0) & 0xff;
    uVar14 = (int)((fVar16 * 25.65) / 25.0) & 0xff;
  }
  *(char *)(param_1 + 0x18) = (char)uVar10;
  *(char *)(param_1 + 0x19) = (char)uVar4;
  *(char *)(param_1 + 0x1b) = (char)uVar14;
  *(char *)(param_1 + 0x1a) = (char)uVar15;
  city_list_create(2,0x2c75c820,0x2c75c9b8,0x49,0x2c75c820,uVar10,uVar4,uVar15,uVar14,uVar13,uVar8,
                   uVar12);
  return;
}


