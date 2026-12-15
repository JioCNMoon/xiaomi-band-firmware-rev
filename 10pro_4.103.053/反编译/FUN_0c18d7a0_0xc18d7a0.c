// FUN_0c18d7a0 @ 0xc18d7a0  (thumb)

void FUN_0c18d7a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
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
  
  iVar7 = func_0x0c195bfc(0x2cd87b8c);
  if (iVar7 != 1) {
    return;
  }
  iVar7 = func_0x0c195dac(param_2);
  iVar8 = func_0x0c19615c(param_2);
  if (iVar7 == 0x1b) {
    if (*(char *)(iVar8 + 0x53) < '\0') {
      return;
    }
  }
  else {
    if (iVar7 != 0x1e) {
      if (iVar7 != 0x19) {
        return;
      }
      (*(code *)0x2c6f1d)(param_2,100);
      return;
    }
    if (-1 < *(char *)(iVar8 + 0x53)) {
      return;
    }
  }
  FUN_0c18c290();
  FUN_0c18cea8(iVar8,param_2);
  uVar1 = func_0x0c195c44(param_2);
  if ((*(ushort *)(iVar8 + 0x50) & 0x7fff) < 2) {
    return;
  }
  uStack_a8 = uVar1;
  switch(*(undefined4 *)(iVar8 + 0x44)) {
  case 0:
  case 1:
  case 2:
  case 4:
    FUN_0c148f1c(auStack_b8);
    FUN_0c13e50c(iVar8,0,auStack_b8);
    iVar7 = func_0x0c195d2c(iVar8,0,0x30);
    aiStack_78[0] = iVar7;
    aiStack_78[0] = func_0x0c195d2c(iVar8,0,0x10);
    iVar10 = aiStack_78[0] + iVar7;
    iVar3 = func_0x0c195d2c(iVar8,0,0x11);
    aiStack_78[0] = iVar3;
    iVar11 = func_0x0c195d2c(iVar8,0,0x12);
    aiStack_78[0] = iVar11;
    aiStack_78[0] = func_0x0c195d2c(iVar8,0,0x13);
    iVar6 = *(int *)(iVar8 + 0x44);
    if (iVar6 == 2) {
      iVar11 = *(int *)(iVar8 + 0x20);
      iVar6 = *(int *)(iVar8 + 0x24) + ((uStack_88 >> 1) - (aiStack_78[0] + iVar7));
LAB_0c18cdfa:
      iVar11 = (iVar10 + iVar11) - (*(uint *)(iVar8 + 0x60) >> 1);
      iVar6 = iVar6 + -1;
      iVar7 = (*(int *)(iVar8 + 0x28) - (iVar3 + iVar7)) + (*(uint *)(iVar8 + 100) >> 1);
      iVar3 = iVar6;
    }
    else {
      iVar11 = iVar11 + iVar7;
      if (iVar6 == 4) {
        iVar6 = iVar11 + (uStack_88 >> 1) + *(int *)(iVar8 + 0x1c);
        iVar11 = *(int *)(iVar8 + 0x20);
        goto LAB_0c18cdfa;
      }
      if (iVar6 == 1) {
        iVar9 = *(int *)(iVar8 + 0x1c) + aiStack_78[0] + iVar7;
        iVar7 = *(int *)(iVar8 + 0x20) + iVar10 + (uStack_88 >> 1);
      }
      else if (iVar6 == 0) {
        iVar9 = *(int *)(iVar8 + 0x1c) + iVar11;
        iVar7 = ((uStack_88 >> 1) - (iVar3 + iVar7)) + *(int *)(iVar8 + 0x28);
      }
      else {
        iVar9 = 0;
        iVar7 = iVar9;
      }
      iVar6 = (*(int *)(iVar8 + 0x24) - iVar11) + (*(uint *)(iVar8 + 100) >> 1);
      iVar11 = iVar7;
      iVar3 = iVar9 - (*(uint *)(iVar8 + 0x60) >> 1);
    }
    fStack_9c = (float)(longlong)iVar3;
    fStack_98 = (float)(longlong)iVar11;
    fStack_94 = (float)(longlong)iVar6;
    fStack_90 = (float)(longlong)iVar7;
    FUN_0c148f40(uVar1,auStack_b8);
    puVar2 = (undefined4 *)FUN_0c175b70(iVar8 + 0x34);
    if (puVar2 != (undefined4 *)0x0) {
      do {
        FUN_0c148f1c(aiStack_78);
        uStack_68 = uVar1;
        FUN_0c13e50c(iVar8,0,aiStack_78);
        if ((*(int *)(iVar8 + 0x44) == 2) || (*(int *)(iVar8 + 0x44) == 4)) {
          iVar7 = iVar3;
          iVar6 = iVar3;
          iVar10 = puVar2[0xe] - ((uint)puVar2[10] >> 1);
          iVar9 = puVar2[0xc] + ((uint)puVar2[9] >> 1);
        }
        else {
          iVar6 = puVar2[0xb] - ((uint)puVar2[9] >> 1);
          iVar7 = puVar2[0xd] + ((uint)puVar2[10] >> 1);
          iVar10 = iVar11;
          iVar9 = iVar11;
        }
        FUN_0c18c448(iVar8,aiStack_78,*puVar2,0);
        fStack_5c = (float)(longlong)iVar6;
        fStack_58 = (float)(longlong)iVar9;
        fStack_54 = (float)(longlong)iVar7;
        fStack_50 = (float)(longlong)iVar10;
        FUN_0c148f40(uVar1,aiStack_78);
        puVar2 = (undefined4 *)FUN_0c175b94(iVar8 + 0x34,puVar2);
      } while (puVar2 != (undefined4 *)0x0);
    }
    break;
  case 8:
  case 0x10:
    FUN_0c1460b0(auStack_b8);
    FUN_0c13e640(iVar8,0,auStack_b8);
    FUN_0c18c83c(iVar8,&uStack_c8,auStack_d8);
    iVar7 = FUN_0c17635c(*(undefined4 *)(iVar8 + 0x48),*(undefined4 *)(iVar8 + 0x48),
                         *(undefined4 *)(iVar8 + 0x4c),*(int *)(iVar8 + 0x58),
                         *(int *)(iVar8 + 0x54) + *(int *)(iVar8 + 0x58));
    iVar3 = FUN_0c17635c(*(undefined4 *)(iVar8 + 0x4c),*(undefined4 *)(iVar8 + 0x48),
                         *(undefined4 *)(iVar8 + 0x4c),*(int *)(iVar8 + 0x58),
                         *(int *)(iVar8 + 0x54) + *(int *)(iVar8 + 0x58));
    fStack_90 = (float)(longlong)iVar3;
    fStack_94 = (float)(longlong)iVar7;
    uStack_8c = uStack_c8;
    uStack_88 = uStack_c4;
    FUN_0c1460d0(uVar1,auStack_b8);
    piVar4 = (int *)FUN_0c175b70(iVar8 + 0x34);
    if (piVar4 != (int *)0x0) {
      do {
        FUN_0c1460b0(aiStack_78);
        uStack_68 = uVar1;
        FUN_0c13e640(iVar8,0,aiStack_78);
        FUN_0c18c83c(iVar8,&uStack_c0,auStack_d4);
        iVar7 = FUN_0c17635c(piVar4[3],*(undefined4 *)(iVar8 + 0x48),*(undefined4 *)(iVar8 + 0x4c),
                             *(int *)(iVar8 + 0x58),*(int *)(iVar8 + 0x54) + *(int *)(iVar8 + 0x58))
        ;
        iVar3 = FUN_0c17635c(piVar4[4],*(undefined4 *)(iVar8 + 0x48),*(undefined4 *)(iVar8 + 0x4c),
                             *(int *)(iVar8 + 0x58),*(int *)(iVar8 + 0x54) + *(int *)(iVar8 + 0x58))
        ;
        iVar11 = *piVar4;
        if (iVar11 == 0) {
          fStack_cc = (float)func_0x0c195d2c(iVar8,0,0x4c);
          fStack_5c._0_3_ = SUB43(fStack_cc,0);
          fStack_cc = (float)func_0x0c195d2c(iVar8,0,0x4d);
          uStack_3c = SUB41(fStack_cc,0);
          fStack_cc = (float)func_0x0c195d2c(iVar8,0,0x48);
          fStack_58 = fStack_cc;
        }
        else {
          iVar6 = func_0x0c195f1c(iVar11,0x50,&fStack_d0);
          fVar5 = fStack_d0;
          if (iVar6 != 1) {
            fStack_cc = (float)func_0x0c195d2c(iVar8,0,0x48);
            fVar5 = fStack_cc;
          }
          fStack_58 = fVar5;
          iVar6 = func_0x0c195f1c(iVar11,0x52,&fStack_d0);
          if (iVar6 == 1) {
            fStack_5c._0_3_ = SUB43(fStack_d0,0);
          }
          else {
            fStack_cc = (float)func_0x0c195d2c(iVar8,0,0x4c);
            fStack_5c._0_3_ = SUB43(fStack_cc,0);
          }
          iVar11 = func_0x0c195f1c(iVar11,0x53,&fStack_d0);
          if (iVar11 == 1) {
            uStack_3c = fStack_d0._0_1_;
          }
          else {
            fStack_cc = (float)func_0x0c195d2c(iVar8,0,0x4d);
            uStack_3c = SUB41(fStack_cc,0);
          }
        }
        fStack_54 = (float)(longlong)iVar7;
        fStack_50 = (float)(longlong)iVar3;
        uStack_4c = uStack_c0;
        uStack_48 = uStack_bc;
        uStack_44 = auStack_d4._0_2_;
        FUN_0c1460d0(uVar1,aiStack_78);
        piVar4 = (int *)FUN_0c175b94(iVar8 + 0x34,piVar4);
      } while (piVar4 != (int *)0x0);
    }
  }
  return;
}


