// FUN_0c8e7afc @ 0xc8e7afc  (thumb)

void FUN_0c8e7afc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uStack_18c;
  int iStack_188;
  int iStack_184;
  undefined1 auStack_180 [4];
  ushort uStack_17c;
  ushort uStack_17a;
  int iStack_174;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  undefined1 auStack_154 [28];
  int iStack_138;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined2 uStack_11c;
  undefined1 uStack_11a;
  undefined1 uStack_fc;
  byte bStack_f8;
  uint auStack_e4 [7];
  int iStack_c8;
  uint uStack_c4;
  
  uVar1 = func_0x0ca004b0();
  iVar2 = func_0x0ca00b80(param_1);
  iVar3 = func_0x0ca001a0(param_1);
  if (((*(char *)(iVar2 + 4) == '\0') &&
      (iVar8 = *(int *)(iVar2 + 0x70), *(int *)(iVar8 + 4) == 0x50000)) &&
     ((iVar4 = func_0x0ca00d28(uVar1,*(undefined4 *)(iVar8 + 8),0x4000), iVar4 != 0 ||
      (iVar4 = func_0x0ca00d28(uVar1,*(undefined4 *)(iVar8 + 8),0x8000), iVar4 != 0)))) {
    iVar4 = func_0x0ca00d28(uVar1,*(undefined4 *)(iVar8 + 8),0x4000);
    if (iVar4 == 0) {
      uVar6 = func_0x0ca00e08(uVar1,0x50000,0x1c);
      uVar5 = 0;
      uVar1 = 0;
      iVar4 = 0;
      auStack_e4[0] = uVar6;
    }
    else {
      if ((int)((uint)*(byte *)(iVar3 + 0xc) << 0x1f) < 0) {
        iVar4 = *(int *)(iVar3 + 0x14);
      }
      else {
        iVar4 = iVar3 + 0xd;
      }
      uVar5 = FUN_0c971878(*(undefined4 *)(iVar3 + 0x1c));
      uStack_18c = uVar5 & 0xffffff;
      uVar6 = FUN_0c971878(*(undefined4 *)(iVar3 + 0x18));
      puVar7 = (undefined4 *)FUN_0c8611b0(*(undefined4 *)(iVar3 + 8));
      uVar5 = 0xff;
      uVar1 = *puVar7;
    }
    func_0x0ca01158(&iStack_188,iVar4,uVar1,0,0,0x1fffffff,0);
    iStack_174 = (*(int *)(iVar2 + 8) + ((*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 8)) + 1) / 2) -
                 iStack_188 / 2;
    iStack_170 = (*(int *)(iVar2 + 0xc) + ((*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + 1) / 2
                 ) - iStack_184 / 2;
    iStack_16c = iStack_188 + iStack_174;
    iStack_168 = iStack_184 + iStack_170;
    func_0x0ca01350(auStack_e4);
    uStack_c4 = uVar5 | (uVar6 & 0xff) << 8 | ((uVar6 << 0x10) >> 0x18) << 0x10 |
                (uVar6 & 0xff0000) << 8;
    iVar3 = func_0x0ca00e28(0);
    if (iVar3 * 0xe < 0xf0) {
      iStack_c8 = 1;
    }
    else {
      iVar3 = func_0x0ca00e28(0);
      iStack_c8 = (iVar3 * 0xe + 0x50) / 0xa0;
    }
    func_0x0ca008b8(*(undefined4 *)(iVar8 + 0x10),auStack_e4,iVar2 + 8);
    if (iVar4 == 0) {
      iVar3 = func_0x0ca00420(0x2cda9f48,auStack_180);
      if (iVar3 == 1) {
        iStack_160 = (*(int *)(iVar2 + 0xc) +
                     ((*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + 1) / 2) -
                     (uint)(uStack_17a >> 2);
        iStack_164 = (*(int *)(iVar2 + 8) + ((*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 8)) + 1) / 2
                     ) - (uint)(uStack_17c >> 2);
        iStack_158 = (uint)uStack_17a + iStack_160 + -1;
        iStack_15c = (uint)uStack_17c + iStack_164 + -1;
        func_0x0ca00df8(auStack_154);
        uStack_124 = 0x80;
        uStack_120 = 0x80;
        iStack_138 = 0x2cda9f48;
        func_0x0ca00eb8(*(undefined4 *)(iVar8 + 0x10),auStack_154,&iStack_164);
      }
    }
    else {
      func_0x0ca00b88(auStack_154);
      bStack_f8 = bStack_f8 | 0x40;
      uStack_11c = (undefined2)uStack_18c;
      uStack_11a = (undefined1)(uStack_18c >> 0x10);
      uStack_fc = 0xff;
      iStack_138 = iVar4;
      uStack_128 = uVar1;
      func_0x0ca007f0(*(undefined4 *)(iVar8 + 0x10),auStack_154,&iStack_174);
    }
  }
  return;
}


