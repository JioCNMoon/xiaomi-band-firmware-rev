// FUN_0ca5b724 @ 0xca5b724  (thumb)

uint FUN_0ca5b724(int *param_1,int param_2,undefined4 param_3,int *param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint *unaff_r4;
  int iVar7;
  int *unaff_r8;
  int *piVar8;
  int unaff_r11;
  int in_lr;
  bool bVar9;
  int *piStack_30;
  undefined4 uStack_2c;
  
  iVar7 = param_1[1];
  piVar5 = param_4;
  if ((param_4 == (int *)0x0) || (piVar5 = (int *)param_4[1], piVar5 != (int *)0x0)) {
    FUN_0ca3dfe4(0x2ccfe104,0x71,0);
LAB_0ca5b8c0:
    FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
    param_2 = unaff_r11;
    goto code_r0x0ca5b8cc;
  }
  if (((short)*param_1 != 0x101) || ((*(uint *)(iVar7 + 0x34) & 0xff00ff00) != 0x2000100)) {
    return 0xffffffa1;
  }
  unaff_r4 = (uint *)0x200ee840;
  bVar9 = uRam200ee840 != 0x7fffffff;
  if (!bVar9) {
    bVar1 = (bool)hasExclusiveAccess(0x200ee840);
    in_lr = 1;
    if (bVar1) {
      in_lr = 0;
      uRam200ee840 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar9 || in_lr != 0) {
    do {
      iVar6 = FUN_0ca67ca8(0x200ee840);
      if ((-1 < iVar6) || ((iVar6 != -4 && (iVar6 != -0x7d)))) break;
      bVar9 = uRam200ee840 != 0x7fffffff;
      if (!bVar9) {
        bVar1 = (bool)hasExclusiveAccess(0x200ee840);
        iVar6 = 1;
        if (bVar1) {
          iVar6 = 0;
          uRam200ee840 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
    } while (bVar9 || iVar6 != 0);
  }
  piVar4 = *(int **)(iVar7 + 0x1fc);
  if (piVar4 == (int *)0x0) {
    if (*(char *)(iVar7 + 0x1f8) == '\0') {
      iVar6 = (uint)*(byte *)(iVar7 + 0x30) << 0x1c;
      if (-1 < iVar6) {
        piVar8 = (int *)(iVar7 + 0x180);
        iVar6 = 0;
        do {
          ExclusiveAccess(0x200ee840);
          bVar9 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
          if (!bVar9) {
            uRam200ee840 = 0x7fffffff;
            iVar6 = 0;
          }
          if (bVar9 || iVar6 != 0) {
            FUN_0ca67ffc(0x200ee840);
          }
          piVar5 = (int *)*piVar8;
          unaff_r8 = param_1;
          unaff_r11 = param_2;
          piStack_30 = param_4;
          uStack_2c = param_3;
          if ((*(uint *)(iVar7 + 0x184) & 4) != 0) goto LAB_0ca5b8c0;
          if ((int)piVar5 < 1) {
LAB_0ca5b88c:
            uVar2 = FUN_0ca67ca8(piVar8);
            bVar9 = uRam200ee840 != 0x7fffffff;
            if (!bVar9) {
              bVar1 = (bool)hasExclusiveAccess(0x200ee840);
              iVar6 = 1;
              if (bVar1) {
                iVar6 = 0;
                uRam200ee840 = *(uint *)(iRam200b8060 + 0x34);
              }
            }
            if (bVar9 || iVar6 != 0) {
LAB_0ca5b916:
              do {
                iVar3 = FUN_0ca67ca8(0x200ee840);
                if ((-1 < iVar3) || ((iVar6 = iVar3 + 4, iVar6 != 0 && (iVar3 != -0x7d)))) break;
                bVar9 = uRam200ee840 != 0x7fffffff;
                if (!bVar9) {
                  bVar1 = (bool)hasExclusiveAccess(0x200ee840);
                  iVar6 = 1;
                  if (bVar1) {
                    iVar6 = 0;
                    uRam200ee840 = *(uint *)(iRam200b8060 + 0x34);
                  }
                }
              } while (bVar9 || iVar6 != 0);
            }
            if ((int)uVar2 < 0) goto LAB_0ca5b7de;
          }
          else {
            piVar4 = (int *)*piVar8;
            if (piVar4 == piVar5) {
              bVar9 = (bool)hasExclusiveAccess(piVar8);
              iVar6 = 1;
              if (bVar9) {
                iVar6 = 0;
                *piVar8 = (int)piVar5 + -1;
              }
            }
            if (piVar4 != piVar5 || iVar6 != 0) goto LAB_0ca5b88c;
            bVar9 = uRam200ee840 != 0x7fffffff;
            if (!bVar9) {
              bVar1 = (bool)hasExclusiveAccess(0x200ee840);
              iVar6 = 1;
              if (bVar1) {
                iVar6 = 0;
                uRam200ee840 = *(uint *)(iRam200b8060 + 0x34);
              }
            }
            uVar2 = 0;
            if (bVar9 || iVar6 != 0) goto LAB_0ca5b916;
          }
          piVar4 = *(int **)(iVar7 + 0x1fc);
        } while (piVar4 == (int *)0x0);
        goto LAB_0ca5b78a;
      }
    }
    else {
      iVar6 = FUN_0ca3dfe4(0x2ccfe104,0xad);
    }
    ExclusiveAccess(0x200ee840);
    bVar9 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
    if (!bVar9) {
      uRam200ee840 = 0x7fffffff;
      iVar6 = 0;
    }
    if (bVar9 || iVar6 != 0) {
      FUN_0ca67ffc(0x200ee840);
    }
    uVar2 = 0xfffffff5;
  }
  else {
LAB_0ca5b78a:
    while( true ) {
      iVar6 = *piVar4;
      *(int *)(iVar7 + 0x1fc) = iVar6;
      if (iVar6 == 0) {
        *(undefined4 *)(iVar7 + 0x200) = 0;
      }
      else {
        *(undefined4 *)(iVar6 + 4) = 0;
      }
      *piVar4 = 0;
      piVar4[1] = 0;
      unaff_r8 = piVar4 + -0x7e;
      piVar5 = (int *)0x0;
      if (*(char *)(iVar7 + 0x1f8) != '\0') break;
code_r0x0ca5b8cc:
      piVar4 = piVar5;
      FUN_0ca3dfe4(0x2ccfe104,0x91);
      param_3 = uStack_2c;
      param_4 = piStack_30;
      param_1 = unaff_r8;
    }
    *(char *)(iVar7 + 0x1f8) = *(char *)(iVar7 + 0x1f8) + -1;
    iVar7 = *param_1;
    *(undefined1 *)((int)param_4 + 1) = 1;
    *(char *)param_4 = (char)iVar7;
    iVar7 = param_1[2];
    param_4[1] = (int)unaff_r8;
    param_4[2] = iVar7;
    if ((((param_2 == 0) || (piVar4[-0x43] == 0)) ||
        (uVar2 = FUN_0ca5a228(piVar4[-0x43],param_2,param_3), uVar2 == 0)) &&
       (uVar2 = param_5 & 0x800, uVar2 != 0)) {
      uVar2 = FUN_0ca59b48(unaff_r8);
    }
LAB_0ca5b7de:
    ExclusiveAccess(unaff_r4);
    if (*unaff_r4 == (*unaff_r4 & 0x7fffffff)) {
      *unaff_r4 = 0x7fffffff;
    }
    else {
      FUN_0ca67ffc(0x200ee840);
    }
  }
  return uVar2;
}


