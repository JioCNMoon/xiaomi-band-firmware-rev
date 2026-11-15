//  @ 0xc44288c  (thumb)

undefined4 FUN_0c44288c(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int iVar6;
  int iVar7;
  uint unaff_r11;
  char in_ZR;
  
code_r0x0c44288c:
  if (in_ZR != '\0') {
    iVar6 = 1;
    do {
      if ((unaff_r4[4] & 0xffffffdf) == 0x5b) {
        *(undefined4 *)(unaff_r5 + 0x38) = 0;
        if (iVar6 == 0) {
          uVar1 = func_0x0c158b48();
          *(undefined4 *)(unaff_r7 + 4) = uVar1;
          func_0x0c1584be();
        }
        else {
          func_0x0c1584be();
        }
        func_0x0c15849e();
        uVar2 = func_0x0c15ff70();
        if ((int)uVar2 < 0) break;
        uVar2 = *(uint *)(unaff_r7 + 0x10) | uVar2;
        *(uint *)(unaff_r7 + 0x10) = uVar2;
        if (uVar2 == 0) {
          *(int *)(unaff_r5 + 0x8c) = *(int *)(unaff_r5 + 0x8c) + 1;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x10) = 1;
        }
        if (iVar6 != 0) {
LAB_0c442720:
          if (unaff_r4[4] != 0x29) {
            func_0x0c157f00();
            break;
          }
        }
      }
      else {
        if (unaff_r4[4] != 0xffffff83) goto LAB_0c442858;
        if ((unaff_r4[10] != 0) || ((unaff_r4[8] == 0x2f && (*(char *)(unaff_r5 + 0x6c) == '\x01')))
           ) {
          func_0x0c1575f4();
          break;
        }
        if ((((*(int *)(unaff_r5 + 0x3c) != 0) && (iVar7 = func_0x0c1593a0(), iVar7 < 0)) ||
            (iVar7 = func_0x0c158b48(), iVar7 < 0)) || (iVar7 = func_0x0c157794(), iVar7 != 0))
        break;
        if (iVar6 != 0) {
          func_0x0c1584be();
          func_0x0c15849e();
          if (*(int *)(unaff_r5 + 0x3c) != 0) {
            func_0x0c1584be();
            func_0x0c1584be();
            func_0x0c158502();
            func_0x0c15849e();
          }
          func_0x0c1584be();
          func_0x0c15849e();
          *(int *)(unaff_r7 + 0x10) = iVar6;
          *(undefined4 *)(unaff_r5 + 0x38) = 0;
          goto LAB_0c442720;
        }
        if (unaff_r4[4] == 0x3d) {
          *(undefined4 *)(unaff_r5 + 0x38) = 0;
          iVar6 = func_0x0c157794();
          if (iVar6 == 0) {
            func_0x0c15856e();
            func_0x0c1584be();
            func_0x0c15849e();
            func_0x0c1584be();
            func_0x0c1584be();
            func_0x0c1584be();
            func_0x0c1585b8();
            func_0x0c1584be();
            iVar6 = func_0x0c162904();
            if (iVar6 == 0) {
              func_0x0c15f42c();
              func_0x0c1584be();
              func_0x0c1584be();
              func_0x0c15849e();
              func_0x0c15857e();
              func_0x0c1584be();
              func_0x0c158502();
              func_0x0c15849e();
              *(undefined4 *)(unaff_r7 + 0x10) = 1;
              goto LAB_0c4427f6;
            }
          }
          break;
        }
        if (*(int *)(unaff_r7 + 0x10) == 0) {
          *(int *)(unaff_r5 + 0x8c) = *(int *)(unaff_r5 + 0x8c) + 1;
        }
        if (*(int *)(unaff_r5 + 0x3c) != 0) {
          func_0x0c1584be();
          func_0x0c15849e();
          func_0x0c1584be();
          func_0x0c158502();
          func_0x0c15849e();
        }
      }
LAB_0c4427f6:
      if (unaff_r4[4] == 0x29) {
LAB_0c4427fc:
        if (unaff_r11 == 4) {
          if (*(int *)(unaff_r5 + 0x88) == 0) {
LAB_0c4424f2:
            if (*(int *)(unaff_r5 + 0x3c) == 0) goto LAB_0c44252c;
            iVar6 = *(int *)(*(int *)(unaff_r5 + 0xcc) + *(int *)(unaff_r5 + 0xbc) * 8 + 4);
            goto LAB_0c442504;
          }
        }
        else if ((unaff_r11 != 5) || (*(int *)(unaff_r5 + 0x88) == 1)) goto LAB_0c4424f2;
LAB_0c442858:
        func_0x0c1572ea();
        break;
      }
      iVar6 = func_0x0c157f00();
      if (iVar6 != 0) break;
      if (unaff_r4[4] == 0x29) goto LAB_0c4427fc;
      if (unaff_r4[4] == -0x5b) goto code_r0x0c442880;
      iVar6 = 0;
    } while( true );
  }
  goto LAB_0c442496;
