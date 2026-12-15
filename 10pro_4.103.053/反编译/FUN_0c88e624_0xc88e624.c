// FUN_0c88e624 @ 0xc88e624  (thumb)

void FUN_0c88e624(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iStack_260;
  int iStack_25c;
  int iStack_258;
  int iStack_254;
  int iStack_250;
  int iStack_24c;
  int iStack_248;
  int iStack_244;
  undefined1 auStack_240 [28];
  int iStack_224;
  int iStack_220;
  int iStack_21c;
  int iStack_218;
  uint uStack_214;
  undefined1 auStack_210 [28];
  undefined4 uStack_1f4;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  int iStack_184;
  undefined1 uStack_10c;
  undefined1 uStack_fc;
  undefined1 uStack_e8;
  uint auStack_e4 [4];
  undefined4 uStack_d4;
  undefined1 uStack_c4;
  undefined1 uStack_61;
  
  iVar1 = func_0x0c596de8();
  iVar2 = func_0x0c596fa0(param_1);
  uVar3 = func_0x0c596100(param_1,0,0x27);
  auStack_e4[0] = uVar3;
  uVar4 = func_0x0c596218(param_2);
  func_0x0c5972e0(param_1,&iStack_260);
  uVar5 = func_0x0c596100(param_1,0,0xc);
  uVar7 = *(uint *)(param_1 + 0x34);
  if ((uVar7 < *(uint *)(param_1 + 0x50)) && (uVar7 < *(uint *)(param_1 + 0x38))) {
    iVar8 = *(uint *)(param_1 + 0x50) - uVar7;
    uVar7 = *(uint *)(param_1 + 0x38) - uVar7;
    iStack_248 = iStack_258;
    if (*(char *)(param_1 + 0x45) == '\0') {
      uVar7 = (uint)(iVar1 * iVar8) / uVar7;
      if ((uVar3 & 0xff) == 1) {
        iStack_250 = iStack_258 - uVar7;
        iStack_24c = iStack_25c;
      }
      else {
        iStack_250 = iStack_260;
        iStack_24c = iStack_25c;
        iStack_248 = iStack_260 + uVar7;
      }
    }
    else {
      iStack_24c = iStack_254 - (uint)(iVar8 * iVar2) / uVar7;
      iStack_250 = iStack_260;
    }
    iStack_244 = iStack_254;
    auStack_e4[0] = uVar5;
    func_0x0c597368(auStack_1a0);
    uStack_190 = uVar4;
    func_0x0c596640(param_1,0x20000,auStack_1a0);
    iVar8 = iStack_248 - iStack_250;
    if (iStack_244 - iStack_24c <= iVar8) {
      iVar8 = iStack_244 - iStack_24c;
    }
    if (iVar2 <= iVar1) {
      iVar1 = iVar2;
    }
    iVar2 = iVar8 + 1 >> 1;
    if (iStack_184 <= iVar2) {
      iVar2 = iStack_184;
    }
    uVar3 = iVar1 >> 1;
    if ((int)uVar5 <= iVar1 >> 1) {
      uVar3 = uVar5;
    }
    if ((iVar2 < (int)uVar3) &&
       (iStack_184 = func_0x0c596d08(&iStack_250,&iStack_260,uVar3), iStack_184 == 0)) {
      uStack_10c = 0;
      uStack_fc = 0;
      uStack_e8 = 0;
      uVar6 = func_0x0c596e10(uVar4,0x10,&iStack_250);
      func_0x0c595d90(uVar6,auStack_1a0,&iStack_250);
      func_0x0c595d20(auStack_240);
      iStack_224 = iStack_260;
      iStack_220 = iStack_25c;
      iStack_21c = iStack_258;
      iStack_218 = iStack_254;
      uStack_214 = uVar3;
      func_0x0c595f50(uVar6,auStack_240);
      func_0x0c595bc0(auStack_210);
      uStack_1f4 = uVar6;
      func_0x0c595b78(uVar4,auStack_210,&iStack_250);
      auStack_e4[0] = func_0x0c596100(param_1,0x20000,0x30);
      if (((0 < (int)auStack_e4[0]) ||
          (auStack_e4[0] = func_0x0c596100(param_1,0x20000,0x38), 0 < (int)auStack_e4[0])) ||
         (auStack_e4[0] = func_0x0c596100(param_1,0x20000,0x3c), 0 < (int)auStack_e4[0])) {
        func_0x0c597368(auStack_e4);
        uStack_d4 = uVar4;
        func_0x0c596640(param_1,0x20000,auStack_e4);
        uStack_c4 = 0;
        uStack_61 = 0;
        func_0x0c595d90(uVar4,auStack_e4,&iStack_250);
        return;
      }
    }
    else {
      func_0x0c595d90(uVar4,auStack_1a0,&iStack_250);
    }
  }
  return;
}


