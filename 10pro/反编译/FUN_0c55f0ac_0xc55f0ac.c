// FUN_0c55f0ac @ 0xc55f0ac  (thumb)

void FUN_0c55f0ac(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 auStack_30 [3];
  
  FUN_0c130d20(6,0x2cbd6f18,0x2cbd6454,0x2cd36ce8,param_1);
  iVar3 = iRam2011ce2c;
  if (iRam2011ce2c != 0) {
    param_1 = param_1 + 0x2d;
    iVar9 = iRam2011ce2c + 0x17c;
    FUN_0c131664(auStack_30);
    iVar2 = iRam2011ccec;
    uVar10 = (uint)*(byte *)(iVar9 + param_1 * 2);
    iVar8 = *(int *)(iVar3 + 0x4c);
    FUN_0c130d20(6,0x2cbd6f44,0x2cbd6454,0x2cd36ce8,uVar10);
    cVar1 = *(char *)(iVar9 + param_1 * 2);
    uVar7 = param_1 * 0x15180 + iVar8;
    if (cVar1 == '\x01') {
      if (0 < iVar2) {
        iVar3 = 0x2011cce8;
        iVar8 = 0;
        if (cRam2011cd4c == '\0') goto LAB_0c55f174;
        do {
          iVar9 = iVar3;
          if (*(char *)(iVar3 + 0x65) == '\0') goto LAB_0c55f174;
          while( true ) {
            iVar8 = iVar8 + 1;
            iVar3 = iVar9 + 0x14;
            if (iVar2 == iVar8) goto LAB_0c55f11e;
            if (*(char *)(iVar9 + 0x78) != '\0') break;
LAB_0c55f174:
            uVar5 = *(uint *)(iVar3 + 0x58);
            iVar9 = iVar3;
            if (uVar7 <= uVar5) {
              if ((uVar5 < uVar7) < (0x69780 < uVar5 - uVar7)) goto LAB_0c55f11e;
              iVar3 = iVar8 + -1;
              iVar9 = iVar8 << 2;
              if (iVar8 != 0) {
                iVar4 = iVar3 * 4;
                if ((*(char *)(iVar3 * 0x14 + 0x2011cd4c) != '\0') &&
                   (*(char *)(iVar3 * 0x14 + 0x2011cd4d) != '\0')) {
                  iVar4 = iVar8 << 2;
                  iVar3 = iVar8;
                  if ((*(char *)(iVar8 * 0x14 + 0x2011cd4c) != '\0') &&
                     (*(char *)(iVar8 * 0x14 + 0x2011cd4d) != '\0')) {
                    iVar3 = iVar8 + 1;
                    iVar4 = iVar3 * 4;
                    if ((*(char *)(iVar3 * 0x14 + 0x2011cd4c) != '\0') &&
                       (*(char *)(iVar3 * 0x14 + 0x2011cd4d) != '\0')) {
                      iVar3 = iVar8 + 2;
                      iVar4 = iVar3 * 4;
                      if ((*(char *)(iVar3 * 0x14 + 0x2011cd4c) != '\0') &&
                         (*(char *)(iVar3 * 0x14 + 0x2011cd4d) != '\0')) {
                        iVar3 = iVar8 + 3;
                        iVar4 = iVar3 * 4;
                        if ((*(char *)(iVar3 * 0x14 + 0x2011cd4c) != '\0') &&
                           (*(char *)(iVar3 * 0x14 + 0x2011cd4d) != '\0')) {
                          iVar3 = iVar8 + 4;
                          iVar4 = iVar3 * 4;
                          if ((*(char *)(iVar3 * 0x14 + 0x2011cd4c) != '\0') &&
                             (*(char *)(iVar3 * 0x14 + 0x2011cd4d) != '\0')) {
                            iVar3 = iVar8 + 5;
                            iVar4 = iVar3 * 4;
                            if ((*(char *)(iVar3 * 0x14 + 0x2011cd4c) != '\0') &&
                               (*(char *)(iVar3 * 0x14 + 0x2011cd4d) != '\0')) {
                              iVar3 = iVar8 + 6;
                              iVar4 = iVar3 * 4;
                              if ((*(char *)(iVar3 * 0x14 + 0x2011cd4c) != '\0') &&
                                 (*(char *)(iVar3 * 0x14 + 0x2011cd4d) != '\0')) {
                                iVar3 = iVar8 + 7;
                                iVar4 = iVar3 * 4;
                                if ((*(char *)(iVar3 * 0x14 + 0x2011cd4c) != '\0') &&
                                   (*(char *)(iVar3 * 0x14 + 0x2011cd4d) != '\0')) {
                                  iVar4 = (iVar8 + 8) * 4;
                                  iVar3 = iVar8 + 8;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                iVar9 = iVar8 * 4;
                iVar3 = (iVar4 + iVar3) * 4;
                iVar4 = uVar7 - *(uint *)(iVar3 + 0x2011cd44);
                uVar5 = (-1 - (uint)(uVar7 < *(uint *)(iVar3 + 0x2011cd44))) + (uint)(iVar4 != 0);
                if (uVar5 == 0 && (4 < iVar4 - 1U) <= uVar5) {
                  *(undefined4 *)(iVar3 + 0x2011cd48) = auStack_30[0];
                  *(undefined4 *)(iVar8 * 0x14 + 0x2011cd48) = auStack_30[0];
                  *(undefined4 *)(iVar3 + 0x2011cd44) = *(undefined4 *)(iVar8 * 0x14 + 0x2011cd44);
                  *(undefined2 *)(iVar8 * 0x14 + 0x2011cd4c) = 0x101;
                  goto LAB_0c55f11e;
                }
              }
              iVar3 = (iVar9 + iVar8) * 4;
              *(uint *)(iVar3 + 0x2011cd40) = uVar7;
              *(undefined4 *)(iVar3 + 0x2011cd48) = auStack_30[0];
              goto LAB_0c55f11e;
            }
          }
        } while( true );
      }
    }
    else if (cVar1 == '\x03') {
      if (0 < iVar2) {
        iVar8 = 0x2011cce8;
        iVar3 = 0;
        do {
          if ((*(char *)(iVar8 + 100) == '\0') || (*(char *)(iVar8 + 0x65) == '\0')) {
            if (uVar7 == *(uint *)(iVar8 + 0x58)) {
              *(undefined2 *)(iVar3 * 0x14 + 0x2011cd4c) = 0x101;
              *(undefined4 *)(iVar3 * 0x14 + 0x2011cd48) = auStack_30[0];
              break;
            }
            if (uVar7 == *(uint *)(iVar8 + 0x5c)) {
              *(uint *)(iVar3 * 0x14 + 0x2011cd44) = uVar7 - 0x15180;
              *(undefined4 *)(iVar3 * 0x14 + 0x2011cd48) = auStack_30[0];
              break;
            }
          }
          iVar3 = iVar3 + 1;
          iVar8 = iVar8 + 0x14;
        } while (iVar2 != iVar3);
      }
    }
    else if (cVar1 == '\x02') {
      iVar3 = iVar3 + 0x51;
      if ((*(char *)(iVar3 + param_1 * 2) == '\x01') && (*(char *)(param_1 * 2 + iVar3 + 1) == '\0')
         ) {
        if (0 < iVar2) {
          iVar8 = 0x2011cce8;
          iVar3 = 0;
          do {
            if ((((*(char *)(iVar8 + 100) == '\0') || (*(char *)(iVar8 + 0x65) == '\0')) &&
                (*(uint *)(iVar8 + 0x58) <= uVar7)) && (uVar7 <= *(uint *)(iVar8 + 0x5c))) {
              *(uint *)(iVar3 * 0x14 + 0x2011cd44) = uVar7;
              *(undefined4 *)(iVar3 * 0x14 + 0x2011cd48) = auStack_30[0];
              break;
            }
            iVar3 = iVar3 + 1;
            iVar8 = iVar8 + 0x14;
          } while (iVar2 != iVar3);
        }
      }
      else if (0 < iVar2) {
        iVar8 = 0;
        iVar3 = 0x2011cce8;
        do {
          if ((*(char *)(iVar3 + 100) == '\0') || (*(char *)(iVar3 + 0x65) == '\0')) {
            if (uVar7 <= *(uint *)(iVar3 + 0x5c)) break;
            if (uVar7 - *(uint *)(iVar3 + 0x5c) < 0x69781) {
              iVar3 = iVar8 + 1;
              if (iVar3 < iVar2) {
                iVar9 = iVar3 * 4;
                if ((*(char *)(iVar3 * 0x14 + 0x2011cd4c) == '\0') ||
                   (*(char *)(iVar3 * 0x14 + 0x2011cd4d) == '\0')) {
LAB_0c55f4bc:
                  iVar4 = (iVar9 + iVar3) * 4;
                  iVar6 = *(uint *)(iVar4 + 0x2011cd40) - uVar7;
                  if (-((-1 - (uint)(*(uint *)(iVar4 + 0x2011cd40) < uVar7)) + (uint)(iVar6 != 0)) <
                      (uint)(iVar6 - 1U < 0x69780)) {
                    *(undefined4 *)(iVar8 * 0x14 + 0x2011cd44) = *(undefined4 *)(iVar4 + 0x2011cd44)
                    ;
                    *(undefined2 *)((iVar9 + iVar3) * 4 + 0x2011cd4c) = 0x101;
                    *(undefined4 *)(iVar4 + 0x2011cd48) = auStack_30[0];
                    *(undefined4 *)(iVar8 * 0x14 + 0x2011cd48) = auStack_30[0];
                    break;
                  }
                }
                else {
                  iVar3 = iVar8 + 2;
                  if (iVar3 < iVar2) {
                    iVar9 = iVar3 * 4;
                    if ((*(char *)(iVar3 * 0x14 + 0x2011cd4c) == '\0') ||
                       (*(char *)(iVar3 * 0x14 + 0x2011cd4d) == '\0')) goto LAB_0c55f4bc;
                    iVar3 = iVar8 + 3;
                    if (iVar3 < iVar2) {
                      iVar9 = iVar3 * 4;
                      if ((*(char *)(iVar3 * 0x14 + 0x2011cd4c) == '\0') ||
                         (*(char *)(iVar3 * 0x14 + 0x2011cd4d) == '\0')) goto LAB_0c55f4bc;
                      iVar3 = iVar8 + 4;
                      if (iVar3 < iVar2) {
                        iVar9 = iVar3 * 4;
                        if ((*(char *)(iVar3 * 0x14 + 0x2011cd4c) == '\0') ||
                           (*(char *)(iVar3 * 0x14 + 0x2011cd4d) == '\0')) goto LAB_0c55f4bc;
                        iVar3 = iVar8 + 5;
                        if (iVar3 < iVar2) {
                          iVar9 = iVar3 * 4;
                          if ((*(char *)(iVar3 * 0x14 + 0x2011cd4c) == '\0') ||
                             (*(char *)(iVar3 * 0x14 + 0x2011cd4d) == '\0')) goto LAB_0c55f4bc;
                          iVar3 = iVar8 + 6;
                          if (iVar3 < iVar2) {
                            iVar9 = iVar3 * 4;
                            if ((*(char *)(iVar3 * 0x14 + 0x2011cd4c) == '\0') ||
                               (*(char *)(iVar3 * 0x14 + 0x2011cd4d) == '\0')) goto LAB_0c55f4bc;
                            iVar3 = iVar8 + 7;
                            if (iVar3 < iVar2) {
                              iVar9 = iVar3 * 4;
                              if ((*(char *)(iVar3 * 0x14 + 0x2011cd4c) == '\0') ||
                                 (*(char *)(iVar3 * 0x14 + 0x2011cd4d) == '\0')) goto LAB_0c55f4bc;
                              iVar3 = iVar8 + 8;
                              if (iVar3 < iVar2) {
                                iVar9 = iVar3 * 4;
                                if ((*(char *)(iVar3 * 0x14 + 0x2011cd4c) == '\0') ||
                                   (*(char *)(iVar3 * 0x14 + 0x2011cd4d) == '\0'))
                                goto LAB_0c55f4bc;
                                iVar3 = iVar8 + 9;
                                if (iVar3 < iVar2) {
                                  iVar9 = iVar3 * 4;
                                  if ((*(char *)(iVar3 * 0x14 + 0x2011cd4c) == '\0') ||
                                     (*(char *)(iVar3 * 0x14 + 0x2011cd4d) == '\0'))
                                  goto LAB_0c55f4bc;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              *(uint *)(iVar8 * 0x14 + 0x2011cd44) = uVar7;
              *(undefined4 *)(iVar8 * 0x14 + 0x2011cd48) = auStack_30[0];
              break;
            }
          }
          iVar8 = iVar8 + 1;
          iVar3 = iVar3 + 0x14;
        } while (iVar2 != iVar8);
      }
    }
LAB_0c55f11e:
    iVar3 = boardctl(0x2011cd40,iVar2 * 0x14);
    if (iVar3 < 0) {
      FUN_0c130d20(3,0x2cbd6f58,0x2cbd6454,0x2cd36ce8,uVar10);
    }
    FUN_0c55c6a4();
    FUN_0c55d548();
    FUN_0c55ce40(param_1,1);
  }
  return;
}


