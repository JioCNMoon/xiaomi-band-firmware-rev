// FUN_0c882e24 @ 0xc882e24  (thumb)

void FUN_0c882e24(int param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int aiStack_e4 [4];
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  char cStack_c4;
  
  iVar2 = *(int *)(param_1 + 0x70);
  iVar8 = *(int *)(param_1 + 0x60);
  iVar3 = *(int *)(param_1 + 0x5c);
  if (iVar2 == -1) {
    cVar6 = *(char *)(param_1 + 0x8c);
    if ((cVar6 == '\0') || (*(char *)(param_1 + 0x6c) == '\x01')) {
      iVar9 = *(int *)(param_1 + 100);
      goto LAB_0c882e92;
    }
    if (*(char *)(param_1 + 0x6c) != '\x03') {
      iVar8 = (iVar3 - iVar8) + -1;
    }
    iVar9 = *(int *)(param_1 + 100);
    iVar7 = iVar3;
  }
  else {
    iVar7 = iVar3 + -1;
    if (iVar2 == iVar8) {
      iVar8 = -0x80000000;
    }
    else {
      if (iVar2 < iVar8) {
        iVar8 = iVar8 + -1;
      }
      if (((*(char *)(param_1 + 0x8c) != '\0') && (*(char *)(param_1 + 0x6c) != '\x01')) &&
         (*(char *)(param_1 + 0x6c) != '\x03')) {
        iVar8 = (iVar7 - iVar8) + -1;
      }
    }
    iVar9 = *(int *)(param_1 + 100);
    if (iVar2 == iVar9) {
      return;
    }
    cVar6 = *(char *)(param_1 + 0x8c);
    if (iVar2 < iVar9) {
      iVar9 = iVar9 + -1;
    }
  }
  if ((cVar6 != '\0') && ((*(byte *)(param_1 + 0x6c) & 0xfd) != 1)) {
    iVar9 = (iVar7 - iVar9) + -1;
  }
LAB_0c882e92:
  if ((iVar8 != -0x80000000) && (iVar9 != -0x80000000)) {
    iVar7 = *(int *)(param_1 + 0x74);
    if (param_5 == '\x01') {
      if (*(char *)(param_1 + 0x91) == '\x01') {
        uVar5 = 7;
      }
      else {
        uVar5 = 8;
      }
      FUN_0c880d28(&iStack_12c,param_1,param_3,uVar5);
      FUN_0c880e44(&iStack_104,param_1);
      iStack_14c = iStack_fc;
      iStack_148 = iStack_f8;
      if (param_4 == 0) {
        iVar9 = iVar8;
      }
      iStack_144 = iStack_f4;
      iStack_140 = iStack_f0;
      iVar8 = *(int *)(param_1 + 0x5c);
      iStack_13c = iStack_ec;
      iStack_138 = iStack_e8;
      if (*(int *)(param_1 + 0x70) != -1) {
        iVar8 = iVar8 + -1;
      }
      uStack_cc = *(undefined4 *)(param_1 + 0x3c);
      aiStack_e4[2] = *(undefined4 *)(param_1 + 0x34);
      aiStack_e4[1] = aiStack_e4[2];
      if (((4 < iVar9) && (aiStack_e4[1] = uStack_cc, iVar8 + -2 <= iVar9)) && (iVar9 < iVar8)) {
        uStack_cc = aiStack_e4[2];
      }
      aiStack_e4[3] = aiStack_e4[2];
      uStack_d4 = aiStack_e4[2];
      uStack_d0 = aiStack_e4[2];
      aiStack_e4[0] = 0;
      uStack_c8 = 0;
      iVar8 = aiStack_e4[param_3];
    }
    else {
      if (iVar2 != -1) {
        iVar3 = iVar3 + -1;
      }
      FUN_0c880d28(&iStack_12c,param_1,param_3,iVar3);
      FUN_0c880e44(&iStack_104,param_1);
      iStack_14c = iStack_fc;
      iStack_148 = iStack_f8;
      iStack_144 = iStack_f4;
      iStack_140 = iStack_f0;
      iStack_13c = iStack_ec;
      iStack_138 = iStack_e8;
      iVar8 = *(int *)(param_1 + 0x34);
    }
    iVar2 = *(int *)(param_1 + 0x40);
    iVar3 = *(int *)(param_1 + 0x44);
    if (param_4 == 0) {
      iVar9 = iVar7 * (iStack_104 - iStack_12c);
      iVar4 = iVar7 * (iStack_100 - iStack_128);
      if (iVar9 < 0) {
        iVar9 = iVar9 + 0x7fff;
      }
      iStack_150 = iStack_12c + (iVar9 >> 0xf);
      if (iVar4 < 0) {
        iVar4 = iVar4 + 0x7fff;
      }
      iStack_120 = iStack_128 + (iVar4 >> 0xf);
      iVar9 = iVar7 * (iStack_14c - iStack_12c);
      iVar4 = iVar7 * (iStack_148 - iStack_128);
      iVar10 = iVar7 * (iStack_144 - iStack_12c);
      bVar12 = iVar9 < 0;
      if (bVar12) {
        iVar9 = iVar9 + 0x7f80;
      }
      iVar11 = iVar7 * (iStack_140 - iStack_128);
      if (bVar12) {
        iVar9 = iVar9 + 0x7f;
      }
      bVar12 = iVar4 < 0;
      if (bVar12) {
        iVar4 = iVar4 + 0x7f80;
      }
      iVar1 = iVar7 * (iStack_13c - iStack_12c);
      if (bVar12) {
        iVar4 = iVar4 + 0x7f;
      }
      if (iVar10 < 0) {
        iVar10 = iVar10 + 0x7fff;
      }
      if (iVar11 < 0) {
        iVar11 = iVar11 + 0x7fff;
      }
      if (iVar1 < 0) {
        iVar1 = iVar1 + 0x7fff;
      }
      iStack_14c = iStack_12c + (iVar9 >> 0xf);
      iStack_144 = iStack_12c + (iVar10 >> 0xf);
      iStack_13c = iStack_12c + (iVar1 >> 0xf);
      iStack_148 = iStack_128 + (iVar4 >> 0xf);
      iVar9 = iVar7 * (iStack_138 - iStack_128);
      if (iVar9 < 0) {
        iVar9 = iVar9 + 0x7fff;
      }
      iStack_140 = iStack_128 + (iVar11 >> 0xf);
      iStack_138 = iStack_128 + (iVar9 >> 0xf);
      iVar2 = iVar7 * (iVar2 - iVar8);
      iVar3 = iVar7 * (iVar3 - iVar8);
      if (iVar2 < 0) {
        iVar2 = iVar2 + 0x7fff;
      }
      if (iVar3 < 0) {
        iVar3 = iVar3 + 0x7fff;
      }
      iVar7 = iVar7 * 0xff;
      if (iVar7 < 0) {
        iVar7 = iVar7 + 0x7fff;
      }
      iVar2 = iVar8 + (iVar2 >> 0xf);
      iVar8 = iVar8 + (iVar3 >> 0xf);
      cVar6 = (char)((uint)(iVar7 << 9) >> 0x18);
    }
    else {
      iVar9 = iVar7 * (iStack_12c - iStack_104);
      if (iVar9 < 0) {
        iVar9 = iVar9 + 0x7fff;
      }
      iStack_150 = iStack_104 + (iVar9 >> 0xf);
      iVar9 = iVar7 * (iStack_128 - iStack_100);
      if (iVar9 < 0) {
        iVar9 = iVar9 + 0x7fff;
      }
      iStack_120 = iStack_100 + (iVar9 >> 0xf);
      iVar9 = iVar7 * (iStack_12c - iStack_14c);
      if (iVar9 < 0) {
        iVar9 = iVar9 + 0x7fff;
      }
      iStack_14c = iStack_14c + (iVar9 >> 0xf);
      iVar9 = iVar7 * (iStack_128 - iStack_148);
      if (iVar9 < 0) {
        iVar9 = iVar9 + 0x7fff;
      }
      iStack_148 = iStack_148 + (iVar9 >> 0xf);
      iVar9 = iVar7 * (iStack_12c - iStack_144);
      if (iVar9 < 0) {
        iVar9 = iVar9 + 0x7fff;
      }
      iStack_144 = iStack_144 + (iVar9 >> 0xf);
      iVar9 = iVar7 * (iStack_128 - iStack_140);
      if (iVar9 < 0) {
        iVar9 = iVar9 + 0x7fff;
      }
      iStack_140 = iStack_140 + (iVar9 >> 0xf);
      iVar9 = iVar7 * (iStack_12c - iStack_13c);
      if (iVar9 < 0) {
        iVar9 = iVar9 + 0x7fff;
      }
      iStack_13c = iStack_13c + (iVar9 >> 0xf);
      iVar9 = iVar7 * (iStack_128 - iStack_138);
      if (iVar9 < 0) {
        iVar9 = iVar9 + 0x7fff;
      }
      iStack_138 = iStack_138 + (iVar9 >> 0xf);
      iVar9 = iVar7 * (iVar8 - iVar2);
      if (iVar9 < 0) {
        iVar9 = iVar9 + 0x7fff;
      }
      iVar2 = iVar2 + (iVar9 >> 0xf);
      iVar8 = iVar7 * (iVar8 - iVar3);
      if (iVar8 < 0) {
        iVar8 = iVar8 + 0x7fff;
      }
      iVar7 = iVar7 * -0xff;
      if (iVar7 < 0) {
        iVar7 = iVar7 + 0x7fff;
      }
      cVar6 = (char)(iVar7 >> 0xf) + -1;
      iVar8 = iVar3 + (iVar8 >> 0xf);
    }
    iVar2 = iVar2 / 2;
    iStack_124 = iStack_150 - iVar2;
    iStack_11c = iStack_14c + iVar2 + -1;
    iStack_120 = iStack_120 - iVar2;
    iStack_118 = iStack_148 + iVar2 + -1;
    if ((iStack_124 != iStack_11c) && (iStack_120 != iStack_118)) {
      func_0x0c597368(aiStack_e4);
      func_0x0c596640(param_1,0x20000,aiStack_e4);
      cStack_c4 = 0x40;
      func_0x0c595d90(param_2,aiStack_e4,&iStack_124);
    }
    iVar8 = iVar8 / 2;
    iStack_114 = iStack_144 - iVar8;
    iStack_10c = iStack_13c + iVar8 + -1;
    iStack_110 = iStack_140 - iVar8;
    iStack_108 = iStack_138 + iVar8 + -1;
    if ((iStack_114 != iStack_10c) && (iStack_110 != iStack_108)) {
      func_0x0c597368(aiStack_e4);
      func_0x0c596640(param_1,0x20000,aiStack_e4);
      cStack_c4 = cVar6;
      func_0x0c595d90(param_2,aiStack_e4,&iStack_114);
    }
  }
  return;
}


