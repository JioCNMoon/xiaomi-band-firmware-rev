// FUN_0c2d1314 @ 0xc2d1314  (thumb)

int FUN_0c2d1314(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  undefined8 uVar9;
  char acStack_29 [5];
  
  iVar7 = *(int *)(param_1 + 0x30);
  if (1 < param_2) {
    iVar6 = 1;
    cVar8 = '\x01';
    do {
      uVar5 = *(undefined4 *)(param_3 + iVar6 * 4);
      pcVar1 = (char *)FUN_0ca4e878(uVar5);
      if (pcVar1 == (char *)0x0) {
        return 0xe;
      }
      if ((cVar8 == '\0') || (*pcVar1 != '-')) {
        iVar2 = FUN_0c2ce40c(0x2cbf02b4,pcVar1,uVar5,acStack_29,param_1,iVar7);
        if (iVar2 != 0) {
LAB_0c2d136c:
          if (3 < (iVar2 - 5U & 0xff)) goto LAB_0c2d1468;
          goto LAB_0c2d1374;
        }
      }
      else {
        iVar2 = func_0x0c597140(0x2cbd9654,pcVar1);
        if (iVar2 == 0) {
          cVar8 = '\0';
        }
        else {
          uVar5 = *(undefined4 *)(param_3 + iVar6 * 4 + 4);
          if (iVar6 < param_2 + -1) {
            uVar9 = FUN_0ca4e878(uVar5);
            iVar3 = (int)uVar9;
            if (iVar3 == 0) {
              FUN_0ca57f88(pcVar1,(int)((ulonglong)uVar9 >> 0x20),uVar5);
              return 0xe;
            }
            iVar2 = FUN_0c2ce40c(pcVar1,iVar3,uVar5,acStack_29,param_1,iVar7);
            FUN_0ca57f88(iVar3);
            iVar7 = *(int *)(param_1 + 0x38);
          }
          else {
            iVar2 = FUN_0c2ce40c(pcVar1,0,uVar5,acStack_29,param_1,iVar7);
            iVar7 = *(int *)(param_1 + 0x38);
          }
          if (iVar2 == 0xf) {
            if ((*(int *)(iVar7 + 0x108) == 0) || (*(int *)(*(int *)(iVar7 + 0x108) + 4) == 0)) {
              FUN_0c2d1c7c(param_1,0x2cbf0298);
              iVar2 = 4;
            }
            else {
              iVar2 = FUN_0ca57fd4(0x310);
              *(int *)(iVar7 + 0x2c8) = iVar2;
              if (iVar2 != 0) {
                FUN_0c2cba60();
                *(int *)(*(int *)(iVar7 + 0x2c8) + 0x2c0) = param_1;
                iVar2 = *(int *)(iVar7 + 0x2c8);
                *(int *)(param_1 + 0x38) = iVar2;
                *(int *)(iVar2 + 0x2c4) = iVar7;
                iVar7 = *(int *)(iVar7 + 0x2c8);
                goto LAB_0c2d1390;
              }
              iVar2 = 0xe;
            }
LAB_0c2d1468:
            uVar5 = FUN_0c2d188c(iVar2);
            iVar7 = func_0x0c597140(0x2cd054b0,pcVar1);
            if (iVar7 == 0) goto LAB_0c2d147a;
            uVar4 = FUN_0ca47eb0(2);
            FUN_0c2d1c2c(uVar4,0x2cbf02bc,pcVar1,uVar5);
            goto LAB_0c2d1374;
          }
          if (iVar2 != 0) goto LAB_0c2d136c;
          if (acStack_29[0] != '\0') {
            iVar6 = iVar6 + 1;
            cVar8 = acStack_29[0];
          }
        }
      }
LAB_0c2d1390:
      FUN_0ca57f88(pcVar1);
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_2);
  }
  if (*(char *)(iVar7 + 0x278) == '\0') {
LAB_0c2d13a6:
    iVar2 = 0;
  }
  else {
    if (*(char *)(iVar7 + 0xfb) == '\0') {
      if (*(char *)(iVar7 + 0x25) == '\0') goto LAB_0c2d13a6;
      uVar5 = FUN_0c2d188c(0x14);
      iVar2 = 0x14;
      pcVar1 = (char *)0x0;
    }
    else {
      uVar5 = FUN_0c2d188c(0x13);
      iVar2 = 0x13;
      pcVar1 = (char *)0x0;
    }
LAB_0c2d147a:
    uVar4 = FUN_0ca47eb0(2);
    FUN_0c2d1c2c(uVar4,0x2cbe8de4,uVar5);
    if (pcVar1 != (char *)0x0) {
LAB_0c2d1374:
      FUN_0ca57f88(pcVar1);
    }
  }
  return iVar2;
}


