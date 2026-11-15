//  @ 0xc4fbe70  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c4fbe70(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            char *param_6,uint param_7)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar10;
  undefined8 uVar11;
  uint uStack_28;
  uint uStack_24;
  
  uVar7 = param_4;
  thunk_FUN_0c5014cc();
  thunk_FUN_0c5014cc(param_1 + 0x10,param_4,param_5);
  piVar2 = (int *)(param_1 + 0x20);
  uStack_28 = param_7;
  uStack_24 = uVar7;
  do {
    cVar1 = *param_6;
    pcVar5 = param_6;
    uVar11 = func_0x0c4ff840(cVar1,param_6 + 1);
    param_6 = (char *)((ulonglong)uVar11 >> 0x20);
  } while ((int)uVar11 != 0);
  pcVar8 = pcVar5 + (cVar1 == '-');
  if (param_7 == 0) {
    if (pcVar5[cVar1 == '-'] == '0') {
      if ((pcVar8[1] & 0xdfU) == 0x58) {
        param_7 = 0x10;
        pcVar8 = pcVar8 + 2;
      }
      else if ((pcVar8[1] & 0xdfU) == 0x42) {
        param_7 = 2;
        pcVar8 = pcVar8 + 2;
      }
      else {
        param_7 = 8;
      }
    }
    else {
      param_7 = 10;
    }
  }
  iVar6 = (int)*pcVar8;
  if (iVar6 != 0) {
    func_0x0c434888(pcVar8);
    iVar10 = 0;
    iVar6 = (*(code *)*_DAT_0c501650)();
    pbVar9 = (byte *)(pcVar8 + -1);
    while( true ) {
      do {
        pbVar9 = pbVar9 + 1;
        if (*pbVar9 == 0) {
          if (iVar10 == 0) {
            (*(code *)*_DAT_0c501654)(iVar6,0);
            *(undefined4 *)(param_1 + 0x24) = 0;
            return 0xffffffff;
          }
          iVar3 = func_0x0c4ff5f4(param_7);
          if (iVar3 == 0) {
            uStack_28 = 1;
            uStack_24 = param_7;
            while ((int)((ulonglong)param_7 * (ulonglong)uStack_24 >> 0x20) == 0) {
              uStack_24 = param_7 * uStack_24;
              uStack_28 = uStack_28 + 1;
            }
            if (*piVar2 < (int)((iVar10 + -1 + uStack_28) / uStack_28)) {
              iVar3 = func_0x0c4ff7c0(piVar2);
            }
            else {
              iVar3 = *(int *)(param_1 + 0x28);
            }
            iVar10 = func_0x0c4ffcc0(iVar3,iVar6,iVar10,param_7,&uStack_28);
            if (*(int *)(iVar3 + (iVar10 + 0x3fffffff) * 4) == 0) {
              iVar10 = iVar10 + -1;
            }
          }
          else {
            uVar7 = iVar3 * iVar10 + 0x1f;
            if (*piVar2 < (int)(uVar7 >> 5)) {
              uVar4 = func_0x0c4ff7c0(piVar2,uVar7 >> 5);
            }
            else {
              uVar4 = *(undefined4 *)(param_1 + 0x28);
            }
            iVar10 = func_0x0c4ff75a(uVar4,iVar6,iVar10,iVar3);
          }
          (*(code *)*_DAT_0c501654)(iVar6,0);
          if (cVar1 == '-') {
            iVar10 = -iVar10;
          }
          *(int *)(param_1 + 0x24) = iVar10;
          return 0;
        }
        uVar7 = (uint)*pbVar9;
        uVar11 = func_0x0c4ff840(uVar7);
        iVar3 = (int)((ulonglong)uVar11 >> 0x20);
      } while ((int)uVar11 != 0);
      if (9 < uVar7 - 0x30) break;
      uVar7 = iVar3 - 0x30;
LAB_0c50157e:
      if (param_7 <= uVar7) goto LAB_0c501582;
      *(char *)(iVar6 + iVar10) = (char)uVar7;
      iVar10 = iVar10 + 1;
    }
    if (uVar7 - 0x61 < 0x1a) {
      uVar7 = iVar3 - 0x57;
      goto LAB_0c50157e;
    }
    if (uVar7 - 0x41 < 0x1a) {
      uVar7 = iVar3 - 0x37;
      goto LAB_0c50157e;
    }
LAB_0c501582:
    (*(code *)*_DAT_0c501654)(iVar6,0);
    iVar6 = 0;
  }
  *(int *)(param_1 + 0x24) = iVar6;
  return 0xffffffff;
}


