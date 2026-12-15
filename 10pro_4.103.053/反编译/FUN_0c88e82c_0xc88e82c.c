// FUN_0c88e82c @ 0xc88e82c  (thumb)

/* WARNING: Possible PIC construction at 0x0c88e9a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c88e9ac) */
/* WARNING: Removing unreachable block (ram,0x0c88e9b4) */

void FUN_0c88e82c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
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
  uint uStack_20;
  int iStack_1c;
  
  iVar6 = func_0x0c595ce0(0x2cdfa73c);
  if (iVar6 != 1) {
    return;
  }
  uVar7 = func_0x0c596998(param_2);
  iVar6 = func_0x0c5976f0(param_2);
  switch(uVar7) {
  case 1:
    if (*(char *)(iVar6 + 0x44) == '\0') {
      return;
    }
    *(undefined1 *)(iVar6 + 0x54) = 1;
    uVar7 = func_0x0c597770();
    func_0x0c5968d0(uVar7,iVar6 + 0x48);
    goto code_r0x0c5967a8;
  case 2:
    break;
  case 3:
  case 8:
    *(undefined1 *)(iVar6 + 0x54) = 0;
    *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(iVar6 + 0x50);
  default:
    return;
  case 0x1b:
    iVar1 = func_0x0c596de8();
    iVar2 = func_0x0c596fa0(iVar6);
    uVar3 = func_0x0c596100(iVar6,0,0x27);
    auStack_e4[0] = uVar3;
    uVar7 = func_0x0c596218(param_2);
    func_0x0c5972e0(iVar6,&iStack_260);
    uVar4 = func_0x0c596100(iVar6,0,0xc);
    uVar8 = *(uint *)(iVar6 + 0x34);
    if ((uVar8 < *(uint *)(iVar6 + 0x50)) && (uVar8 < *(uint *)(iVar6 + 0x38))) {
      iVar10 = *(uint *)(iVar6 + 0x50) - uVar8;
      uVar8 = *(uint *)(iVar6 + 0x38) - uVar8;
      iStack_248 = iStack_258;
      if (*(char *)(iVar6 + 0x45) == '\0') {
        uVar8 = (uint)(iVar1 * iVar10) / uVar8;
        if ((uVar3 & 0xff) == 1) {
          iStack_250 = iStack_258 - uVar8;
          iStack_24c = iStack_25c;
        }
        else {
          iStack_250 = iStack_260;
          iStack_24c = iStack_25c;
          iStack_248 = iStack_260 + uVar8;
        }
      }
      else {
        iStack_24c = iStack_254 - (uint)(iVar10 * iVar2) / uVar8;
        iStack_250 = iStack_260;
      }
      iStack_244 = iStack_254;
      auStack_e4[0] = uVar4;
      func_0x0c597368(auStack_1a0);
      uStack_190 = uVar7;
      func_0x0c596640(iVar6,0x20000,auStack_1a0);
      iVar10 = iStack_248 - iStack_250;
      if (iStack_244 - iStack_24c <= iVar10) {
        iVar10 = iStack_244 - iStack_24c;
      }
      if (iVar2 <= iVar1) {
        iVar1 = iVar2;
      }
      iVar2 = iVar10 + 1 >> 1;
      if (iStack_184 <= iVar2) {
        iVar2 = iStack_184;
      }
      uVar3 = iVar1 >> 1;
      if ((int)uVar4 <= iVar1 >> 1) {
        uVar3 = uVar4;
      }
      if ((iVar2 < (int)uVar3) &&
         (iStack_184 = func_0x0c596d08(&iStack_250,&iStack_260,uVar3), iStack_184 == 0)) {
        uStack_10c = 0;
        uStack_fc = 0;
        uStack_e8 = 0;
        uVar5 = func_0x0c596e10(uVar7,0x10,&iStack_250);
        func_0x0c595d90(uVar5,auStack_1a0,&iStack_250);
        func_0x0c595d20(auStack_240);
        iStack_224 = iStack_260;
        iStack_220 = iStack_25c;
        iStack_21c = iStack_258;
        iStack_218 = iStack_254;
        uStack_214 = uVar3;
        func_0x0c595f50(uVar5,auStack_240);
        func_0x0c595bc0(auStack_210);
        uStack_1f4 = uVar5;
        func_0x0c595b78(uVar7,auStack_210,&iStack_250);
        auStack_e4[0] = func_0x0c596100(iVar6,0x20000,0x30);
        if (((0 < (int)auStack_e4[0]) ||
            (auStack_e4[0] = func_0x0c596100(iVar6,0x20000,0x38), 0 < (int)auStack_e4[0])) ||
           (auStack_e4[0] = func_0x0c596100(iVar6,0x20000,0x3c), 0 < (int)auStack_e4[0])) {
          func_0x0c597368(auStack_e4);
          uStack_d4 = uVar7;
          func_0x0c596640(iVar6,0x20000,auStack_e4);
          uStack_c4 = 0;
          uStack_61 = 0;
          func_0x0c595d90(uVar7,auStack_e4,&iStack_250);
          return;
        }
      }
      else {
        func_0x0c595d90(uVar7,auStack_1a0,&iStack_250);
      }
    }
    return;
  case 0x2f:
    (*(code *)0x1c02a589)();
    return;
  }
  if (*(char *)(iVar6 + 0x44) == '\0') {
    return;
  }
  if (*(char *)(iVar6 + 0x54) == '\0') {
    return;
  }
  uVar7 = func_0x0c597770();
  iVar1 = func_0x0c597848();
  if (iVar1 != 1) {
    return;
  }
  uVar3 = func_0x0c596100(iVar6,0,0x27);
  uStack_20 = uVar3;
  func_0x0c5968d0(uVar7,&uStack_20);
  uVar4 = func_0x0c596de8(iVar6);
  uVar8 = func_0x0c596fa0(iVar6);
  if (*(char *)(iVar6 + 0x45) == '\0') {
    iVar1 = *(int *)(iVar6 + 0x48);
    iVar10 = *(int *)(iVar6 + 0x50);
    iVar2 = *(int *)(iVar6 + 0x34);
    if (iVar1 < (int)uStack_20) {
      if ((uVar3 & 0xff) == 1) {
        if (iVar2 == iVar10) goto code_r0x0c88ea40;
        uVar4 = ((uStack_20 - iVar1) * (*(int *)(iVar6 + 0x38) - iVar2)) / uVar4;
        if ((uint)(*(int *)(iVar6 + 0x3c) - iVar2) < uVar4) {
code_r0x0c88ea9c:
          *(int *)(iVar6 + 0x50) = iVar2;
          *(int *)(iVar6 + 0x3c) = iVar2;
        }
        else {
          *(uint *)(iVar6 + 0x50) = *(int *)(iVar6 + 0x3c) - uVar4;
        }
      }
      else {
        iVar9 = *(int *)(iVar6 + 0x38);
        if (iVar9 == iVar10) goto code_r0x0c88ea40;
        uVar3 = (uStack_20 - iVar1) * (iVar9 - iVar2);
code_r0x0c88ea2a:
        uVar3 = uVar3 / uVar4;
        uVar8 = iVar9 - *(int *)(iVar6 + 0x3c);
        uVar4 = uVar3;
        if (uVar3 <= uVar8) {
          uVar4 = uVar3 + *(int *)(iVar6 + 0x3c);
        }
        if (uVar3 <= uVar8) {
          *(uint *)(iVar6 + 0x50) = uVar4;
        }
        if (uVar8 < uVar3) {
          *(int *)(iVar6 + 0x50) = iVar9;
        }
        if (uVar8 < uVar3) {
          *(int *)(iVar6 + 0x3c) = iVar9;
        }
      }
    }
    else {
      if ((uVar3 & 0xff) == 1) {
        iVar9 = *(int *)(iVar6 + 0x38);
        if (iVar9 == iVar10) goto code_r0x0c88ea40;
        uVar3 = (iVar1 - uStack_20) * (iVar9 - iVar2);
        goto code_r0x0c88ea2a;
      }
      if (iVar2 == iVar10) goto code_r0x0c88ea40;
      uVar4 = ((iVar1 - uStack_20) * (*(int *)(iVar6 + 0x38) - iVar2)) / uVar4;
      if ((uint)(*(int *)(iVar6 + 0x3c) - iVar2) < uVar4) goto code_r0x0c88ea9c;
      *(uint *)(iVar6 + 0x50) = *(int *)(iVar6 + 0x3c) - uVar4;
    }
  }
  else {
    iVar1 = *(int *)(iVar6 + 0x4c);
    iVar2 = *(int *)(iVar6 + 0x34);
    if (iVar1 < iStack_1c) {
      if (iVar2 == *(int *)(iVar6 + 0x50)) {
code_r0x0c88ea40:
        uVar7 = func_0x0c597770();
        func_0x0c5968d0(uVar7,iVar6 + 0x48);
        *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(iVar6 + 0x50);
        return;
      }
      uVar8 = (uint)((iStack_1c - iVar1) * (*(int *)(iVar6 + 0x38) - iVar2)) / uVar8;
      if ((uint)(*(int *)(iVar6 + 0x3c) - iVar2) < uVar8) goto code_r0x0c88ea9c;
      *(uint *)(iVar6 + 0x50) = *(int *)(iVar6 + 0x3c) - uVar8;
    }
    else {
      iVar10 = *(int *)(iVar6 + 0x38);
      if (iVar10 == *(int *)(iVar6 + 0x50)) goto code_r0x0c88ea40;
      uVar8 = (uint)((iVar1 - iStack_1c) * (iVar10 - iVar2)) / uVar8;
      uVar4 = iVar10 - *(int *)(iVar6 + 0x3c);
      uVar3 = uVar8;
      if (uVar8 <= uVar4) {
        uVar3 = uVar8 + *(int *)(iVar6 + 0x3c);
      }
      if (uVar8 <= uVar4) {
        *(uint *)(iVar6 + 0x50) = uVar3;
      }
      if (uVar4 < uVar8) {
        *(int *)(iVar6 + 0x50) = iVar10;
      }
      if (uVar4 < uVar8) {
        *(int *)(iVar6 + 0x3c) = iVar10;
      }
    }
  }
  func_0x0c596820(iVar6);
code_r0x0c5967a8:
  (*(code *)0x2c72d1)(iVar6);
  return;
}


