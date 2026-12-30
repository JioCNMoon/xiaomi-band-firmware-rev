// FUN_0c0bf4c8 @ 0xc0bf4c8  (thumb)

void FUN_0c0bf4c8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  float fStack_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  int aiStack_78 [4];
  undefined4 uStack_68;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined1 uStack_3c;
  
  uVar1 = func_0x0c0c7be0(param_2);
  if ((*(ushort *)(param_1 + 0x50) & 0x7fff) < 2) {
    return;
  }
  uStack_a8 = uVar1;
  switch(*(undefined4 *)(param_1 + 0x44)) {
  case 0:
  case 1:
  case 2:
  case 4:
    FUN_0c0815f4(auStack_b8);
    FUN_0c076fd4(param_1,0,auStack_b8);
    iVar3 = func_0x0c0c7f18(param_1,0,0x30);
    aiStack_78[0] = iVar3;
    aiStack_78[0] = func_0x0c0c7f18(param_1,0,0x10);
    iVar9 = aiStack_78[0] + iVar3;
    iVar4 = func_0x0c0c7f18(param_1,0,0x11);
    aiStack_78[0] = iVar4;
    iVar10 = func_0x0c0c7f18(param_1,0,0x12);
    aiStack_78[0] = iVar10;
    aiStack_78[0] = func_0x0c0c7f18(param_1,0,0x13);
    iVar7 = *(int *)(param_1 + 0x44);
    if (iVar7 == 2) {
      iVar10 = *(int *)(param_1 + 0x20);
      iVar7 = *(int *)(param_1 + 0x24) + ((uStack_88 >> 1) - (aiStack_78[0] + iVar3));
code_r0x0c0bf89e:
      iVar10 = (iVar9 + iVar10) - (*(uint *)(param_1 + 0x60) >> 1);
      iVar7 = iVar7 + -1;
      iVar3 = (*(int *)(param_1 + 0x28) - (iVar4 + iVar3)) + (*(uint *)(param_1 + 100) >> 1);
      iVar4 = iVar7;
    }
    else {
      iVar10 = iVar10 + iVar3;
      if (iVar7 == 4) {
        iVar7 = iVar10 + (uStack_88 >> 1) + *(int *)(param_1 + 0x1c);
        iVar10 = *(int *)(param_1 + 0x20);
        goto code_r0x0c0bf89e;
      }
      if (iVar7 == 1) {
        iVar8 = *(int *)(param_1 + 0x1c) + aiStack_78[0] + iVar3;
        iVar3 = *(int *)(param_1 + 0x20) + iVar9 + (uStack_88 >> 1);
      }
      else if (iVar7 == 0) {
        iVar8 = *(int *)(param_1 + 0x1c) + iVar10;
        iVar3 = ((uStack_88 >> 1) - (iVar4 + iVar3)) + *(int *)(param_1 + 0x28);
      }
      else {
        iVar8 = 0;
        iVar3 = iVar8;
      }
      iVar7 = (*(int *)(param_1 + 0x24) - iVar10) + (*(uint *)(param_1 + 100) >> 1);
      iVar10 = iVar3;
      iVar4 = iVar8 - (*(uint *)(param_1 + 0x60) >> 1);
    }
    fStack_9c = (float)(longlong)iVar4;
    fStack_98 = (float)(longlong)iVar10;
    fStack_94 = (float)(longlong)iVar7;
    fStack_90 = (float)(longlong)iVar3;
    FUN_0c081618(uVar1,auStack_b8);
    puVar2 = (undefined4 *)FUN_0c0a9e28(param_1 + 0x34);
    if (puVar2 != (undefined4 *)0x0) {
      do {
        FUN_0c0815f4(aiStack_78);
        uStack_68 = uVar1;
        FUN_0c076fd4(param_1,0,aiStack_78);
        if ((*(int *)(param_1 + 0x44) == 2) || (*(int *)(param_1 + 0x44) == 4)) {
          iVar3 = iVar4;
          iVar7 = iVar4;
          iVar9 = puVar2[0xe] - ((uint)puVar2[10] >> 1);
          iVar8 = puVar2[0xc] + ((uint)puVar2[9] >> 1);
        }
        else {
          iVar7 = puVar2[0xb] - ((uint)puVar2[9] >> 1);
          iVar3 = puVar2[0xd] + ((uint)puVar2[10] >> 1);
          iVar9 = iVar10;
          iVar8 = iVar10;
        }
        FUN_0c0beeec(param_1,aiStack_78,*puVar2,0);
        fStack_5c = (float)(longlong)iVar7;
        fStack_58 = (float)(longlong)iVar8;
        fStack_54 = (float)(longlong)iVar3;
        fStack_50 = (float)(longlong)iVar9;
        FUN_0c081618(uVar1,aiStack_78);
        puVar2 = (undefined4 *)FUN_0c0a9e4c(param_1 + 0x34,puVar2);
      } while (puVar2 != (undefined4 *)0x0);
    }
    break;
  case 8:
  case 0x10:
    FUN_0c07e38c(auStack_b8);
    FUN_0c077108(param_1,0,auStack_b8);
    FUN_0c0bf2e0(param_1,&uStack_c8,auStack_d8);
    iVar3 = FUN_0c0aa5f0(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x48),
                         *(undefined4 *)(param_1 + 0x4c),*(int *)(param_1 + 0x58),
                         *(int *)(param_1 + 0x54) + *(int *)(param_1 + 0x58));
    iVar4 = FUN_0c0aa5f0(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x48),
                         *(undefined4 *)(param_1 + 0x4c),*(int *)(param_1 + 0x58),
                         *(int *)(param_1 + 0x54) + *(int *)(param_1 + 0x58));
    fStack_90 = (float)(longlong)iVar4;
    fStack_94 = (float)(longlong)iVar3;
    uStack_8c = uStack_c8;
    uStack_88 = uStack_c4;
    FUN_0c07e3ac(uVar1,auStack_b8);
    piVar5 = (int *)FUN_0c0a9e28(param_1 + 0x34);
    if (piVar5 != (int *)0x0) {
      do {
        FUN_0c07e38c(aiStack_78);
        uStack_68 = uVar1;
        FUN_0c077108(param_1,0,aiStack_78);
        FUN_0c0bf2e0(param_1,&uStack_c0,auStack_d4);
        iVar3 = FUN_0c0aa5f0(piVar5[3],*(undefined4 *)(param_1 + 0x48),
                             *(undefined4 *)(param_1 + 0x4c),*(int *)(param_1 + 0x58),
                             *(int *)(param_1 + 0x54) + *(int *)(param_1 + 0x58));
        iVar4 = FUN_0c0aa5f0(piVar5[4],*(undefined4 *)(param_1 + 0x48),
                             *(undefined4 *)(param_1 + 0x4c),*(int *)(param_1 + 0x58),
                             *(int *)(param_1 + 0x54) + *(int *)(param_1 + 0x58));
        iVar10 = *piVar5;
        if (iVar10 == 0) {
          fStack_cc = (float)func_0x0c0c7f18(param_1,0,0x4c);
          fStack_5c._0_3_ = SUB43(fStack_cc,0);
          fStack_cc = (float)func_0x0c0c7f18(param_1,0,0x4d);
          uStack_3c = SUB41(fStack_cc,0);
          fStack_cc = (float)func_0x0c0c7f18(param_1,0,0x48);
          fStack_58 = fStack_cc;
        }
        else {
          iVar7 = func_0x0c0c7d30(iVar10,0x50,&fStack_d0);
          fVar6 = fStack_d0;
          if (iVar7 != 1) {
            fStack_cc = (float)func_0x0c0c7f18(param_1,0,0x48);
            fVar6 = fStack_cc;
          }
          fStack_58 = fVar6;
          iVar7 = func_0x0c0c7d30(iVar10,0x52,&fStack_d0);
          if (iVar7 == 1) {
            fStack_5c._0_3_ = SUB43(fStack_d0,0);
          }
          else {
            fStack_cc = (float)func_0x0c0c7f18(param_1,0,0x4c);
            fStack_5c._0_3_ = SUB43(fStack_cc,0);
          }
          iVar10 = func_0x0c0c7d30(iVar10,0x53,&fStack_d0);
          if (iVar10 == 1) {
            uStack_3c = fStack_d0._0_1_;
          }
          else {
            fStack_cc = (float)func_0x0c0c7f18(param_1,0,0x4d);
            uStack_3c = SUB41(fStack_cc,0);
          }
        }
        fStack_54 = (float)(longlong)iVar3;
        fStack_50 = (float)(longlong)iVar4;
        uStack_4c = uStack_c0;
        uStack_48 = uStack_bc;
        uStack_44 = auStack_d4._0_2_;
        FUN_0c07e3ac(uVar1,aiStack_78);
        piVar5 = (int *)FUN_0c0a9e4c(param_1 + 0x34,piVar5);
      } while (piVar5 != (int *)0x0);
    }
  }
  return;
}


