//  @ 0xc458dd2  (thumb)

int FUN_0c458dd2(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int in_r3;
  undefined4 uVar7;
  int unaff_r5;
  uint uVar8;
  uint uVar9;
  int unaff_r7;
  undefined1 uVar10;
  int *piVar11;
  uint uVar12;
  char *pcVar13;
  
  if (unaff_r5 != in_r3) {
    iVar2 = func_0x0c0a7096(unaff_r7 + 0x10c);
    if (iVar2 == 0) {
      iVar2 = *(int *)(unaff_r7 + 0x150);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x154);
      piVar11 = (int *)0x2c77e738;
      do {
        iVar3 = *piVar11;
        if (iVar3 == 0) {
          return -0x2e80;
        }
        if (piVar11[1] == iVar2) {
          *(undefined4 *)(unaff_r7 + 8) = uVar5;
          iVar3 = func_0x0c06674e(iVar3,uVar5,iVar2);
          uVar5 = *(undefined4 *)(unaff_r7 + 8);
          if (iVar3 == 0) {
            uVar10 = (undefined1)piVar11[4];
            if (unaff_r5 != *(int *)(unaff_r7 + 0x10c)) {
              return -0x2f66;
            }
            goto LAB_0c458d1c;
          }
        }
        piVar11 = piVar11 + 5;
      } while( true );
    }
    iVar2 = iVar2 + -0x2f00;
    if (iVar2 != 0) goto LAB_0c458cce;
  }
  uVar10 = 4;
