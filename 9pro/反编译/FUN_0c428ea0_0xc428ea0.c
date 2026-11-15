//  @ 0xc428ea0  (thumb)

void FUN_0c428ea0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  
  func_0x0c4349c0(param_2,0,0xaa);
  sVar1 = func_0x0c1d7f7a(0x200a28ac);
  iVar2 = iRam200a28b4;
  if (sVar1 == 0) {
    if (*(short *)(param_1 + 0x30) == 0) {
      iVar2 = func_0x0c434888(param_2);
      if (iVar2 == 0) {
        uVar8 = *(undefined4 *)(param_1 + 0x18);
        if ((*(char *)(param_1 + 0x1c) != '\0') && (*(char *)(param_1 + 0x1d) != '\0')) {
          func_0x0c068350(param_2,0xaa,0x2c76bb12,uVar8);
          iVar2 = func_0x0c434888(param_2);
          *(undefined1 *)(param_2 + iVar2) = 0;
          goto LAB_0c428f38;
        }
        iVar5 = 0xaa;
        uVar7 = 0x2c64bb12;
        iVar2 = param_2;
      }
      else {
        uVar3 = func_0x0c434888(param_2);
        if (0xa9 < uVar3) goto LAB_0c428f38;
        if ((*(char *)(param_1 + 0x1c) != '\0') && (*(char *)(param_1 + 0x1d) != '\0')) {
          iVar2 = func_0x0c434888(param_2);
          iVar5 = func_0x0c434888(param_2);
          func_0x0c068350(param_2 + iVar2,0xaa - iVar5,0x2c76bb10,*(undefined4 *)(param_1 + 0x18));
          iVar2 = func_0x0c434888(param_2);
          *(undefined1 *)(param_2 + iVar2) = 0;
          goto LAB_0c428f38;
        }
        iVar2 = func_0x0c434888(param_2);
        iVar2 = param_2 + iVar2;
        iVar5 = func_0x0c434888(param_2);
        uVar8 = *(undefined4 *)(param_1 + 0x18);
        iVar5 = 0xaa - iVar5;
        uVar7 = 0x2c76bb18;
      }
      func_0x0c068350(iVar2,iVar5,uVar7,uVar8);
    }
    else {
      for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x30); iVar2 = iVar2 + 1) {
        iVar5 = func_0x0c434888(param_2);
        if (iVar5 == 0) {
          iVar5 = iVar2 * 0xc + *(int *)(param_1 + 0x34);
          uVar8 = *(undefined4 *)(iVar5 + 4);
          if ((*(char *)(iVar5 + 8) == '\0') || (*(char *)(iVar5 + 9) == '\0')) {
            uVar7 = 0x2c64bb12;
            iVar4 = 0xaa;
            iVar5 = param_2;
LAB_0c428f4c:
            func_0x0c068350(iVar5,iVar4,uVar7,uVar8);
          }
          else {
            func_0x0c068350(param_2,0xaa,0x2c76bb12,uVar8);
            iVar5 = func_0x0c434888(param_2);
            *(undefined1 *)(param_2 + iVar5) = 0;
          }
        }
        else {
          uVar3 = func_0x0c434888(param_2);
          if (uVar3 < 0xaa) {
            iVar9 = iVar2 * 0xc;
            iVar5 = *(int *)(param_1 + 0x34) + iVar9;
            if ((*(char *)(iVar5 + 8) == '\0') || (*(char *)(iVar5 + 9) == '\0')) {
              iVar5 = func_0x0c434888(param_2);
              iVar5 = param_2 + iVar5;
              iVar4 = func_0x0c434888(param_2);
              iVar4 = 0xaa - iVar4;
              uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar9 + 4);
              uVar7 = 0x2c76bb18;
              goto LAB_0c428f4c;
            }
            iVar5 = func_0x0c434888(param_2);
            iVar4 = func_0x0c434888(param_2);
            func_0x0c068350(param_2 + iVar5,0xaa - iVar4,0x2c76bb10,
                            *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar9 + 4));
            iVar5 = func_0x0c434888(param_2);
            *(undefined1 *)(param_2 + iVar5) = 0;
          }
        }
      }
    }
  }
  else {
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + iRam200a28ac)) {
      if ((*(char *)(iVar2 + 0x14) != '\x0f') &&
         (*(int *)(iVar2 + 0x44) == *(int *)(param_1 + 0x44) &&
          *(int *)(iVar2 + 0x40) == *(int *)(param_1 + 0x40))) {
        if (*(short *)(iVar2 + 0x30) == 0) {
          iVar5 = func_0x0c434888(param_2);
          if (iVar5 == 0) {
            uVar8 = *(undefined4 *)(iVar2 + 0x18);
            if ((*(char *)(iVar2 + 0x1c) == '\0') || (*(char *)(iVar2 + 0x1d) == '\0')) {
              uVar7 = 0x2c64bb12;
              iVar9 = 0xaa;
              iVar5 = param_2;
LAB_0c429144:
              func_0x0c068350(iVar5,iVar9,uVar7,uVar8);
            }
            else {
              func_0x0c068350(param_2,0xaa,0x2c76bb12,uVar8);
              iVar5 = func_0x0c434888(param_2);
              *(undefined1 *)(param_2 + iVar5) = 0;
            }
          }
          else {
            uVar3 = func_0x0c434888(param_2);
            if (uVar3 < 0xaa) {
              if ((*(char *)(iVar2 + 0x1c) == '\0') || (*(char *)(iVar2 + 0x1d) == '\0')) {
                iVar5 = func_0x0c434888(param_2);
                iVar5 = param_2 + iVar5;
                iVar9 = func_0x0c434888(param_2);
                uVar8 = *(undefined4 *)(iVar2 + 0x18);
                iVar9 = 0xaa - iVar9;
                uVar7 = 0x2c76bb18;
                goto LAB_0c429144;
              }
              iVar5 = func_0x0c434888(param_2);
              iVar9 = func_0x0c434888(param_2);
              func_0x0c068350(param_2 + iVar5,0xaa - iVar9,0x2c76bb10,*(undefined4 *)(iVar2 + 0x18))
              ;
              iVar5 = func_0x0c434888(param_2);
              *(undefined1 *)(param_2 + iVar5) = 0;
            }
          }
        }
        else {
          for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(iVar2 + 0x30); iVar5 = iVar5 + 1) {
            iVar9 = func_0x0c434888(param_2);
            if (iVar9 == 0) {
              iVar9 = iVar5 * 0xc + *(int *)(iVar2 + 0x34);
              uVar8 = *(undefined4 *)(iVar9 + 4);
              if ((*(char *)(iVar9 + 8) == '\0') || (*(char *)(iVar9 + 9) == '\0')) {
                uVar7 = 0x2c64bb12;
                iVar6 = 0xaa;
                iVar9 = param_2;
LAB_0c42909c:
                func_0x0c068350(iVar9,iVar6,uVar7,uVar8);
              }
              else {
                func_0x0c068350(param_2,0xaa,0x2c76bb12,uVar8);
                iVar9 = func_0x0c434888(param_2);
                *(undefined1 *)(param_2 + iVar9) = 0;
              }
            }
            else {
              uVar3 = func_0x0c434888(param_2);
              if (uVar3 < 0xaa) {
                iVar4 = iVar5 * 0xc;
                iVar9 = *(int *)(iVar2 + 0x34) + iVar4;
                if ((*(char *)(iVar9 + 8) == '\0') || (*(char *)(iVar9 + 9) == '\0')) {
                  iVar9 = func_0x0c434888(param_2);
                  iVar9 = param_2 + iVar9;
                  iVar6 = func_0x0c434888(param_2);
                  iVar6 = 0xaa - iVar6;
                  uVar8 = *(undefined4 *)(*(int *)(iVar2 + 0x34) + iVar4 + 4);
                  uVar7 = 0x2c76bb18;
                  goto LAB_0c42909c;
                }
                iVar9 = func_0x0c434888(param_2);
                iVar6 = func_0x0c434888(param_2);
                func_0x0c068350(param_2 + iVar9,0xaa - iVar6,0x2c76bb10,
                                *(undefined4 *)(*(int *)(iVar2 + 0x34) + iVar4 + 4));
                iVar9 = func_0x0c434888(param_2);
                *(undefined1 *)(param_2 + iVar9) = 0;
              }
            }
          }
        }
      }
    }
  }
LAB_0c428f38:
  func_0x0c434888(param_2);
  return;
}


