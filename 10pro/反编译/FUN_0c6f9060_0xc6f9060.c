// FUN_0c6f9060 @ 0xc6f9060  (thumb)

undefined4 FUN_0c6f9060(int *param_1,char *param_2,uint param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  undefined8 uVar10;
  uint uStack_28;
  uint uStack_24;
  
  uStack_28 = param_3;
  uStack_24 = param_4;
  do {
    cVar1 = *param_2;
    pcVar4 = param_2;
    uVar10 = FUN_0c6fcdac(cVar1,param_2 + 1);
    param_2 = (char *)((ulonglong)uVar10 >> 0x20);
  } while ((int)uVar10 != 0);
  pcVar7 = pcVar4 + (cVar1 == '-');
  if (param_3 == 0) {
    if (pcVar4[cVar1 == '-'] == '0') {
      if ((pcVar7[1] & 0xdfU) == 0x58) {
        param_3 = 0x10;
        pcVar7 = pcVar7 + 2;
      }
      else if ((pcVar7[1] & 0xdfU) == 0x42) {
        param_3 = 2;
        pcVar7 = pcVar7 + 2;
      }
      else {
        param_3 = 8;
      }
    }
    else {
      param_3 = 10;
    }
  }
  iVar5 = (int)*pcVar7;
  if (iVar5 != 0) {
    func_0x0c4c85b0(pcVar7);
    iVar9 = 0;
    iVar5 = (*pcRam200e1658)();
    pbVar8 = (byte *)(pcVar7 + -1);
    while( true ) {
      do {
        pbVar8 = pbVar8 + 1;
        if (*pbVar8 == 0) {
          if (iVar9 == 0) {
            (*pcRam200e165c)(iVar5,0);
            param_1[1] = 0;
            return 0xffffffff;
          }
          iVar2 = FUN_0c6fcb60(param_3);
          if (iVar2 == 0) {
            uStack_28 = 1;
            uStack_24 = param_3;
            while ((int)((ulonglong)param_3 * (ulonglong)uStack_24 >> 0x20) == 0) {
              uStack_24 = param_3 * uStack_24;
              uStack_28 = uStack_28 + 1;
            }
            if (*param_1 < (int)((iVar9 + -1 + uStack_28) / uStack_28)) {
              iVar2 = FUN_0c6fcd2c(param_1);
            }
            else {
              iVar2 = param_1[2];
            }
            iVar9 = FUN_0c6fd22c(iVar2,iVar5,iVar9,param_3,&uStack_28);
            if (*(int *)(iVar2 + (iVar9 + 0x3fffffff) * 4) == 0) {
              iVar9 = iVar9 + -1;
            }
          }
          else {
            uVar6 = iVar2 * iVar9 + 0x1f;
            if (*param_1 < (int)(uVar6 >> 5)) {
              iVar3 = FUN_0c6fcd2c(param_1,uVar6 >> 5);
            }
            else {
              iVar3 = param_1[2];
            }
            iVar9 = FUN_0c6fccc6(iVar3,iVar5,iVar9,iVar2);
          }
          (*pcRam200e165c)(iVar5,0);
          if (cVar1 == '-') {
            iVar9 = -iVar9;
          }
          param_1[1] = iVar9;
          return 0;
        }
        uVar6 = (uint)*pbVar8;
        uVar10 = FUN_0c6fcdac(uVar6);
        iVar2 = (int)((ulonglong)uVar10 >> 0x20);
      } while ((int)uVar10 != 0);
      if (9 < uVar6 - 0x30) break;
      uVar6 = iVar2 - 0x30;
LAB_0c6feaea:
      if (param_3 <= uVar6) goto LAB_0c6feaee;
      *(char *)(iVar5 + iVar9) = (char)uVar6;
      iVar9 = iVar9 + 1;
    }
    if (uVar6 - 0x61 < 0x1a) {
      uVar6 = iVar2 - 0x57;
      goto LAB_0c6feaea;
    }
    if (uVar6 - 0x41 < 0x1a) {
      uVar6 = iVar2 - 0x37;
      goto LAB_0c6feaea;
    }
LAB_0c6feaee:
    (*pcRam200e165c)(iVar5,0);
    iVar5 = 0;
  }
  param_1[1] = iVar5;
  return 0xffffffff;
}


