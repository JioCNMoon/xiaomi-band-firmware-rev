// FUN_0c541634 @ 0xc541634  (thumb)

int FUN_0c541634(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  int *piVar8;
  undefined8 uVar9;
  
  iVar1 = FUN_0c5428cc(param_1,0x2cbd5034);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2aadc,0x2cdbb488,0x132);
  }
  else {
    piVar8 = (int *)0x2cdbb4bc;
    iVar2 = 0x2cc2aad0;
    do {
      iVar2 = func_0x0c597140(iVar2,iVar1);
      if (iVar2 == 0) {
        iVar2 = FUN_0c5428cc(param_1,0x2ccceadc);
        if (iVar2 != 0) {
          iVar1 = iVar2;
        }
        iVar2 = ps_record_2(1,0x50);
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cc2ab08,0x2cdbb488,0x143);
          return 0;
        }
        *(int *)(iVar2 + 4) = piVar8[1];
        *(int *)(iVar2 + 0x38) = iVar1;
        *(undefined4 *)(iVar2 + 8) = param_1;
        iVar3 = FUN_0c542910(param_1,0x2cbc9800,1);
        if (iVar3 != 0) {
          iVar3 = 1;
        }
        *(char *)(iVar2 + 0x45) = (char)iVar3;
        pcVar4 = (char *)FUN_0c5428cc(param_1,0x2cbc8fac);
        if (pcVar4 == (char *)0x0) {
          *(undefined4 *)(iVar2 + 0x3c) = 0;
          *(undefined4 *)(iVar2 + 0x40) = 7;
        }
        else {
          if (*pcVar4 == '~') {
            iVar3 = FUN_0ca4803c(pcVar4 + 1);
            iVar6 = 7;
            iVar3 = iVar3 + 1;
            *(int *)(iVar2 + 0x3c) = iVar3;
            *(undefined4 *)(iVar2 + 0x40) = 7;
            if (iVar3 < 0) {
              *(undefined4 *)(iVar2 + 0x3c) = 0;
              goto LAB_0c5416f6;
            }
          }
          else {
            iVar3 = FUN_0ca4edf8(pcVar4,0x3a);
            if (iVar3 == 0) {
              *(undefined4 *)(iVar2 + 0x3c) = 0;
              iVar6 = FUN_0ca4803c(pcVar4);
            }
            else {
              uVar5 = FUN_0ca4803c(pcVar4);
              *(undefined4 *)(iVar2 + 0x3c) = uVar5;
              iVar6 = FUN_0ca4803c(iVar3 + 1);
            }
            iVar3 = *(int *)(iVar2 + 0x3c);
            *(int *)(iVar2 + 0x40) = iVar6;
            if (iVar3 < 0) {
              iVar3 = 0;
              *(undefined4 *)(iVar2 + 0x3c) = 0;
              if (7 < iVar6) {
                *(undefined4 *)(iVar2 + 0x40) = 7;
                goto LAB_0c5416f6;
              }
            }
            else if (7 < iVar6) {
              iVar6 = 7;
              *(undefined4 *)(iVar2 + 0x40) = 7;
            }
          }
          if (iVar6 < iVar3) {
            FUN_0ca4ef40(3,0,0x2cc2ab38,0x2cdbb488,0x167,iVar3,iVar6,iVar1,7);
            goto LAB_0c54179c;
          }
        }
LAB_0c5416f6:
        iVar1 = FUN_0c5428cc(param_1,0x2ccaa77c);
        if (iVar1 != 0) {
          FUN_0ca42fd8(iVar1,iVar2 + 0xc);
        }
        pcVar4 = (char *)FUN_0c5428cc(param_1,0x2cbc92c0);
        if (pcVar4 != (char *)0x0) {
          if (*pcVar4 == '~') {
            uVar9 = FUN_0ca48748(pcVar4 + 1,0);
            uVar9 = CONCAT44(~(uint)((ulonglong)uVar9 >> 0x20),~(uint)uVar9);
          }
          else {
            uVar9 = FUN_0ca48748(pcVar4,0);
          }
          *(undefined8 *)(iVar2 + 0x30) = uVar9;
        }
        if (((*(undefined4 **)(iVar2 + 4) == (undefined4 *)0x0) ||
            (pcVar7 = (code *)**(undefined4 **)(iVar2 + 4), pcVar7 == (code *)0x0)) ||
           (iVar1 = (*pcVar7)(iVar2,param_2), -1 < iVar1)) {
          FUN_0ca4ef40(6,0,0x2cc2aba4,0x2cdbb488,0x17c,*(undefined4 *)(iVar2 + 0x38));
          return iVar2;
        }
        FUN_0ca4ef40(3,0,0x2cc2ab7c,0x2cdbb488,0x177,*(undefined4 *)(iVar2 + 0x38),iVar1);
LAB_0c54179c:
        FUN_0ca57f88(iVar2);
        return 0;
      }
      piVar8 = piVar8 + 2;
      iVar2 = *piVar8;
    } while (iVar2 != 0);
    FUN_0ca4ef40(3,0,0x2cc2abc8,0x2cdbb488,0x138);
  }
  return 0;
}


