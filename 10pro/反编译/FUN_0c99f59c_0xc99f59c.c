// FUN_0c99f59c @ 0xc99f59c  (thumb)

void FUN_0c99f59c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uStack_26c;
  uint uStack_264;
  uint uStack_260;
  int iStack_25c;
  uint uStack_258;
  int iStack_254;
  uint uStack_250;
  uint uStack_248;
  int iStack_244;
  undefined1 auStack_240 [28];
  uint uStack_224;
  int iStack_220;
  uint uStack_21c;
  int iStack_218;
  uint uStack_214;
  undefined1 auStack_210 [28];
  undefined4 uStack_1f4;
  undefined1 auStack_1a0 [28];
  undefined4 uStack_184;
  undefined2 uStack_17f;
  undefined1 uStack_17d;
  undefined1 uStack_10c;
  undefined1 uStack_fc;
  undefined1 uStack_e8;
  uint uStack_e4;
  int iStack_e0;
  uint uStack_dc;
  int iStack_d8;
  undefined1 uStack_c4;
  undefined1 uStack_61;
  
  iVar1 = func_0x0ca00438();
  iVar2 = func_0x0ca009b8(param_1);
  uStack_e4 = func_0x0ca00e08(param_1,0,0x27);
  uVar5 = uStack_e4 & 0xff;
  uVar3 = func_0x0ca000d0(param_2);
  func_0x0ca00e98(auStack_240);
  if (iVar2 < iVar1) {
    iVar6 = iVar2 - (iVar2 >> 0x1f);
  }
  else {
    iVar6 = iVar1 - (iVar1 >> 0x1f);
  }
  uStack_214 = iVar6 >> 1;
  uStack_e4 = func_0x0ca00e08(param_1,0,0xc);
  if ((0 < (int)uStack_e4) && ((int)uStack_e4 < (int)uStack_214)) {
    uStack_214 = uStack_e4;
  }
  func_0x0ca00148(param_1,&uStack_260);
  uVar4 = func_0x0ca00268(uVar3,0x10,&uStack_260);
  func_0x0ca01350(auStack_1a0);
  uVar7 = *(uint *)(param_1 + 0x38);
  uStack_184 = 0;
  uStack_10c = 0;
  uStack_fc = 0;
  uStack_e8 = 0;
  uStack_224 = uStack_260;
  iStack_220 = iStack_25c;
  uStack_21c = uStack_258;
  iStack_218 = iStack_254;
  uStack_26c = uStack_260;
  uStack_264 = uStack_258;
  iVar6 = iStack_254;
  if (uVar7 < *(uint *)(param_1 + 0x54)) {
    uStack_17f = *(undefined2 *)(param_1 + 0x34);
    uStack_17d = *(undefined1 *)(param_1 + 0x36);
    iVar8 = *(uint *)(param_1 + 0x54) - uVar7;
    uVar7 = *(int *)(param_1 + 0x3c) - uVar7;
    uStack_e4 = uStack_260;
    uStack_dc = uStack_258;
    if (*(char *)(param_1 + 0x49) == '\0') {
      uVar7 = (uint)(iVar8 * iVar1) / uVar7;
      if (uVar5 == 1) {
        uStack_e4 = uStack_258 - uVar7;
        uStack_264 = uStack_e4;
      }
      else {
        uStack_26c = uVar7 + uStack_260;
        uStack_dc = uStack_26c;
      }
    }
    else {
      iStack_25c = iStack_254 - (uint)(iVar8 * iVar2) / uVar7;
      iVar6 = iStack_25c + -1;
    }
    iStack_d8 = iStack_254;
    iStack_e0 = iStack_25c;
    func_0x0ca008b8(uVar4,auStack_1a0,&uStack_e4);
  }
  uStack_e4 = func_0x0ca00e08(param_1,0,0x1c);
  uStack_17f = (undefined2)uStack_e4;
  uStack_17d = (undefined1)(uStack_e4 >> 0x10);
  if (uVar5 == 1) {
    uStack_250 = uStack_260;
  }
  else {
    uStack_250 = uStack_26c;
    uStack_264 = uStack_258;
  }
  uStack_248 = uStack_264;
  iStack_244 = iVar6;
  func_0x0ca008b8(uVar4,auStack_1a0);
  func_0x0ca012e8(uVar4,auStack_240);
  func_0x0ca00df8(auStack_210);
  uStack_1f4 = uVar4;
  func_0x0ca00720(uVar3,auStack_210,&uStack_260);
  func_0x0ca01220(&uStack_e4,auStack_1a0,0xbc);
  uStack_c4 = 0;
  uStack_61 = 0;
  func_0x0ca008b8(uVar3,&uStack_e4,&uStack_260);
  return;
}


