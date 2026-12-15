// FUN_0c8540b0 @ 0xc8540b0  (thumb)

/* WARNING: Possible PIC construction at 0x0c85442e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c854498: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8544be: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c85449c) */
/* WARNING: Removing unreachable block (ram,0x0c854432) */
/* WARNING: Removing unreachable block (ram,0x0c8544c2) */

void FUN_0c8540b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_54 [40];
  
  uVar1 = func_0x0c596250();
  iVar2 = func_0x0c597408(param_1);
  if (iVar2 == 0) {
code_r0x0c854140:
    FUN_0ca4ef40(3,0,0x2cdf5cc8);
  }
  else {
    switch(*(undefined2 *)(param_1 + 8)) {
    case 1:
    case 3:
    case 8:
      if (*(char *)(iVar2 + 0xb1) == '\0') {
        return;
      }
      iVar2 = func_0x0c597408(param_1);
      iVar3 = func_0x0c596250(param_1);
      if ((iVar2 != 0) && (iVar3 != 0)) {
        if (*(int *)(iVar2 + 0xb8) != 0) {
          func_0x0c596768(*(int *)(iVar2 + 0xb8),0xc853985,iVar2);
          func_0x0c595f40(*(undefined4 *)(iVar2 + 0xb8),0x20);
          *(undefined4 *)(iVar2 + 0xb8) = 0;
        }
        if (*(short *)(param_1 + 8) != 1) {
          return;
        }
        iVar5 = func_0x0c595b88(param_1);
        if (iVar5 == 0) {
          return;
        }
        func_0x0c5968d0(iVar5,auStack_54);
        iVar3 = func_0x0c597550(iVar3);
        iVar5 = func_0x0c596478(*(undefined4 *)(iVar2 + 0x38));
        iVar3 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x34),iVar3 - iVar5);
        if (iVar3 == 0) {
          return;
        }
        iVar3 = func_0x0c597508(iVar3,auStack_54);
        if (iVar3 == 0) {
          return;
        }
        *(int *)(iVar2 + 0xb8) = iVar3;
        func_0x0c595e50(iVar3,0xc853985,0x27,iVar2);
        func_0x0c596678(iVar3,0x20);
        return;
      }
      goto code_r0x0c854140;
    case 4:
    case 5:
    case 7:
      iVar2 = func_0x0c597408(param_1);
      uVar1 = func_0x0c596250(param_1);
      uVar6 = func_0x0c595b88(param_1);
      func_0x0c5968d0(uVar6,auStack_54);
      iVar3 = func_0x0c597550(uVar1);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cdf5c88);
      }
      else {
        *(char *)(iVar2 + 0xb4) = (char)iVar3;
      }
      iVar5 = func_0x0c596478(*(undefined4 *)(iVar2 + 0x38));
      iVar2 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x34),iVar3 - iVar5);
      if ((iVar2 != 0) && (iVar2 = func_0x0c597508(iVar2,auStack_54), iVar2 != 0)) {
        func_0x0c596a48(iVar2,*(undefined2 *)(param_1 + 8),uVar6);
      }
      break;
    case 0xd:
      if (*(char *)(iVar2 + 0x8c) != '\0') {
        iVar3 = func_0x0c595f78(uVar1);
        if (iVar3 == 0) {
          if (*(char *)(iVar2 + 0x8c) == '\0') {
            uVar6 = 0xc;
          }
          else {
            uVar6 = 0xe;
          }
          *(undefined1 *)(iVar2 + 0xbc) = 0;
          func_0x0c596078(uVar1,uVar6);
        }
        if ((*(char *)(iVar2 + 0x8c) != '\0') &&
           ((*(code **)(iVar2 + 0x54) == (code *)0x0 ||
            (iVar3 = (**(code **)(iVar2 + 0x54))(iVar2,*(undefined4 *)(iVar2 + 0x58)), iVar3 == 0)))
           ) {
          iVar3 = func_0x0c595f78(uVar1);
          if (*(int *)(iVar2 + 0xac) < iVar3) {
            if (*(char *)(iVar2 + 0x8c) == '\0') {
              uVar6 = 0xc;
            }
            else {
              uVar6 = 0xf;
            }
            func_0x0c596078(uVar1,uVar6);
            uVar7 = 1;
            uVar6 = *(undefined4 *)(iVar2 + 0xa8);
          }
          else {
            iVar3 = func_0x0c595f78(uVar1);
            if (iVar3 == 0) {
              return;
            }
            if (*(char *)(iVar2 + 0xbc) != '\0') {
              return;
            }
            uVar7 = 1;
            uVar6 = 0;
          }
code_r0x0c5974a0:
          (*(code *)0x1c02eaf1)(uVar1,uVar6,uVar7);
          return;
        }
      }
      break;
    case 0xe:
      if ((*(char *)(iVar2 + 0x8c) != '\0') &&
         ((*(code **)(iVar2 + 0x54) == (code *)0x0 ||
          (iVar2 = (**(code **)(iVar2 + 0x54))(iVar2,*(undefined4 *)(iVar2 + 0x58)), iVar2 == 0))))
      {
        iVar2 = func_0x0c597408(param_1);
        uVar1 = func_0x0c596250(param_1);
        iVar3 = func_0x0c597550();
        iVar5 = func_0x0c596478(*(undefined4 *)(iVar2 + 0x38));
        iVar3 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x34),iVar3 - iVar5);
        if (iVar3 != 0) {
          uVar6 = func_0x0c597210(iVar3,0xffffffff);
          fVar12 = *(float *)(iVar3 + 0x3c);
          if (fVar12 <= 0.0) {
            fVar12 = 1.0;
          }
          iVar8 = *(int *)(iVar3 + 4);
          fVar11 = (-(float)(longlong)*(int *)(iVar2 + 0x5c) * fVar12 + 336.0) * 0.5;
          iVar10 = *(int *)(iVar8 + 0x1c);
          iVar5 = func_0x0c595f78(iVar8);
          iVar10 = iVar10 - iVar5;
          iVar9 = *(int *)(iVar8 + 0x20);
          iVar5 = func_0x0c597318(iVar8);
          iVar8 = *(int *)(iVar3 + 0x20);
          iVar9 = iVar9 - iVar5;
          *(int *)(iVar3 + 0x20) = iVar9;
          iVar9 = iVar9 - iVar8;
          iVar5 = iVar10 - *(int *)(iVar3 + 0x1c);
          *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) + iVar5;
          *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + iVar9;
          *(int *)(iVar3 + 0x1c) = iVar10;
          func_0x0c5976c8(iVar3,iVar5,iVar9,0);
          func_0x0c597200(auStack_54);
          iVar5 = func_0x0c595f78(uVar1);
          func_0x0c5969b0(fVar11 - (float)(longlong)iVar5,*(undefined4 *)(iVar3 + 0x40),auStack_54);
          func_0x0c596b30(fVar12,fVar12,auStack_54);
          func_0x0c5963b8(iVar3,auStack_54);
          func_0x0c596820(iVar2);
          func_0x0c597400(iVar3);
          iVar3 = func_0x0c595f78(uVar1);
          if (iVar3 != 0) {
            iVar3 = 1;
          }
          *(char *)(iVar2 + 0xbe) = (char)iVar3;
          if ((int)((uint)(fVar11 < 50.0) << 0x1f) < 0) {
            func_0x0c595b88(param_1);
            iVar3 = func_0x0c595f78(uVar1);
            if (iVar3 <= *(int *)(iVar2 + 0xa8)) {
              iVar3 = func_0x0c595f78(uVar1);
              if (0 < iVar3) {
                func_0x0c5964b8(uVar6,1);
                if (*(char *)(iVar2 + 0x8c) == '\0') {
                  uVar6 = 0xc;
                }
                else {
                  uVar6 = 0xf;
                }
                func_0x0c596078(uVar1,uVar6);
                return;
              }
              iVar3 = func_0x0c595f78(uVar1);
              if (iVar3 != 0) {
                return;
              }
              func_0x0c596cf0(uVar6,1);
              if (*(char *)(iVar2 + 0x8c) == '\0') {
                uVar6 = 0xc;
              }
              else {
                uVar6 = 0xe;
              }
              func_0x0c596078(uVar1,uVar6);
              return;
            }
            if (*(char *)(iVar2 + 0x8c) == '\0') {
              uVar6 = 0xc;
            }
            else {
              uVar6 = 0xf;
            }
            func_0x0c596078(uVar1,uVar6);
            uVar7 = 0;
            uVar6 = *(undefined4 *)(iVar2 + 0xa8);
          }
          else {
            if (*(char *)(iVar2 + 0x8c) == '\0') {
              uVar6 = 0xc;
            }
            else {
              uVar6 = 0xe;
            }
            func_0x0c596078(uVar1,uVar6);
            uVar6 = 0;
            uVar7 = uVar6;
          }
          goto code_r0x0c5974a0;
        }
      }
      break;
    case 0x32:
      if ((*(char *)(iVar2 + 0x8c) != '\0') && (iVar3 = func_0x0c596490(uVar1,0x1000), iVar3 != 0))
      {
        piVar4 = (int *)func_0x0c596908(param_1);
        *piVar4 = *(int *)(iVar2 + 0x5c) * 2 + -1;
      }
    }
  }
  return;
}


