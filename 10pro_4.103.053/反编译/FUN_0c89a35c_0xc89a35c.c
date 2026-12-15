// FUN_0c89a35c @ 0xc89a35c  (thumb)

void FUN_0c89a35c(int param_1,uint param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iStack_b8;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_90;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  int iStack_7c;
  undefined1 *apuStack_24 [2];
  
  if (*(int *)(param_1 + 0xb0) == 0) {
    return;
  }
  if (*(char *)(*(int *)(param_1 + 0xb0) + 0x140) == '\0') {
    iVar5 = *(int *)(param_1 + 0x90);
    if (((int)param_2 < 0) || (iVar5 < (int)param_2)) {
      FUN_0ca4ef40(3,0,0x2ccc286c,0x2ccbe4d8,0x2cdfa7e8,param_2,iVar5);
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccc28ac,0x2ccbe4d8,0x2cdfa7e8,param_2,iVar5,
                   *(undefined4 *)(param_1 + 0x84));
      iVar5 = FUN_0c897f9c(param_1,param_3,param_2);
      if (iVar5 != 1) {
        uVar6 = 0x2ccc28e8;
        goto code_r0x0ca4ef40;
      }
      iVar5 = func_0x0c597730(*(int *)(param_1 + 0x90) << 2);
      if (iVar5 != 0) {
        if (param_2 != 0) {
          puVar9 = (undefined4 *)(iVar5 + -4);
          do {
            puVar1 = (undefined4 *)
                     ((int)puVar9 + (4 - iVar5) + *(int *)(*(int *)(param_1 + 0xb0) + 0xe4));
            puVar9 = puVar9 + 1;
            *puVar9 = *puVar1;
          } while (puVar9 != (undefined4 *)(iVar5 + param_2 * 4 + -4));
        }
        if ((int)param_2 < *(int *)(param_1 + 0x90) + -1) {
          puVar9 = (undefined4 *)(iVar5 + param_2 * 4);
          uVar10 = param_2;
          do {
            iVar7 = uVar10 * 4;
            uVar10 = uVar10 + 1;
            puVar9 = puVar9 + 1;
            *puVar9 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar7);
          } while ((int)uVar10 < *(int *)(param_1 + 0x90) + -1);
        }
        func_0x0c596b38(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0xe4));
        *(int *)(*(int *)(param_1 + 0xb0) + 0xe4) = iVar5;
        uVar6 = func_0x0c5972f0(param_1);
        uVar3 = func_0x0c596590();
        uVar6 = func_0x0c5964c8(uVar6);
        iVar5 = func_0x0c595bb0(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0xe0));
        func_0x0c596248(iVar5,uVar3,uVar6);
        func_0x0c596f60(iVar5,0);
        func_0x0c597288(iVar5,0);
        func_0x0c5975c0(iVar5,0);
        func_0x0c595bc8(iVar5,0);
        func_0x0c596568(iVar5,0);
        func_0x0c595d88(iVar5,0);
        func_0x0c5964b8(iVar5,0x10);
        func_0x0c596cf0(iVar5,2);
        func_0x0c5972b8(iVar5,0x20000032,0);
        func_0x0c596ef0(iVar5,0x20000032,0);
        iVar7 = *(int *)(*(int *)(param_1 + 0x88) + param_2 * 4);
        if (iVar7 != 0) {
          iVar7 = *(int *)(iVar7 + 0x28);
        }
        (**(code **)(*(int *)(param_1 + 0xb0) + 0xb0))(iVar5,param_2,iVar7);
        func_0x0c595e50(iVar5,0xc893565,0,param_1);
        func_0x0c595e50(iVar5,0xc8901fd,0x44,param_1);
        func_0x0c595e50(iVar5,0xc8901fd,0x45,param_1);
        *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + param_2 * 4) = iVar5;
        cVar2 = *(char *)(param_1 + 0x94);
        if (param_6 == 0) {
          param_6 = *(int *)(*(int *)(param_1 + 0xb0) + 4);
        }
        iVar7 = param_5;
        if (cVar2 != '\x01') {
          iVar7 = param_4;
        }
        func_0x0c595e38(iVar5,iVar7);
        func_0x0c596340(iVar5,param_6,0);
        func_0x0c596a80(iVar5,param_6,0);
        iVar7 = *(int *)(param_1 + 0xb0);
        *(uint *)(param_1 + 0x84) = param_2;
        if (*(code **)(iVar7 + 0xd4) != (code *)0x0) {
          (**(code **)(iVar7 + 0xd4))(param_1,param_2);
          iVar7 = *(int *)(param_1 + 0xb0);
        }
        uVar8 = *(uint *)(iVar7 + 0x54);
        uVar10 = uVar8;
        if (param_2 <= uVar8) {
          uVar10 = uVar8 + 1;
        }
        if (param_2 <= uVar8) {
          *(uint *)(iVar7 + 0x54) = uVar10;
        }
        FUN_0c890c88(param_1,iVar5,param_2);
        FUN_0c8921a0(param_1,*(undefined4 *)(param_1 + 0x84),0);
        if (cVar2 == '\x01') {
          iStack_b8 = func_0x0c597850(iVar5);
          iVar7 = func_0x0c5967c8(iVar5);
        }
        else {
          iStack_b8 = func_0x0c5967c8();
          iVar7 = func_0x0c597850(iVar5);
        }
        iVar4 = func_0x0c596100(iVar5,0,0x6c);
        iVar12 = param_4 - iStack_b8;
        iStack_b0 = iVar4;
        FUN_0ca4ef40(6,0,0x2ccc291c,0x2ccbe4d8,0x2cdfa7e8,param_4,param_5,iStack_b8,iVar7,param_6,
                     iVar4);
        iVar11 = *(int *)(*(int *)(param_1 + 0xb0) + 0x30);
        if (iVar11 == 0) {
          iVar11 = 300;
        }
        func_0x0c596340(iVar5,param_6);
        func_0x0c596a80(iVar5,param_6,0);
        func_0x0c595d30(&iStack_b0);
        fStack_88 = (float)(longlong)param_6;
        fStack_80 = (float)(longlong)iVar4;
        uStack_ac = 0xc89306d;
        uStack_84 = 0xcf000000;
        uStack_90 = 0x1c05e5c1;
        iStack_b0 = iVar5;
        iStack_7c = iVar11;
        func_0x0c597680(&iStack_b0);
        if (cVar2 == '\x01') {
          if (iVar12 != 0) {
            func_0x0c595d30(&iStack_b0);
            fStack_88 = (float)(longlong)iVar12;
            fStack_80 = 0.0;
            uStack_84 = 0xcf000000;
            uStack_90 = 0x1c05e5c1;
            uStack_ac = 0xc89011d;
            iStack_b0 = iVar5;
            iStack_7c = iVar11;
            func_0x0c597680(&iStack_b0);
          }
          uVar6 = 0xc890135;
        }
        else {
          if (iVar12 != 0) {
            func_0x0c595d30(&iStack_b0);
            fStack_88 = (float)(longlong)iVar12;
            fStack_80 = 0.0;
            uStack_84 = 0xcf000000;
            uStack_90 = 0x1c05e5c1;
            uStack_ac = 0xc890135;
            iStack_b0 = iVar5;
            iStack_7c = iVar11;
            func_0x0c597680(&iStack_b0);
          }
          uVar6 = 0xc89011d;
        }
        if (param_5 - iVar7 != 0) {
          func_0x0c595d30(&iStack_b0);
          uStack_84 = 0xcf000000;
          fStack_88 = (float)(longlong)(param_5 - iVar7);
          uStack_90 = 0x1c05e5c1;
          fStack_80 = 0.0;
          iStack_b0 = iVar5;
          uStack_ac = uVar6;
          iStack_7c = iVar11;
          func_0x0c597680(&iStack_b0);
        }
        iVar5 = *(int *)(param_1 + 0xb0);
        if (*(char *)(iVar5 + 0x5c) == '\0') {
          iVar4 = *(int *)(param_1 + 0x90);
        }
        else if (*(char *)(param_1 + 0x94) == '\x01') {
          iVar7 = func_0x0c596fa0(*(undefined4 *)(iVar5 + 0xe0));
          iVar4 = *(int *)(param_1 + 0x90);
          iVar5 = *(int *)(param_1 + 0xb0);
          if (0 < iVar4) {
            uVar10 = 0;
            do {
              if ((param_2 != uVar10) &&
                 (iVar11 = *(int *)(*(int *)(iVar5 + 0xe4) + uVar10 * 4), iVar11 != 0)) {
                iVar5 = func_0x0c597850(iVar11);
                uVar8 = iVar5 - iStack_b8;
                if ((uVar8 != 0) &&
                   ((int)((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)) <= iVar7)) {
                  func_0x0c5966b0(iVar11,0xc89011d);
                  iVar5 = iVar7;
                  if ((int)uVar8 < 0) {
                    iVar5 = -iVar7;
                  }
                  iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0x30);
                  if (iVar4 == 0) {
                    iVar4 = 300;
                  }
                  func_0x0c595d30(&iStack_b0);
                  fStack_88 = (float)(longlong)iVar5;
                  uStack_84 = 0xcf000000;
                  fStack_80 = 0.0;
                  uStack_ac = 0xc89011d;
                  uStack_90 = 0x1c05e5c1;
                  iStack_b0 = iVar11;
                  iStack_7c = iVar4;
                  func_0x0c597680(&iStack_b0);
                }
                iVar4 = *(int *)(param_1 + 0x90);
                iVar5 = *(int *)(param_1 + 0xb0);
              }
              uVar10 = uVar10 + 1;
            } while ((int)uVar10 < iVar4);
          }
        }
        else {
          iVar7 = func_0x0c596de8();
          iVar4 = *(int *)(param_1 + 0x90);
          iVar5 = *(int *)(param_1 + 0xb0);
          if (0 < iVar4) {
            uVar10 = 0;
            do {
              if ((param_2 != uVar10) &&
                 (iVar11 = *(int *)(*(int *)(iVar5 + 0xe4) + uVar10 * 4), iVar11 != 0)) {
                iVar5 = func_0x0c5967c8(iVar11);
                uVar8 = iVar5 - iStack_b8;
                if ((uVar8 == 0) ||
                   (iVar7 < (int)((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)))) {
                  iVar4 = *(int *)(param_1 + 0x90);
                  iVar5 = *(int *)(param_1 + 0xb0);
                }
                else {
                  func_0x0c5966b0(iVar11,0xc890135);
                  iVar5 = iVar7;
                  if ((int)uVar8 < 0) {
                    iVar5 = -iVar7;
                  }
                  iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0x30);
                  if (iVar4 == 0) {
                    iVar4 = 300;
                  }
                  func_0x0c595d30(&iStack_b0);
                  fStack_88 = (float)(longlong)iVar5;
                  uStack_ac = 0xc890135;
                  uStack_84 = 0xcf000000;
                  uStack_90 = 0x1c05e5c1;
                  iStack_b0 = iVar11;
                  fStack_80 = 0.0;
                  iStack_7c = iVar4;
                  func_0x0c597680(&iStack_b0);
                  iVar4 = *(int *)(param_1 + 0x90);
                  iVar5 = *(int *)(param_1 + 0xb0);
                }
              }
              uVar10 = uVar10 + 1;
            } while ((int)uVar10 < iVar4);
          }
        }
        FUN_0ca4ef40(6,0,0x2ccc2978,0x2ccbe4d8,0x2cdfa7e8,iVar4,*(undefined4 *)(param_1 + 0x84),
                     *(undefined4 *)(iVar5 + 0x54));
        return;
      }
    }
    return;
  }
  uVar6 = 0x2ccc2b74;
code_r0x0ca4ef40:
  iVar5 = FUN_0ca4efc4();
  if (iVar5 != 0) {
    apuStack_24[0] = &stack0xfffffffc;
    FUN_0c9fbb04(3,0,uVar6,apuStack_24);
  }
  return;
}