LAB_0c458d1c:
  iVar2 = func_0x0c0a6ff6(unaff_r7 + 0x20);
  if (iVar2 == 0) {
    iVar2 = *(int *)(unaff_r7 + 0x54);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
    piVar11 = (int *)0x2c77e6fc;
    while( true ) {
      if (*piVar11 == 0) {
        return -0x2e80;
      }
      if ((piVar11[1] == iVar2) && (iVar3 = func_0x0c06674e(*piVar11,uVar5,iVar2), iVar3 == 0))
      break;
      piVar11 = piVar11 + 5;
    }
    iVar2 = func_0x0c0af4a0((char)piVar11[4]);
    if (iVar2 == 0) {
      return -0x2e80;
    }
    uVar8 = *(uint *)(iVar2 + 4) >> 3;
    *(uint *)(unaff_r7 + 8) = uVar8;
    *(uint *)(unaff_r7 + 0x1c) = uVar8;
    if ((*(int *)(unaff_r7 + 0x68) != 4) || (*(int *)(unaff_r7 + 0x6c) != *(int *)(iVar2 + 0xc))) {
      return -0x2f00;
    }
    func_0x0c0af4dc(unaff_r7 + 0x14c);
    func_0x0c4349f0(unaff_r7 + 0xac,*(undefined4 *)(unaff_r7 + 0x70),
                    *(undefined4 *)(unaff_r7 + 0x6c));
    uVar5 = *(undefined4 *)(unaff_r7 + 0x7c);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x78);
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x18);
    iVar3 = func_0x0c0a6150(uVar10);
    if (iVar3 == 0) {
      iVar3 = -0x2e80;
    }
    else {
      func_0x0c0a616c(unaff_r7 + 0x80);
      iVar3 = func_0x0c0a6c00(unaff_r7 + 0x80,iVar3,1);
      if (iVar3 == 0) {
        if (*(int *)(unaff_r7 + 0x80) == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x80) + 5);
        }
        pcVar13 = (char *)(unaff_r7 + 0x28);
        func_0x0c4349c0(pcVar13,0,4);
        *(undefined1 *)(unaff_r7 + 0x2b) = 1;
        iVar3 = func_0x0c0a95bc(unaff_r7 + 0x80);
        if (iVar3 == 0) {
          iVar3 = unaff_r7 + 0x8c;
LAB_0c458eae:
          if (uVar8 != 0) {
            iVar4 = func_0x0c0a90c4(unaff_r7 + 0x80,uVar5,uVar7);
            if ((((iVar4 != 0) || (iVar4 = func_0x0c0a90c4(unaff_r7 + 0x80,pcVar13,4), iVar4 != 0))
                || (iVar4 = func_0x0c0a9670(unaff_r7 + 0x80,unaff_r7 + 0x10c), iVar4 != 0)) ||
               (iVar4 = func_0x0c0a90e0(unaff_r7 + 0x80), iVar4 != 0)) goto LAB_0c458eb4;
            func_0x0c4349f0(unaff_r7 + 0xcc,unaff_r7 + 0x10c,uVar12);
            for (uVar9 = 1; uVar9 < *(uint *)(unaff_r7 + 4); uVar9 = uVar9 + 1) {
              iVar4 = func_0x0c0a90c4(unaff_r7 + 0x80,unaff_r7 + 0xcc,uVar12);
              if (((iVar4 != 0) ||
                  (iVar4 = func_0x0c0a9670(unaff_r7 + 0x80,unaff_r7 + 0xcc), iVar4 != 0)) ||
                 (iVar4 = func_0x0c0a90e0(unaff_r7 + 0x80), iVar4 != 0)) goto LAB_0c458eb4;
              func_0x0c0a7b60(unaff_r7 + 0x10c,unaff_r7 + 0x10c,unaff_r7 + 0xcc,uVar12);
            }
            uVar9 = uVar12;
            if (uVar8 <= uVar12) {
              uVar9 = uVar8;
            }
            func_0x0c4349f0(iVar3,unaff_r7 + 0x10c,uVar9);
            uVar8 = uVar8 - uVar9;
            iVar3 = iVar3 + uVar9;
            pcVar6 = (char *)(unaff_r7 + 0x2c);
            do {
              pcVar6 = pcVar6 + -1;
              cVar1 = *pcVar6;
              *pcVar6 = cVar1 + '\x01';
              if ((char)(cVar1 + '\x01') != '\0') break;
            } while (pcVar13 != pcVar6);
            goto LAB_0c458eae;
          }
          iVar4 = 0;
LAB_0c458eb4:
          *(int *)(unaff_r7 + 4) = iVar4;
          func_0x0c0a64b0(unaff_r7 + 0x10c,0x40);
          func_0x0c0a64b0(unaff_r7 + 0xcc,0x40);
          iVar3 = *(int *)(unaff_r7 + 4);
        }
      }
      *(int *)(unaff_r7 + 4) = iVar3;
      func_0x0c0a6b70(unaff_r7 + 0x80);
      iVar3 = *(int *)(unaff_r7 + 4);
      if (((iVar3 == 0) && (iVar3 = func_0x0c0af518(unaff_r7 + 0x14c,iVar2), iVar3 == 0)) &&
         ((iVar3 = func_0x0c0af560(unaff_r7 + 0x14c,unaff_r7 + 0x8c,*(int *)(unaff_r7 + 8) << 3,0),
          iVar3 == 0 &&
          (iVar3 = func_0x0c0b0d70(unaff_r7 + 0x14c,unaff_r7 + 0xac,*(undefined4 *)(unaff_r7 + 0x6c)
                                  ), iVar3 != 0)))) {
        iVar3 = -0x2e00;
      }
    }
    *(int *)(unaff_r7 + 0xc) = iVar3;
    func_0x0c0af4ea(unaff_r7 + 0x14c);
    iVar2 = *(int *)(unaff_r7 + 0xc);
  }
  else {
    iVar2 = iVar2 + -0x2f00;
  }
  if (iVar2 == 0) {
    iVar2 = func_0x0c4588d8();
    return iVar2;
  }
LAB_0c458cce:
  if (iVar2 == -0x2e00) {
    iVar2 = -0x3b80;
  }
  return iVar2;
}