LAB_0c442504:
  if (iVar6 < 0) goto LAB_0c44250a;
  iVar7 = *(int *)(unaff_r5 + 0x74) + iVar6 * 0x10;
  if (*(int *)(iVar7 + 4) != *(int *)(unaff_r5 + 0xbc)) goto LAB_0c44250a;
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(*(int *)(unaff_r5 + 0x74) + iVar6 * 0x10);
  iVar3 = func_0x0c15886a();
  if (iVar3 < 0) {
    iVar7 = func_0x0c158a08();
    if (iVar7 < 0) goto LAB_0c442496;
    iVar7 = *(int *)(unaff_r5 + 0x74) + iVar6 * 0x10;
    *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r5 + 0x74);
    func_0x0c1584be();
    func_0x0c158502();
    func_0x0c15849e();
    func_0x0c1584be();
    func_0x0c158502();
    func_0x0c15849e();
  }
  iVar6 = *(int *)(iVar7 + 8);
  goto LAB_0c442504;
code_r0x0c442880:
  *(undefined4 *)(unaff_r5 + 0x38) = 0;
  iVar6 = func_0x0c157794();
  in_ZR = iVar6 == 0;
  goto code_r0x0c44288c;
LAB_0c44250a:
  func_0x0c1584be();
  func_0x0c15849e();
  *(undefined4 *)(unaff_r5 + 0xbc) = 0;
  *(undefined4 *)(unaff_r5 + 0xc0) = *(undefined4 *)(*(int *)(unaff_r5 + 0xcc) + 4);
LAB_0c44252c:
  iVar6 = func_0x0c157794();
  if (iVar6 != 0) goto LAB_0c442496;
  if ((*(uint *)(unaff_r7 + 0x1c) & 0xfd) == 1) {
    func_0x0c1584be();
  }
  *(undefined4 *)(unaff_r5 + 100) = 1;
  func_0x0c1588d8();
  *(undefined4 *)(unaff_r5 + 0xf0) = *(undefined4 *)(unaff_r5 + 0xbc);
  if (unaff_r4[4] == -0x5c) {
    iVar6 = func_0x0c157794();
    if (iVar6 != 0) goto LAB_0c442496;
    if (unaff_r4[4] != 0x7b) {
      iVar6 = func_0x0c16a0b8();
      if ((iVar6 == 0) && (iVar6 = func_0x0c162904(), iVar6 == 0)) {
        func_0x0c1584be();
        if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x6e) << 0x1e)) {
          *(int *)(unaff_r5 + 400) = unaff_r4[0xd] - *(int *)(unaff_r7 + 0x58);
          iVar6 = func_0x0c14da82();
          *(int *)(unaff_r5 + 0x18c) = iVar6;
          if (iVar6 == 0) goto LAB_0c442496;
        }
