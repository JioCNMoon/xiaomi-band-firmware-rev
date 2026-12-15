// FUN_0c327c1c @ 0xc327c1c  (thumb)

int FUN_0c327c1c(int param_1,int param_2,int *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined8 uVar9;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar4 = param_1;
  if (param_2 != 0) {
    if (*(char *)(param_2 + 0x19) == '\x03') {
      piVar7 = (int *)(uint)*(byte *)(param_2 + 0x18);
      if (((int)param_4 < 0) || (1 << (int)piVar7 < (int)param_4)) {
        param_1 = FUN_0c31bab8(param_1,0x2cbf7a8c);
        goto FUN_0c31b824;
      }
    }
    else {
      piVar7 = param_3;
      if (0x100 < param_4) {
FUN_0c31b824:
        uVar3 = 0x2cbf7a8c;
        if (param_1 != 0) {
          if (cRam2cbf7a8c == '#') {
            if (cRam2cbf7a8d == ' ') {
              uVar3 = 0x2cbf7a8d;
            }
            else if (cRam2cbf7a8e == ' ') {
              uVar3 = 0x2cbf7a8e;
            }
            else if (cRam2cbf7a8f == ' ') {
              uVar3 = 0x2cbf7a8f;
            }
            else if (cRam2cbf7a90 == ' ') {
              uVar3 = 0x2cbf7a90;
            }
            else if (cRam2cbf7a91 == ' ') {
              uVar3 = 0x2cbf7a91;
            }
            else if (cRam2cbf7a92 == ' ') {
              uVar3 = 0x2cbf7a92;
            }
            else if (cRam2cbf7a93 == ' ') {
              uVar3 = 0x2cbf7a93;
            }
            else if (cRam2cbf7a94 == ' ') {
              uVar3 = 0x2cbf7a94;
            }
            else if (cRam2cbf7a95 == ' ') {
              uVar3 = 0x2cbf7a95;
            }
            else if (cRam2cbf7a96 == ' ') {
              uVar3 = 0x2cbf7a96;
            }
            else if (cRam2cbf7a97 == ' ') {
              uVar3 = 0x2cbf7a97;
            }
            else if (cRam2cbf7a98 == ' ') {
              uVar3 = 0x2cbf7a98;
            }
            else if (cRam2cbf7a99 == ' ') {
              uVar3 = 0x2cbf7a99;
            }
            else if (cRam2cbf7a9a == ' ') {
              uVar3 = 0x2cbf7a9a;
            }
            else {
              uVar3 = 0x2cbf7a9b;
            }
          }
          if (*(code **)(param_1 + 0x7c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            iVar4 = (**(code **)(param_1 + 0x7c))(param_1,uVar3);
            return iVar4;
          }
        }
        uVar1 = FUN_0ca47eb0(2);
        FUN_0ca47ba0(uVar1,0x2cbf6854,uVar3);
        iVar2 = FUN_0ca47eb0(2);
        iVar4 = 10;
        FUN_0ca47e70(iVar2);
        iVar5 = FUN_0ca4773c(&stack0xffffffef,1,iVar2);
        if ((iVar5 < 1) ||
           (((int)((uint)*(byte *)(iVar2 + 0x7e) << 0x1d) < 0 &&
            (iVar5 = FUN_0ca47954(iVar2), iVar5 < 0)))) {
          iVar4 = -1;
        }
        FUN_0ca47e80(iVar2);
        return iVar4;
      }
    }
    if (param_4 == 0) {
      if (-1 < *(int *)(param_1 + 0x280) << 0x1f) goto LAB_0c327cda;
      FUN_0c318e7c(param_1,param_2,0x1000,0);
      iVar4 = FUN_0c31befc(param_1,0x300);
      *(int *)(param_1 + 0x168) = iVar4;
    }
    else {
      if (param_3 == (int *)0x0) {
LAB_0c327cda:
        uVar9 = FUN_0c31bab8(param_1,0x2cbf7aa4);
        iVar2 = (int)((ulonglong)uVar9 >> 0x20);
        iVar4 = (int)uVar9;
        if (((iVar4 != 0) && (iVar2 != 0)) && (piVar7 != (int *)0x0)) {
          iVar4 = *piVar7;
          iVar5 = piVar7[1];
          *(int *)(iVar2 + 0x94) = iVar4;
          *(char *)(iVar2 + 0x98) = (char)iVar5;
          *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 2;
        }
        return iVar4;
      }
      FUN_0c318e7c(param_1,param_2,0x1000,0);
      uVar3 = FUN_0c31befc(param_1,0x300);
      *(undefined4 *)(param_1 + 0x168) = uVar3;
      func_0x0c595e30(uVar3,param_3,param_4 * 3);
      iVar4 = *(int *)(param_1 + 0x168);
    }
    uVar6 = *(uint *)(param_2 + 0xf4);
    uVar8 = *(uint *)(param_2 + 8);
    *(int *)(param_2 + 0x10) = iVar4;
    *(short *)(param_1 + 0x16c) = (short)param_4;
    *(short *)(param_2 + 0x14) = (short)param_4;
    *(uint *)(param_2 + 0xf4) = uVar6 | 0x1000;
    *(uint *)(param_2 + 8) = uVar8 | 8;
  }
  return iVar4;
}


