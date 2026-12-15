// FUN_0c8825c8 @ 0xc8825c8  (thumb)

void FUN_0c8825c8(int param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float extraout_s2;
  float fVar12;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s6;
  float fVar13;
  float fVar14;
  float extraout_s6_00;
  float fVar15;
  int aiStack_48 [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar5 = *(int *)(param_1 + 0x70);
  iVar3 = *(int *)(param_1 + 0x5c);
  iVar7 = *(int *)(param_1 + 0x60);
  if (iVar5 == -1) {
    cVar2 = *(char *)(param_1 + 0x8c);
    if ((cVar2 == '\0') || (*(char *)(param_1 + 0x6c) == '\x01')) {
      iVar8 = *(int *)(param_1 + 100);
      goto LAB_0c88263e;
    }
    if (*(char *)(param_1 + 0x6c) != '\x03') {
      iVar7 = (iVar3 - iVar7) + -1;
    }
    iVar8 = *(int *)(param_1 + 100);
    iVar1 = iVar3;
  }
  else {
    iVar1 = iVar3 + -1;
    if (iVar5 == iVar7) {
      iVar7 = -0x80000000;
    }
    else {
      if (iVar5 < iVar7) {
        iVar7 = iVar7 + -1;
      }
      if (((*(char *)(param_1 + 0x8c) != '\0') && (*(char *)(param_1 + 0x6c) != '\x01')) &&
         (*(char *)(param_1 + 0x6c) != '\x03')) {
        iVar7 = (iVar1 - iVar7) + -1;
      }
    }
    iVar8 = *(int *)(param_1 + 100);
    if (iVar8 == iVar5) {
      return;
    }
    cVar2 = *(char *)(param_1 + 0x8c);
    if (iVar5 < iVar8) {
      iVar8 = iVar8 + -1;
    }
  }
  if ((cVar2 != '\0') && ((*(byte *)(param_1 + 0x6c) & 0xfd) != 1)) {
    iVar8 = (iVar1 - iVar8) + -1;
  }
LAB_0c88263e:
  if ((iVar7 != -0x80000000) && (iVar8 != -0x80000000)) {
    iVar1 = *(int *)(param_1 + 0x74);
    if (param_5 == '\x01') {
      if (*(char *)(param_1 + 0x91) == '\x01') {
        uVar4 = 7;
      }
      else {
        uVar4 = 8;
      }
      FUN_0c880fc4(param_1,param_3,uVar4);
      uVar10 = FUN_0c882150(param_1);
      if (param_4 == 0) {
        iVar8 = iVar7;
      }
      iVar7 = *(int *)(param_1 + 0x5c);
      if (*(int *)(param_1 + 0x70) != -1) {
        iVar7 = iVar7 + -1;
      }
      uStack_30 = *(undefined4 *)(param_1 + 0x3c);
      aiStack_48[2] = *(undefined4 *)(param_1 + 0x34);
      aiStack_48[1] = aiStack_48[2];
      if (((4 < iVar8) && (aiStack_48[1] = uStack_30, iVar7 + -2 <= iVar8)) && (iVar8 < iVar7)) {
        uStack_30 = aiStack_48[2];
      }
      aiStack_48[3] = aiStack_48[2];
      uStack_38 = aiStack_48[2];
      uStack_34 = aiStack_48[2];
      aiStack_48[0] = 0;
      uStack_2c = 0;
      iVar7 = aiStack_48[param_3];
      fVar12 = extraout_s2_00;
      fVar14 = extraout_s3_00;
      fVar13 = extraout_s6_00;
    }
    else {
      if (iVar5 != -1) {
        iVar3 = iVar3 + -1;
      }
      FUN_0c880fc4(param_1,param_3,iVar3);
      uVar10 = FUN_0c882150(param_1);
      iVar7 = *(int *)(param_1 + 0x34);
      fVar12 = extraout_s2;
      fVar14 = extraout_s3;
      fVar13 = extraout_s6;
    }
    fVar11 = (float)((ulonglong)uVar10 >> 0x20);
    fVar9 = (float)uVar10;
    iVar5 = *(int *)(param_1 + 0x40);
    iVar3 = *(int *)(param_1 + 0x44);
    fVar15 = (float)(longlong)iVar1;
    if (param_4 == 0) {
      fVar14 = fVar13 + (fVar14 - fVar13) * fVar15 * 3.0517578e-05;
      fVar9 = fVar13 + (fVar9 - fVar13) * fVar15 * 3.0517578e-05;
      fVar11 = fVar13 + (fVar11 - fVar13) * fVar15 * 3.0517578e-05;
      fVar12 = fVar13 + (fVar12 - fVar13) * fVar15 * 3.0517578e-05;
      iVar5 = iVar1 * (iVar5 - iVar7);
      iVar3 = iVar1 * (iVar3 - iVar7);
      if (iVar5 < 0) {
        iVar5 = iVar5 + 0x7fff;
      }
      if (iVar3 < 0) {
        iVar3 = iVar3 + 0x7fff;
      }
      iVar1 = iVar1 * 0xff;
      if (iVar1 < 0) {
        iVar1 = iVar1 + 0x7fff;
      }
      iVar5 = iVar7 + (iVar5 >> 0xf);
      iVar7 = iVar7 + (iVar3 >> 0xf);
      uVar6 = (uint)(iVar1 << 9) >> 0x18;
    }
    else {
      iVar8 = iVar1 * (iVar7 - iVar5);
      iVar7 = iVar1 * (iVar7 - iVar3);
      if (iVar8 < 0) {
        iVar8 = iVar8 + 0x7fff;
      }
      if (iVar7 < 0) {
        iVar7 = iVar7 + 0x7fff;
      }
      iVar1 = iVar1 * -0xff;
      if (iVar1 < 0) {
        iVar1 = iVar1 + 0x7fff;
      }
      iVar5 = iVar5 + (iVar8 >> 0xf);
      fVar9 = fVar9 + (fVar13 - fVar9) * fVar15 * 3.0517578e-05;
      fVar11 = fVar11 + (fVar13 - fVar11) * fVar15 * 3.0517578e-05;
      fVar12 = fVar12 + (fVar13 - fVar12) * fVar15 * 3.0517578e-05;
      fVar14 = fVar14 + (fVar13 - fVar14) * fVar15 * 3.0517578e-05;
      iVar7 = iVar3 + (iVar7 >> 0xf);
      uVar6 = (iVar1 >> 0xf) + 0xffU & 0xff;
    }
    FUN_0c8815ac(fVar9,fVar11,fVar12,fVar14,param_1,param_2,iVar5,iVar7,0x40,uVar6);
  }
  return;
}