LAB_0c4425c2:
        unaff_r4[0x10] = *(undefined4 *)(unaff_r5 + 4);
        iVar6 = *(int *)(unaff_r5 + 0x70);
        uVar2 = func_0x0c158772();
        *(uint *)(unaff_r5 + 8) = uVar2;
        if (1 < unaff_r11) {
          if (*(uint *)(unaff_r7 + 8) < 2) {
            return 0;
          }
          func_0x0c1584be();
          func_0x0c1584ae();
          if (iVar6 != 0) {
            return 0;
          }
          func_0x0c1584be();
          func_0x0c1584ae();
          return 0;
        }
        if (unaff_r11 == 1) {
          func_0x0c1584be();
          func_0x0c1584ae();
          if (*(int *)(unaff_r7 + 0x18) != 0) {
            if (*(int *)(unaff_r4[0x10] + 0x28) == 0) {
              *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r4[0x10];
              iVar6 = func_0x0c15886a();
              if ((iVar6 < 0) && (iVar6 = func_0x0c158a08(), iVar6 < 0)) goto LAB_0c442496;
            }
            else {
              iVar6 = func_0x0c158bc8();
              if (iVar6 == 0) goto LAB_0c442496;
              *(undefined4 *)(iVar6 + 8) = 0;
              *(byte *)(iVar6 + 4) =
                   *(byte *)(iVar6 + 4) & 0xfe | *(byte *)(unaff_r4[0x10] + 0x6e) & 1;
            }
            func_0x0c1584be();
            func_0x0c1584be();
            func_0x0c158502();
            func_0x0c15849e();
          }
          if (*(int *)(unaff_r7 + 0x14) != -1) {
            iVar6 = *(int *)(unaff_r4[0x10] + 0x74) + *(int *)(unaff_r7 + 0x14) * 0x10;
            *(uint *)(iVar6 + 0xc) = *(uint *)(iVar6 + 0xc) & 0x8000007f | (uVar2 & 0xffffff) << 7;
            func_0x0c1584be();
            return 0;
          }
          func_0x0c1584be();
          func_0x0c158502();
          func_0x0c15849e();
          return 0;
        }
        if (*(int *)(unaff_r4[0x10] + 0x28) == 0) {
          uVar4 = func_0x0c1593a0();
          if (-1 < (int)uVar4) {
            uVar2 = (int)(uVar2 << 8) >> 8;
            if ((uVar4 & 0x20000000) != 0) {
              iVar6 = *(int *)(unaff_r4[0x10] + 0x80) + uVar4 * 0x10;
              *(uint *)(iVar6 + 0xc) = *(uint *)(iVar6 + 0xc) & 0x8000007f | (uVar2 & 0xffffff) << 7
              ;
              return 0;
            }
            iVar6 = *(int *)(unaff_r4[0x10] + 0x74) + uVar4 * 0x10;
            *(uint *)(iVar6 + 0xc) = *(uint *)(iVar6 + 0xc) & 0x8000007f | (uVar2 & 0xffffff) << 7;
            return 0;
          }
        }
        else {
          puVar5 = (uint *)func_0x0c158bc8();
          if (puVar5 != (uint *)0x0) {
            iVar6 = *(int *)(unaff_r7 + 0xc);
            *puVar5 = uVar2;
            if (iVar6 == 0) {
              return 0;
            }
            iVar6 = func_0x0c161ae4(*unaff_r4);
            if (iVar6 != 0) {
              return 0;
            }
          }
        }
      }
      goto LAB_0c442496;
    }
  }
  iVar6 = func_0x0c157f00();
  if ((iVar6 == 0) && ((unaff_r4[4] != -0x7f || (iVar6 = func_0x0c17d4c0(), iVar6 == 0)))) {
    iVar6 = func_0x0c16a0b8();
    while (iVar6 == 0) {
      if (unaff_r4[4] == 0x7d) {
        if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x6e) << 0x1e)) {
          *(int *)(unaff_r5 + 400) = unaff_r4[0xe] - *(int *)(unaff_r7 + 0x58);
          iVar6 = func_0x0c14da82();
          *(int *)(unaff_r5 + 0x18c) = iVar6;
          if (iVar6 == 0) break;
        }
        iVar6 = func_0x0c157794();
        if (iVar6 == 0) {
          iVar6 = func_0x0c158448();
          if (iVar6 != 0) {
            func_0x0c161830();
          }
          goto LAB_0c4425c2;
        }
        break;
      }
      iVar6 = func_0x0c165020();
    }
  }
LAB_0c442496:
  unaff_r4[0x10] = *(undefined4 *)(unaff_r5 + 4);
  func_0x0c162168();
  if (*(int *)(unaff_r7 + 100) != 0) {
    **(undefined4 **)(unaff_r7 + 100) = 0;
  }
  return 0xffffffff;
}


