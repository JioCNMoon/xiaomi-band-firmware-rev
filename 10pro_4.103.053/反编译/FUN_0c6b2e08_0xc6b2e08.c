// FUN_0c6b2e08 @ 0xc6b2e08  (thumb)

void FUN_0c6b2e08(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  short sVar10;
  int iStack_34;
  
  if (param_1 == 0) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x18);
  if (iVar9 == 0) {
    return;
  }
  if (*(int *)(iVar9 + 0x10) == 0) {
    return;
  }
  iVar4 = func_0x0c597068();
  if (iVar4 == 0) {
    return;
  }
  iVar4 = param_2 - 1;
  uVar7 = (uint)*(byte *)(iVar9 + 0x22);
  if (iVar4 < 0) {
    if (param_2 < uVar7) goto LAB_0c6b2e44;
    if ((int)(param_2 + 1) < 0) goto LAB_0c6b2f30;
  }
  else {
    if (iVar4 < (int)uVar7) {
      iVar5 = FUN_0c899f88(param_1,iVar4);
      if (iVar5 == 0) {
        uVar7 = (uint)*(byte *)(iVar9 + 0x22);
      }
      else {
        iVar4 = FUN_0c89a158(param_1,iVar4);
        if ((((iVar4 == 0) || (iVar4 = func_0x0c597210(iVar4,0), iVar4 == 0)) ||
            (iVar4 = func_0x0c597210(iVar4,0), iVar4 == 0)) ||
           (iVar6 = func_0x0c597788(), iVar6 != 0)) {
          uVar7 = (uint)*(byte *)(iVar9 + 0x22);
        }
        else {
          FUN_0c6b1d74(iVar4,*(undefined1 *)(iVar5 + 0x28),iVar9);
          uVar7 = (uint)*(byte *)(iVar9 + 0x22);
        }
      }
    }
    if (param_2 < uVar7) {
LAB_0c6b2e44:
      iVar4 = FUN_0c899f88(param_1,param_2);
      if (((iVar4 == 0) || (iVar5 = FUN_0c89a158(param_1,param_2), iVar5 == 0)) ||
         ((iVar5 = func_0x0c597210(iVar5,0), iVar5 == 0 ||
          ((iVar5 = func_0x0c597210(iVar5,0), iVar5 == 0 || (iVar6 = func_0x0c597788(), iVar6 != 0))
          )))) {
        uVar7 = (uint)*(byte *)(iVar9 + 0x22);
      }
      else {
        FUN_0c6b1d74(iVar5,*(undefined1 *)(iVar4 + 0x28),iVar9);
        uVar7 = (uint)*(byte *)(iVar9 + 0x22);
      }
    }
  }
  iVar4 = param_2 + 1;
  if (iVar4 < (int)uVar7) {
    iVar5 = FUN_0c899f88(param_1,iVar4);
    if ((((iVar5 != 0) && (iVar4 = FUN_0c89a158(param_1,iVar4), iVar4 != 0)) &&
        (iVar4 = func_0x0c597210(iVar4,0), iVar4 != 0)) &&
       ((iVar4 = func_0x0c597210(iVar4,0), iVar4 != 0 && (iVar6 = func_0x0c597788(), iVar6 == 0))))
    {
      FUN_0c6b1d74(iVar4,*(undefined1 *)(iVar5 + 0x28),iVar9);
    }
    uVar7 = (uint)*(byte *)(iVar9 + 0x22);
  }
LAB_0c6b2f30:
  iStack_34 = param_2 + 1;
  uVar8 = 0;
  if (uVar7 != 0) {
    do {
      iVar4 = FUN_0c89a158(param_1,uVar8);
      if (iVar4 != 0) {
        if (uVar8 == param_2) {
          sVar10 = 0x100;
        }
        else {
          sVar10 = 0x84;
        }
        sVar1 = func_0x0c596100(iVar4,0,0x6c);
        if (sVar10 != sVar1) {
          func_0x0c596340(iVar4,sVar10,0);
          func_0x0c596a80(iVar4,sVar10,0);
        }
      }
      uVar8 = uVar8 + 1;
    } while ((uVar8 & 0xff) < (uint)*(byte *)(iVar9 + 0x22));
  }
  if ((*(int *)(iVar9 + 0x14) != 0) && (iVar4 = func_0x0c597068(), iVar4 != 0)) {
    func_0x0c5973b8(*(undefined4 *)(iVar9 + 0x14),0x2cc69018,iStack_34,*(undefined1 *)(iVar9 + 0x22)
                   );
  }
  if (*(int *)(iVar9 + 0xc) == 0) {
    return;
  }
  if (*(char *)(iVar9 + 0x22) != '\0') {
    uVar7 = 0;
LAB_0c6b2880:
    do {
      iVar4 = FUN_0c89a158(*(undefined4 *)(iVar9 + 0xc),uVar7);
      if ((iVar4 != 0) && (iVar5 = func_0x0c596478(), iVar5 != 0)) {
        iVar6 = 0;
        do {
          iVar2 = func_0x0c597210(iVar4,iVar6);
          if ((iVar2 != 0) && (iVar3 = func_0x0c596490(iVar2,0x40000000), iVar3 != 0)) {
            if (uVar7 == param_2) {
              func_0x0c5964b8(iVar2,1);
              uVar7 = uVar7 + 1;
              if ((uint)*(byte *)(iVar9 + 0x22) <= (uVar7 & 0xff)) {
                return;
              }
            }
            else {
              func_0x0c596cf0(iVar2,1);
              uVar7 = uVar7 + 1;
              if ((uint)*(byte *)(iVar9 + 0x22) <= (uVar7 & 0xff)) {
                return;
              }
            }
            goto LAB_0c6b2880;
          }
          iVar6 = iVar6 + 1;
        } while (iVar5 != iVar6);
      }
      uVar7 = uVar7 + 1;
    } while ((uVar7 & 0xff) < (uint)*(byte *)(iVar9 + 0x22));
  }
  return;
}


