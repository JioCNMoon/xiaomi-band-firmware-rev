// FUN_0c401d68 @ 0xc401d68  (thumb)

void FUN_0c401d68(undefined4 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iStack_270;
  undefined1 uStack_25c;
  undefined1 uStack_258;
  undefined1 uStack_254;
  undefined1 uStack_250;
  int *piStack_24c;
  int iStack_248;
  int iStack_244;
  int iStack_240;
  int iStack_23c;
  int iStack_238;
  int iStack_234;
  int iStack_230;
  int iStack_22c;
  undefined1 auStack_228 [28];
  undefined1 *puStack_20c;
  undefined4 uStack_1fc;
  undefined2 uStack_1f0;
  undefined1 uStack_1ee;
  undefined4 uStack_1e4;
  int iStack_1e0;
  undefined1 auStack_1c4 [28];
  undefined4 uStack_1a8;
  int iStack_184;
  int iStack_180;
  int iStack_154;
  int iStack_150;
  undefined4 uStack_138;
  int iStack_114;
  int iStack_110;
  int iStack_e4;
  ushort uStack_e0;
  ushort uStack_de;
  undefined4 uStack_c8;
  undefined1 uStack_c4;
  undefined1 uStack_c3;
  undefined1 uStack_c2;
  undefined1 uStack_c1;
  undefined1 uStack_50;
  
  iVar3 = func_0x0c4c79e0();
  if ((*(int *)(iVar3 + 0x3c) == -1) || (*(int *)(iVar3 + 0x40) == -1)) {
    func_0x0c4c7b90(*(undefined4 *)(iVar3 + 0x38),&iStack_e4);
    *(uint *)(iVar3 + 0x3c) = (uint)uStack_e0;
    *(uint *)(iVar3 + 0x40) = (uint)uStack_de;
  }
  piStack_24c = &iStack_e4;
  uVar4 = func_0x0c4c87c8(param_1);
  func_0x0c4c8768(iVar3,&iStack_248);
  iVar5 = func_0x0c4c9448(iVar3,0,0x68);
  iStack_e4 = iVar5;
  iStack_e4 = func_0x0c4c9448(iVar3,0,0x69);
  iStack_248 = iStack_248 - iVar5;
  iStack_240 = iVar5 + iStack_240;
  iVar5 = (iStack_240 - iStack_248) + 1;
  iStack_244 = iStack_244 - iStack_e4;
  iStack_23c = iStack_e4 + iStack_23c;
  iVar12 = (iStack_23c - iStack_244) + 1;
  if ((int)((uint)*(byte *)(iVar3 + 0x65) << 0x1f) < 0) {
    uStack_254 = *(undefined1 *)(iVar3 + 0x55);
    uStack_25c = *(undefined1 *)(iVar3 + 0x56);
    uStack_258 = *(undefined1 *)(iVar3 + 0x57);
    uStack_250 = *(undefined1 *)(iVar3 + 0x58);
  }
  else if (*(byte *)(iVar3 + 0x50) < 0xb) {
    uStack_254 = *(undefined1 *)(iVar3 + 0x59);
    uStack_25c = *(undefined1 *)(iVar3 + 0x5a);
    uStack_258 = *(undefined1 *)(iVar3 + 0x5b);
    uStack_250 = *(undefined1 *)(iVar3 + 0x5c);
  }
  else if (*(byte *)(iVar3 + 0x50) < 0x15) {
    uStack_254 = *(undefined1 *)(iVar3 + 0x5d);
    uStack_25c = *(undefined1 *)(iVar3 + 0x5e);
    uStack_258 = *(undefined1 *)(iVar3 + 0x5f);
    uStack_250 = *(undefined1 *)(iVar3 + 0x60);
  }
  else {
    uStack_254 = *(undefined1 *)(iVar3 + 0x61);
    uStack_25c = *(undefined1 *)(iVar3 + 0x62);
    uStack_258 = *(undefined1 *)(iVar3 + 99);
    uStack_250 = *(undefined1 *)(iVar3 + 100);
  }
  func_0x0c4c8268(piStack_24c);
  func_0x0c4c81a8(iVar3,0,piStack_24c);
  uStack_50 = *(undefined1 *)(iVar3 + 0x54);
  func_0x0c4c8350(uVar4,piStack_24c,&iStack_248);
  uVar1 = *(undefined1 *)(iVar3 + 0x50);
  iVar6 = func_0x0c4c9448(iVar3,0,0x12);
  iStack_154 = iVar6;
  iVar7 = func_0x0c4c9448(iVar3,0,0x13);
  iStack_154 = iVar7;
  iVar8 = func_0x0c4c9448(iVar3,0,0x10);
  iStack_154 = iVar8;
  iVar9 = func_0x0c4c9448(iVar3,0,0x11);
  iStack_154 = iVar9;
  iVar10 = func_0x0c4c9448(iVar3,0,0x30);
  iVar13 = iStack_23c - iStack_244;
  iStack_154 = iVar10;
  iVar7 = func_0x0c4c9300(uVar1,3,100,5,
                          (((iStack_240 - iStack_248) - iVar6) - iVar7) + iVar10 * -2 + -4);
  func_0x0c4c8268(piStack_24c);
  func_0x0c4c81a8(iVar3,0x20000,piStack_24c);
  uStack_c8 = 0;
  uStack_c3 = uStack_254;
  uStack_c2 = uStack_25c;
  uStack_c1 = uStack_258;
  iStack_234 = iStack_244 + iVar8 + iVar10 + 1;
  uStack_c4 = uStack_250;
  iStack_22c = ((iVar13 - iVar8) - iVar9) + iVar10 * -2 + iStack_234 + -1;
  iStack_230 = iStack_248 + iVar7 + iVar6 + iVar10;
  iStack_238 = iStack_248 + iVar6 + iVar10;
  func_0x0c4c8350(uVar4,piStack_24c,&iStack_238);
  func_0x0c4c9098(auStack_228);
  func_0x0c4c8e20(iVar3,0x20000,auStack_228);
  bVar2 = *(byte *)(iVar3 + 0x65);
  uVar11 = bVar2 & 1;
  if ((bVar2 & 1) == 0) {
    uStack_1f0 = (undefined2)uVar11;
    uStack_1ee = (undefined1)uVar11;
  }
  else {
    uStack_1f0 = 0xffff;
    uStack_1ee = 0xff;
    if (*(int *)(iVar3 + 0x38) != 0) {
      iStack_270 = *(int *)(iVar3 + 0x40);
      iVar6 = iStack_1e0 + 0x12;
      goto joined_r0x0c401ffc;
    }
  }
  iVar6 = 0;
joined_r0x0c401ffc:
  if ((int)((uint)bVar2 << 0x1e) < 0) {
    func_0x0c4c8ab8(auStack_1c4,4,0x2cbbd668,*(undefined1 *)(iVar3 + 0x50));
    func_0x0c4c8030(&iStack_154,auStack_1c4,uStack_1fc,iStack_1e0,uStack_1e4,0x1fffffff,0);
    iStack_238 = iStack_248 + (iVar5 - iStack_154) / 2 + -2;
    iStack_230 = iStack_154 + iStack_238;
    iStack_234 = iStack_244 + (iVar12 - iStack_150) / 2;
    iStack_22c = iStack_150 + iStack_234;
    puStack_20c = auStack_1c4;
    func_0x0c4c8e88(uVar4,auStack_228,&iStack_238);
  }
  func_0x0c4c82b8(auStack_1c4);
  func_0x0c4c8e48(iVar3,0,auStack_1c4);
  iStack_184 = *(int *)(iVar3 + 0x3c) >> 1;
  iStack_180 = *(int *)(iVar3 + 0x40) >> 1;
  iStack_238 = iStack_248 + -2;
  iStack_234 = iStack_244 + -1;
  iStack_22c = iStack_23c;
  iStack_230 = iStack_240;
  uStack_1a8 = *(undefined4 *)(iVar3 + 0x34);
  func_0x0c4c82a0(uVar4,auStack_1c4,&iStack_238);
  if (iVar6 < 1) {
    return;
  }
  func_0x0c4c82b8(&iStack_154);
  func_0x0c4c8e48(iVar3,0,&iStack_154);
  iStack_114 = *(int *)(iVar3 + 0x3c) >> 1;
  iStack_110 = *(int *)(iVar3 + 0x40) >> 1;
  if ((int)((uint)*(byte *)(iVar3 + 0x65) << 0x1d) < 0) {
    iStack_238 = iStack_248 + (iVar5 - *(int *)(iVar3 + 0x3c)) / 2;
    iStack_230 = *(int *)(iVar3 + 0x3c) + iStack_238;
    iStack_234 = iStack_244 + (iVar12 - *(int *)(iVar3 + 0x40)) / 2;
    iStack_22c = *(int *)(iVar3 + 0x40) + iStack_234;
  }
  else {
    iStack_234 = iStack_244 + (iVar12 - iStack_270) / 2;
    iStack_238 = iStack_240 + 2;
    iStack_230 = iStack_240 + 0x14;
    iStack_22c = iStack_234 + iStack_270 + -1;
  }
  uStack_138 = *(undefined4 *)(iVar3 + 0x38);
  func_0x0c4c82a0(uVar4,&iStack_154,&iStack_238);
  return;
}


