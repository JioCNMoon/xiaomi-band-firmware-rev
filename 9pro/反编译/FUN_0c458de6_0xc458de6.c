//  @ 0xc458de6  (thumb)

int FUN_0c458de6(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  int unaff_r5;
  uint uVar7;
  uint uVar8;
  int unaff_r7;
  undefined1 uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  char in_ZR;
  
  if (in_ZR != '\0') {
    iVar12 = *(int *)(unaff_r7 + 0x150);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x154);
    piVar10 = (int *)0x2c77e738;
    do {
      iVar2 = *piVar10;
      if (iVar2 == 0) {
        return -0x2e80;
      }
      if (piVar10[1] == iVar12) {
        *(undefined4 *)(unaff_r7 + 8) = uVar4;
        iVar2 = func_0x0c06674e(iVar2,uVar4,iVar12);
        uVar4 = *(undefined4 *)(unaff_r7 + 8);
        if (iVar2 == 0) {
          uVar9 = (undefined1)piVar10[4];
          if (unaff_r5 != *(int *)(unaff_r7 + 0x10c)) {
            return -0x2f66;
          }
          goto LAB_0c458d1c;
        }
      }
      piVar10 = piVar10 + 5;
    } while( true );
  }
  param_1 = param_1 + -0x2f00;
  if (param_1 == 0) {
    uVar9 = 4;
LAB_0c458d1c:
    param_1 = func_0x0c0a6ff6(unaff_r7 + 0x20);
    if (param_1 == 0) {
      iVar12 = *(int *)(unaff_r7 + 0x54);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x58);
      piVar10 = (int *)0x2c77e6fc;
      while( true ) {
        if (*piVar10 == 0) {
          return -0x2e80;
        }
        if ((piVar10[1] == iVar12) && (iVar2 = func_0x0c06674e(*piVar10,uVar4,iVar12), iVar2 == 0))
        break;
        piVar10 = piVar10 + 5;
      }
      iVar12 = func_0x0c0af4a0((char)piVar10[4]);
      if (iVar12 == 0) {
        return -0x2e80;
      }
      uVar7 = *(uint *)(iVar12 + 4) >> 3;
      *(uint *)(unaff_r7 + 8) = uVar7;
      *(uint *)(unaff_r7 + 0x1c) = uVar7;
      if ((*(int *)(unaff_r7 + 0x68) != 4) || (*(int *)(unaff_r7 + 0x6c) != *(int *)(iVar12 + 0xc)))
      {
        return -0x2f00;
      }
      func_0x0c0af4dc(unaff_r7 + 0x14c);
      func_0x0c4349f0(unaff_r7 + 0xac,*(undefined4 *)(unaff_r7 + 0x70),
                      *(undefined4 *)(unaff_r7 + 0x6c));
      uVar4 = *(undefined4 *)(unaff_r7 + 0x7c);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x78);
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x18);
      iVar2 = func_0x0c0a6150(uVar9);
      if (iVar2 == 0) {
        iVar2 = -0x2e80;
      }
      else {
        func_0x0c0a616c(unaff_r7 + 0x80);
        iVar2 = func_0x0c0a6c00(unaff_r7 + 0x80,iVar2,1);
        if (iVar2 == 0) {
          if (*(int *)(unaff_r7 + 0x80) == 0) {
            uVar11 = 0;
          }
          else {
            uVar11 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x80) + 5);
          }
          pcVar13 = (char *)(unaff_r7 + 0x28);
          func_0x0c4349c0(pcVar13,0,4);
          *(undefined1 *)(unaff_r7 + 0x2b) = 1;
          iVar2 = func_0x0c0a95bc(unaff_r7 + 0x80);
          if (iVar2 == 0) {
            iVar2 = unaff_r7 + 0x8c;
LAB_0c458eae:
            if (uVar7 != 0) {
              iVar3 = func_0x0c0a90c4(unaff_r7 + 0x80,uVar4,uVar6);
              if ((((iVar3 != 0) || (iVar3 = func_0x0c0a90c4(unaff_r7 + 0x80,pcVar13,4), iVar3 != 0)
                   ) || (iVar3 = func_0x0c0a9670(unaff_r7 + 0x80,unaff_r7 + 0x10c), iVar3 != 0)) ||
                 (iVar3 = func_0x0c0a90e0(unaff_r7 + 0x80), iVar3 != 0)) goto LAB_0c458eb4;
              func_0x0c4349f0(unaff_r7 + 0xcc,unaff_r7 + 0x10c,uVar11);
              for (uVar8 = 1; uVar8 < *(uint *)(unaff_r7 + 4); uVar8 = uVar8 + 1) {
                iVar3 = func_0x0c0a90c4(unaff_r7 + 0x80,unaff_r7 + 0xcc,uVar11);
                if (((iVar3 != 0) ||
                    (iVar3 = func_0x0c0a9670(unaff_r7 + 0x80,unaff_r7 + 0xcc), iVar3 != 0)) ||
                   (iVar3 = func_0x0c0a90e0(unaff_r7 + 0x80), iVar3 != 0)) goto LAB_0c458eb4;
                func_0x0c0a7b60(unaff_r7 + 0x10c,unaff_r7 + 0x10c,unaff_r7 + 0xcc,uVar11);
              }
              uVar8 = uVar11;
              if (uVar7 <= uVar11) {
                uVar8 = uVar7;
              }
              func_0x0c4349f0(iVar2,unaff_r7 + 0x10c,uVar8);
              uVar7 = uVar7 - uVar8;
              iVar2 = iVar2 + uVar8;
              pcVar5 = (char *)(unaff_r7 + 0x2c);
              do {
                pcVar5 = pcVar5 + -1;
                cVar1 = *pcVar5;
                *pcVar5 = cVar1 + '\x01';
                if ((char)(cVar1 + '\x01') != '\0') break;
              } while (pcVar13 != pcVar5);
              goto LAB_0c458eae;
            }
            iVar3 = 0;
LAB_0c458eb4:
            *(int *)(unaff_r7 + 4) = iVar3;
            func_0x0c0a64b0(unaff_r7 + 0x10c,0x40);
            func_0x0c0a64b0(unaff_r7 + 0xcc,0x40);
            iVar2 = *(int *)(unaff_r7 + 4);
          }
        }
        *(int *)(unaff_r7 + 4) = iVar2;
        func_0x0c0a6b70(unaff_r7 + 0x80);
        iVar2 = *(int *)(unaff_r7 + 4);
        if (((iVar2 == 0) && (iVar2 = func_0x0c0af518(unaff_r7 + 0x14c,iVar12), iVar2 == 0)) &&
           ((iVar2 = func_0x0c0af560(unaff_r7 + 0x14c,unaff_r7 + 0x8c,*(int *)(unaff_r7 + 8) << 3,0)
            , iVar2 == 0 &&
            (iVar2 = func_0x0c0b0d70(unaff_r7 + 0x14c,unaff_r7 + 0xac,
                                     *(undefined4 *)(unaff_r7 + 0x6c)), iVar2 != 0)))) {
          iVar2 = -0x2e00;
        }
      }
      *(int *)(unaff_r7 + 0xc) = iVar2;
      func_0x0c0af4ea(unaff_r7 + 0x14c);
      param_1 = *(int *)(unaff_r7 + 0xc);
    }
    else {
      param_1 = param_1 + -0x2f00;
    }
    if (param_1 == 0) {
      iVar12 = func_0x0c4588d8();
      return iVar12;
    }
  }
  if (param_1 == -0x2e00) {
    param_1 = -0x3b80;
  }
  return param_1;
}


