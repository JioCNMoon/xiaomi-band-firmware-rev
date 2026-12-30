// FUN_0c98e7b0 @ 0xc98e7b0  (thumb)

void FUN_0c98e7b0(undefined4 param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uStack_40;
  uint uStack_3c;
  undefined1 auStack_34 [2];
  char cStack_32;
  byte bStack_30;
  byte bStack_2f;
  byte bStack_2e;
  byte bStack_2d;
  byte bStack_2c;
  byte bStack_2b;
  
  if (param_2 == (char *)0x0) {
    return;
  }
  if (*param_2 != '\0') {
    uVar1 = func_0x0ca00ab0(param_2);
    while (iVar2 = func_0x0ca004b8(param_1,0), iVar2 != 0) {
      func_0x0ca01330(param_1,iVar2);
    }
    if (uVar1 != 0) {
      uVar8 = 0;
      uVar9 = 0;
      cVar7 = *param_2;
      uVar13 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uVar11 = 1;
      uVar6 = uVar9;
      if (cVar7 == '#') goto LAB_0c98e824;
      do {
        if (uVar8 == 2) {
          if (cVar7 == ' ') {
            if (uVar9 - uStack_3c == 7) {
              func_0x0ca00820(&bStack_30,param_2 + uStack_3c + 1,6);
              uVar8 = (uint)bStack_30;
              uVar6 = uVar8 - 0x30 & 0xff;
              if (uVar6 < 10) {
                cVar7 = (char)(uVar6 << 4);
              }
              else {
                if (0x60 < uVar8) {
                  uVar8 = uVar8 - 0x20 & 0xff;
                }
                if (uVar8 - 0x41 < 6) {
                  uVar6 = uVar8 - 0x37 & 0xff;
                }
                else {
                  uVar6 = 0;
                }
                cVar7 = (char)uVar6;
                if (uVar8 - 0x41 < 6) {
                  cVar7 = (char)(uVar6 << 4);
                }
              }
              uVar6 = (uint)bStack_2f;
              if ((uVar6 - 0x30 & 0xff) < 10) {
                cVar7 = cVar7 + (char)(uVar6 - 0x30);
              }
              else {
                if (0x60 < uVar6) {
                  uVar6 = uVar6 - 0x20 & 0xff;
                }
                if (uVar6 - 0x41 < 6) {
                  cVar7 = cVar7 + (char)uVar6 + -0x37;
                }
              }
              uVar8 = (uint)bStack_2e;
              uVar6 = uVar8 - 0x30 & 0xff;
              if (uVar6 < 10) {
LAB_0c98e992:
                cVar4 = (char)(uVar6 << 4);
              }
              else {
                if (0x60 < uVar8) {
                  uVar8 = uVar8 - 0x20 & 0xff;
                }
                if (uVar8 - 0x41 < 6) {
                  uVar6 = uVar8 - 0x37 & 0xff;
                  goto LAB_0c98e992;
                }
                cVar4 = '\0';
              }
              uVar6 = (uint)bStack_2d;
              if ((uVar6 - 0x30 & 0xff) < 10) {
                cVar4 = cVar4 + (char)(uVar6 - 0x30);
              }
              else {
                if (0x60 < uVar6) {
                  uVar6 = uVar6 - 0x20 & 0xff;
                }
                if (uVar6 - 0x41 < 6) {
                  cVar4 = cVar4 + (char)uVar6 + -0x37;
                }
              }
              uVar8 = (uint)bStack_2c;
              uVar6 = uVar8 - 0x30 & 0xff;
              if (uVar6 < 10) {
                cVar5 = (char)(uVar6 << 4);
              }
              else {
                if (0x60 < uVar8) {
                  uVar8 = uVar8 - 0x20 & 0xff;
                }
                if (uVar8 - 0x41 < 6) {
                  uVar6 = uVar8 - 0x37 & 0xff;
                }
                else {
                  uVar6 = 0;
                }
                cVar5 = (char)uVar6;
                if (uVar8 - 0x41 < 6) {
                  cVar5 = (char)(uVar6 << 4);
                }
              }
              uVar6 = (uint)bStack_2b;
              if ((uVar6 - 0x30 & 0xff) < 10) {
                cVar5 = cVar5 + (char)(uVar6 - 0x30);
              }
              else {
                if (0x60 < uVar6) {
                  uVar6 = uVar6 - 0x20 & 0xff;
                }
                if (uVar6 - 0x41 < 6) {
                  cVar5 = cVar5 + (char)uVar6 + -0x37;
                }
              }
              _auStack_34 = CONCAT12(cVar7,CONCAT11(cVar4,cVar5));
            }
            else {
              _auStack_34 = 0xffffff;
            }
            uVar8 = 3;
            uStack_40 = uVar11;
          }
        }
        else {
          if (uVar8 == 0) goto LAB_0c98e8d8;
          if ((uVar8 == 1) && ((param_2[uVar11] == '#' || (param_2[uVar11] == '\0')))) {
            iVar12 = (uVar9 - uVar13) + 2;
            iVar2 = func_0x0ca008e0(iVar12);
            iVar10 = (uVar9 - uVar13) + 1;
            func_0x0ca00c40(iVar2,0,iVar12);
            func_0x0ca00820(iVar2,param_2 + uVar13,iVar10);
            *(undefined1 *)(iVar2 + iVar10) = 0;
            uVar3 = func_0x0ca00df0(param_1);
            func_0x0ca00328(uVar3,iVar2);
            func_0x0ca008d0(iVar2);
          }
        }
        while( true ) {
          uVar9 = uVar11;
          if (uVar1 <= uVar9) {
            return;
          }
          cVar7 = param_2[uVar9];
          uVar11 = uVar9 + 1;
          uVar6 = uVar9;
          if (cVar7 != '#') break;
LAB_0c98e824:
          uVar9 = uVar11;
          uVar11 = uVar9;
          if (uVar8 < 2) {
            uVar8 = 2;
            uStack_3c = uVar6;
          }
          else if (uVar8 == 2) {
            uVar11 = uVar9 + 1;
LAB_0c98e8d8:
            if ((param_2[uVar11] == '#') || (param_2[uVar11] == '\0')) {
              iVar2 = func_0x0ca008e0(2);
              func_0x0ca00c40(iVar2,0,2);
              func_0x0ca00820(iVar2,param_2 + uVar9,1);
              *(undefined1 *)(iVar2 + 1) = 0;
              uVar3 = func_0x0ca00df0(param_1);
              func_0x0ca00328(uVar3,iVar2);
              func_0x0ca008d0(iVar2);
            }
            uVar8 = 1;
            uVar13 = uVar9;
          }
          else if (uVar8 == 3) {
            iVar10 = uVar6 - uStack_40;
            iVar2 = func_0x0ca008e0(iVar10 + 1);
            func_0x0ca00c40(iVar2,0,iVar10 + 1);
            func_0x0ca00820(iVar2,param_2 + uStack_40,iVar10);
            *(undefined1 *)(iVar2 + iVar10) = 0;
            iVar10 = func_0x0ca00df0(param_1);
            func_0x0ca00328(iVar10,iVar2);
            func_0x0ca00f18(iVar10 + 8,_auStack_34);
            func_0x0ca008d0(iVar2);
            uVar8 = 0;
          }
        }
      } while( true );
    }
  }
  return;
}


