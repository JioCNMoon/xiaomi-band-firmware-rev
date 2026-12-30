// FUN_0c07d2c4 @ 0xc07d2c4  (thumb)

void FUN_0c07d2c4(uint param_1,int param_2,int param_3,int param_4,byte param_5)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint auStack_d8 [3];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  int iStack_a8;
  int iStack_a4;
  uint auStack_80 [9];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  
  uVar8 = (uint)param_5;
  piVar2 = (int *)FUN_0c07c4b8();
  if (iRam2010318c == 0) {
    FUN_0c0a9fa0(2,0x2cb34bfc,0x214,0x2cce0610,0x2cb34c34);
    uVar9 = 0;
  }
  else {
    uVar9 = *(uint *)(iRam2010318c + 0x2b8);
  }
  if (param_1 == uVar9) {
    return;
  }
  uVar3 = piVar2[0xb0];
  if (uVar3 == param_1) {
    return;
  }
  bVar1 = param_2 - 10U < 5;
  if (uVar3 == 0) {
LAB_0c07d3a8:
    piVar2[0xb0] = param_1;
    if ((piVar2[0xaf] != 0) && ((int)((uint)*(byte *)(piVar2 + 0xb5) << 0x1e) < 0)) {
LAB_0c07d5c8:
      FUN_0c07c11c();
      piVar2[0xaf] = 0;
    }
    *(byte *)(piVar2 + 0xb5) = *(byte *)(piVar2 + 0xb5) & 0xfc | bVar1 | (byte)((uVar8 & 1) << 1);
    FUN_0c0a7210(param_1,0);
    if (uVar9 != 0) goto LAB_0c07d536;
    FUN_0c077640(param_1,0,0);
    func_0x0c0c7eb0(param_1,0x5f,0);
    if (param_3 == 0 && param_4 == 0) {
      if (param_1 == 0) {
        return;
      }
      goto LAB_0c07d3fa;
    }
  }
  else {
    if (uVar3 != uVar9) {
      FUN_0c0a7210(uVar3,0);
      FUN_0c077640(piVar2[0xb0],0);
      func_0x0c0c7eb0(piVar2[0xb0],0x5f,0);
      if ((int)((uint)*(byte *)(piVar2 + 0xb5) << 0x1e) < 0) {
        FUN_0c07c11c(uVar9);
      }
      if (iRam2010318c == 0) {
        FUN_0c0a9fa0(2,0x2cb34bfc,0x214,0x2cce0610,0x2cb34c34);
        uVar9 = 0;
      }
      else {
        uVar9 = *(uint *)(iRam2010318c + 0x2b8);
      }
      iVar10 = piVar2[0xb0];
      if ((iVar10 != 0) && (iVar4 = FUN_0c07c4b8(iVar10), iVar4 != 0)) {
        iVar5 = *(int *)(iVar4 + 0x2b8);
        if (iVar5 == 0) {
          func_0x0c0c7dd0(iVar10,0x29,0);
          *(int *)(iVar4 + 0x2b8) = iVar10;
          *(undefined4 *)(iVar4 + 0x2c0) = 0;
          func_0x0c0c7dd0(iVar10,0x2a);
        }
        else {
          func_0x0c0c7dd0(iVar5,0x28,0);
          func_0x0c0c7dd0(iVar10,0x29,0);
          *(undefined4 *)(iVar4 + 0x2c0) = 0;
          *(int *)(iVar4 + 0x2b8) = iVar10;
          func_0x0c0c7dd0(iVar10,0x2a);
          func_0x0c0c7dd0(iVar5,0x2b,0);
        }
        FUN_0c078744(iVar10);
      }
      goto LAB_0c07d3a8;
    }
    piVar2[0xb0] = param_1;
    if (piVar2[0xaf] != 0) {
      bVar7 = *(byte *)(piVar2 + 0xb5);
      bVar6 = bVar7 & 2;
      if ((bVar7 & 2) == 0) goto LAB_0c07d522;
      goto LAB_0c07d5c8;
    }
    bVar7 = *(byte *)(piVar2 + 0xb5);
    bVar6 = 0;
LAB_0c07d522:
    *(byte *)(piVar2 + 0xb5) = bVar7 & 0xfc | bVar1 | (byte)((uVar8 & 1) << 1);
    FUN_0c0a7210(param_1,bVar6);
LAB_0c07d536:
    FUN_0c0a7210(uVar9,0);
    FUN_0c077640(param_1,0);
    FUN_0c077640(uVar9,0);
    func_0x0c0c7eb0(param_1,0x5f,0);
    func_0x0c0c7eb0(uVar9,0x5f,0);
    if (param_3 == 0 && param_4 == 0) {
      if (param_1 == 0) goto joined_r0x0c07d44e;
LAB_0c07d3fa:
      iVar10 = FUN_0c07c4b8(param_1);
      if (iVar10 != 0) {
        iVar4 = *(int *)(iVar10 + 0x2b8);
        if (iVar4 == 0) {
          func_0x0c0c7dd0(param_1,0x29,0);
          *(uint *)(iVar10 + 0x2b8) = param_1;
          *(undefined4 *)(iVar10 + 0x2c0) = 0;
          func_0x0c0c7dd0(param_1,0x2a,0);
        }
        else {
          func_0x0c0c7dd0(iVar4,0x28,0);
          func_0x0c0c7dd0(param_1,0x29,0);
          *(uint *)(iVar10 + 0x2b8) = param_1;
          *(undefined4 *)(iVar10 + 0x2c0) = 0;
          func_0x0c0c7dd0(param_1,0x2a,0);
          func_0x0c0c7dd0(iVar4,0x2b,0);
        }
        FUN_0c078744(param_1);
      }
      bVar1 = uVar8 == 0;
      uVar8 = uVar9;
      if (bVar1) {
        return;
      }
joined_r0x0c07d44e:
      if (uVar8 != 0) {
        FUN_0c07c11c(uVar9);
      }
      return;
    }
  }
  FUN_0c0a7118(auStack_d8);
  uStack_cc = 0x1c02f38d;
  param_4 = -param_4;
  uStack_c8 = 0x1c02f301;
  auStack_d8[0] = param_1;
  iStack_a8 = param_3;
  iStack_a4 = param_4;
  FUN_0c0a7118(auStack_80);
  switch(param_2) {
  case 0:
    iStack_b4 = 0;
    uStack_b0 = 0x80000000;
    auStack_d8[1] = 0x1c02f381;
    uStack_ac = 0;
    break;
  case 1:
    auStack_d8[1] = 0x1c02f381;
    iStack_b4 = *piVar2;
    iVar10 = piVar2[1];
    goto LAB_0c07d6b6;
  case 2:
    auStack_d8[1] = 0x1c02f381;
    iStack_b4 = *piVar2;
    iVar10 = piVar2[1];
    goto LAB_0c07d6d8;
  case 3:
    auStack_d8[1] = 0x1c02f375;
    iVar10 = *piVar2;
    iStack_b4 = piVar2[1];
LAB_0c07d6b6:
    if ((*(byte *)(piVar2 + 0xbd) & 2) != 0) {
      iStack_b4 = iVar10;
    }
    uStack_b0 = 0x80000000;
    uStack_ac = 0;
    break;
  case 4:
    auStack_d8[1] = 0x1c02f375;
    iVar10 = *piVar2;
    iStack_b4 = piVar2[1];
LAB_0c07d6d8:
    if ((*(byte *)(piVar2 + 0xbd) & 2) != 0) {
      iStack_b4 = iVar10;
    }
    iStack_b4 = -iStack_b4;
    uStack_b0 = 0x80000000;
    uStack_ac = 0;
    break;
  case 5:
    uStack_ac = ((uint)*(byte *)(piVar2 + 0xbd) << 0x1e) >> 0x1f;
    auStack_d8[1] = 0x1c02f381;
    if ((int)((uint)*(byte *)(piVar2 + 0xbd) << 0x1e) < 0) {
      iStack_b4 = piVar2[1];
      auStack_80[1] = 0x1c02f381;
      uStack_ac = 0;
      iStack_54 = piVar2[1];
    }
    else {
      iStack_b4 = *piVar2;
      auStack_80[1] = 0x1c02f381;
      iStack_54 = *piVar2;
    }
    goto LAB_0c07d728;
  case 6:
    auStack_d8[1] = 0x1c02f381;
    uStack_ac = ((uint)*(byte *)(piVar2 + 0xbd) << 0x1e) >> 0x1f;
    if ((int)((uint)*(byte *)(piVar2 + 0xbd) << 0x1e) < 0) {
      auStack_80[1] = 0x1c02f381;
      iStack_b4 = -piVar2[1];
      uStack_ac = 0;
      iStack_54 = piVar2[1];
    }
    else {
      iStack_b4 = -*piVar2;
      auStack_80[1] = 0x1c02f381;
      iStack_54 = *piVar2;
    }
    goto LAB_0c07d4d6;
  case 7:
    auStack_d8[1] = 0x1c02f375;
    uStack_ac = ((uint)*(byte *)(piVar2 + 0xbd) << 0x1e) >> 0x1f;
    if ((int)((uint)*(byte *)(piVar2 + 0xbd) << 0x1e) < 0) {
      iStack_b4 = *piVar2;
      auStack_80[1] = 0x1c02f375;
      uStack_ac = 0;
      iStack_54 = *piVar2;
    }
    else {
      iStack_b4 = piVar2[1];
      auStack_80[1] = 0x1c02f375;
      iStack_54 = piVar2[1];
    }
LAB_0c07d728:
    uStack_b0 = 0x80000000;
    iStack_54 = -iStack_54;
    uStack_5c = 0;
    uStack_58 = 0x80000000;
    break;
  case 8:
    uStack_ac = ((uint)*(byte *)(piVar2 + 0xbd) << 0x1e) >> 0x1f;
    auStack_d8[1] = 0x1c02f375;
    if ((int)((uint)*(byte *)(piVar2 + 0xbd) << 0x1e) < 0) {
      auStack_80[1] = 0x1c02f375;
      iStack_b4 = -*piVar2;
      uStack_ac = 0;
      iStack_54 = *piVar2;
    }
    else {
      iStack_b4 = -piVar2[1];
      auStack_80[1] = 0x1c02f375;
      iStack_54 = piVar2[1];
    }
LAB_0c07d4d6:
    uStack_b0 = 0x80000000;
    uStack_5c = 0;
    uStack_58 = 0x80000000;
    break;
  case 9:
    iStack_b4 = 0;
    uStack_b0 = 0x80000000;
    auStack_d8[1] = 0x1c02f365;
    uStack_ac = 0xff;
    break;
  case 10:
    uStack_5c = 0xff;
    uStack_58 = 0x80000000;
    auStack_80[1] = 0x1c02f365;
    iStack_54 = 0;
    break;
  case 0xb:
    auStack_80[1] = 0x1c02f381;
    iStack_54 = *piVar2;
    iVar10 = piVar2[1];
    goto LAB_0c07d64a;
  case 0xc:
    auStack_80[1] = 0x1c02f381;
    iStack_54 = *piVar2;
    iVar10 = piVar2[1];
    goto LAB_0c07d61c;
  case 0xd:
    auStack_80[1] = 0x1c02f375;
    iVar10 = *piVar2;
    iStack_54 = piVar2[1];
LAB_0c07d64a:
    if ((*(byte *)(piVar2 + 0xbd) & 2) != 0) {
      iStack_54 = iVar10;
    }
    iStack_54 = -iStack_54;
    uStack_5c = 0;
    uStack_58 = 0x80000000;
    break;
  case 0xe:
    auStack_80[1] = 0x1c02f375;
    iVar10 = *piVar2;
    iStack_54 = piVar2[1];
LAB_0c07d61c:
    if ((*(byte *)(piVar2 + 0xbd) & 2) != 0) {
      iStack_54 = iVar10;
    }
    uStack_5c = 0;
    uStack_58 = 0x80000000;
  }
  auStack_80[0] = uVar9;
  iStack_50 = param_3;
  iStack_4c = param_4;
  if (uVar9 == 0) {
    hYh(auStack_d8);
    return;
  }
  func_0x0c0c7dd0(uVar9,0x28,0);
  hYh(auStack_d8);
  hYh(auStack_80);
  return;
}


