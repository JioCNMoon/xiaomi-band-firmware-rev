/* Referer @ 0xc11b964 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Referer(undefined2 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *unaff_r4;
  int unaff_r5;
  int *piVar6;
  int *unaff_r6;
  int *piVar7;
  int *unaff_r7;
  int *piVar8;
  int *piVar9;
  int *unaff_r10;
  int *piVar10;
  int *unaff_r11;
  
  *(short *)(param_3 + 0x1a) = (short)unaff_r4;
  *(undefined2 *)(unaff_r5 + 0x2a) = param_1;
code_r0x0c11b96c:
  func_0x0c130d74(6,_DAT_0c11b9b4,unaff_r4[4]);
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + -8) << 0x1a)) goto code_r0x0c11b820;
code_r0x0c11b980:
  func_0x0c11b3c0(unaff_r4 + -8);
  if (unaff_r11 != unaff_r6) goto code_r0x0c11b826;
  do {
    piVar8 = (int *)unaff_r7[3];
    piVar6 = (int *)unaff_r7[4];
    piVar9 = (int *)unaff_r7[1];
    piVar7 = (int *)unaff_r7[2];
    do {
      do {
        if (*unaff_r10 << 0x1c < 0) {
          func_0x0c130d74(6,_Referer,piVar8[4]);
          if (-1 < (int)((uint)*(byte *)(piVar8 + -8) << 0x1a)) goto code_r0x0c11b7d8;
code_r0x0c11b948:
          func_0x0c11b3c0(piVar8 + -8);
          if (piVar9 != piVar7) goto code_r0x0c11b7de;
code_r0x0c11b956:
          piVar5 = (int *)unaff_r7[6];
          piVar7 = (int *)unaff_r7[7];
          piVar10 = (int *)unaff_r7[5];
          do {
            do {
              if (*unaff_r10 << 0x1c < 0) {
                func_0x0c130d74(6,_Referer,piVar7[4]);
                if (-1 < (int)((uint)*(byte *)(piVar7 + -8) << 0x1a)) goto code_r0x0c11b792;
code_r0x0c11b918:
                func_0x0c11b3c0(piVar7 + -8);
                if (piVar6 != piVar5) goto code_r0x0c11b798;
code_r0x0c11b926:
                piVar4 = (int *)unaff_r7[9];
                piVar8 = (int *)unaff_r7[10];
                piVar9 = (int *)unaff_r7[8];
                do {
                  do {
                    if (*unaff_r10 << 0x1c < 0) {
                      func_0x0c130d74(6,_Referer,piVar8[4]);
                      if (-1 < (int)((uint)*(byte *)(piVar8 + -8) << 0x1a)) goto code_r0x0c11b74a;
code_r0x0c11b8ea:
                      func_0x0c11b3c0(piVar8 + -8);
                      if (piVar9 != piVar4) goto code_r0x0c11b750;
code_r0x0c11b8f8:
                      piVar7 = (int *)unaff_r7[0xc];
                      piVar6 = (int *)unaff_r7[0xd];
                      iVar3 = unaff_r7[0xb];
                      do {
                        do {
                          if (*unaff_r10 << 0x1c < 0) {
                            func_0x0c130d74(6,_Referer,piVar6[4]);
                            if (-1 < (int)((uint)*(byte *)(piVar6 + -8) << 0x1a))
                            goto code_r0x0c11b704;
code_r0x0c11b8c0:
                            func_0x0c11b3c0(piVar6 + -8);
                            if (piVar10 != piVar7) goto code_r0x0c11b70a;
code_r0x0c11b8ce:
                            piVar9 = (int *)unaff_r7[0xe];
                            piVar8 = (int *)unaff_r7[0xf];
                            do {
                              do {
                                piVar5 = piVar9;
                                if (*unaff_r10 << 0x1c < 0) {
                                  func_0x0c130d74(6,_Referer,*(undefined4 *)((int)piVar8 + 0x10));
                                  bVar1 = *(byte *)((int)piVar8 + -0x20);
                                }
                                else {
                                  bVar1 = *(byte *)((int)piVar8 + -0x20);
                                }
                                if ((int)((uint)bVar1 << 0x1a) < 0) {
                                  func_0x0c11b3c0((int)piVar8 + -0x20);
                                }
                                if ((int *)iVar3 == piVar5) {
                                  return;
                                }
                                piVar9 = (int *)*piVar5;
                                piVar8 = piVar5;
                              } while (piVar5[0x16] != 3);
                              piVar10 = piVar5 + 0x18;
                              piVar6 = (int *)*piVar10;
                            } while (piVar6 == piVar10);
                            iVar2 = piVar6[0x16];
                            piVar7 = (int *)*piVar6;
                            unaff_r7[0xe] = (int)piVar9;
                            unaff_r7[0xf] = (int)piVar5;
                          }
                          else {
                            if ((int)((uint)*(byte *)(piVar6 + -8) << 0x1a) < 0)
                            goto code_r0x0c11b8c0;
code_r0x0c11b704:
                            if (piVar10 == piVar7) goto code_r0x0c11b8ce;
code_r0x0c11b70a:
                            iVar2 = piVar7[0x16];
                            piVar6 = piVar7;
                            piVar7 = (int *)*piVar7;
                          }
                        } while (iVar2 != 3);
                        piVar9 = piVar6 + 0x18;
                        piVar8 = (int *)*piVar9;
                      } while (piVar8 == piVar9);
                      unaff_r7[0xb] = iVar3;
                      iVar3 = piVar8[0x16];
                      piVar4 = (int *)*piVar8;
                      unaff_r7[0xc] = (int)piVar7;
                      unaff_r7[0xd] = (int)piVar6;
                    }
                    else {
                      if ((int)((uint)*(byte *)(piVar8 + -8) << 0x1a) < 0) goto code_r0x0c11b8ea;
code_r0x0c11b74a:
                      if (piVar9 == piVar4) goto code_r0x0c11b8f8;
code_r0x0c11b750:
                      iVar3 = piVar4[0x16];
                      piVar8 = piVar4;
                      piVar4 = (int *)*piVar4;
                    }
                  } while (iVar3 != 3);
                  piVar6 = piVar8 + 0x18;
                  piVar7 = (int *)*piVar6;
                } while (piVar7 == piVar6);
                unaff_r7[8] = (int)piVar9;
                iVar3 = piVar7[0x16];
                piVar5 = (int *)*piVar7;
                unaff_r7[9] = (int)piVar4;
                unaff_r7[10] = (int)piVar8;
              }
              else {
                if ((int)((uint)*(byte *)(piVar7 + -8) << 0x1a) < 0) goto code_r0x0c11b918;
code_r0x0c11b792:
                if (piVar6 == piVar5) goto code_r0x0c11b926;
code_r0x0c11b798:
                iVar3 = piVar5[0x16];
                piVar7 = piVar5;
                piVar5 = (int *)*piVar5;
              }
            } while (iVar3 != 3);
            piVar9 = piVar7 + 0x18;
            piVar8 = (int *)*piVar9;
          } while (piVar8 == piVar9);
          unaff_r7[6] = (int)piVar5;
          unaff_r7[7] = (int)piVar7;
          iVar3 = piVar8[0x16];
          piVar7 = (int *)*piVar8;
          unaff_r7[5] = (int)piVar10;
        }
        else {
          if ((int)((uint)*(byte *)(piVar8 + -8) << 0x1a) < 0) goto code_r0x0c11b948;
code_r0x0c11b7d8:
          if (piVar9 == piVar7) goto code_r0x0c11b956;
code_r0x0c11b7de:
          iVar3 = piVar7[0x16];
          piVar8 = piVar7;
          piVar7 = (int *)*piVar7;
        }
      } while (iVar3 != 3);
      unaff_r11 = piVar8 + 0x18;
      unaff_r4 = (int *)*unaff_r11;
    } while (unaff_r4 == unaff_r11);
    unaff_r6 = (int *)*unaff_r4;
    unaff_r7[2] = (int)piVar7;
    iVar3 = unaff_r4[0x16];
    unaff_r7[3] = (int)piVar8;
    unaff_r7[4] = (int)piVar6;
    unaff_r7[1] = (int)piVar9;
    while( true ) {
      if (iVar3 == 3) {
        piVar6 = unaff_r4 + 0x18;
        piVar9 = (int *)*piVar6;
        if (piVar9 != piVar6) {
          piVar8 = (int *)*piVar9;
          iVar3 = piVar9[0x16];
          *unaff_r7 = (int)unaff_r6;
          while( true ) {
            if (iVar3 == 3) {
              func_0x0c11b678(piVar9 + -8);
            }
            if (*unaff_r10 << 0x1c < 0) {
              func_0x0c130d74(6,_DAT_0c11b9b4,piVar9[4]);
            }
            if ((int)((uint)*(byte *)(piVar9 + -8) << 0x1a) < 0) {
              func_0x0c11b3c0(piVar9 + -8);
            }
            if (piVar6 == piVar8) break;
            iVar3 = piVar8[0x16];
            piVar9 = piVar8;
            piVar8 = (int *)*piVar8;
          }
          unaff_r6 = (int *)*unaff_r7;
        }
      }
      if (*unaff_r10 << 0x1c < 0) goto code_r0x0c11b96c;
      if ((int)((uint)*(byte *)(unaff_r4 + -8) << 0x1a) < 0) goto code_r0x0c11b980;
code_r0x0c11b820:
      if (unaff_r11 == unaff_r6) break;
code_r0x0c11b826:
      iVar3 = unaff_r6[0x16];
      unaff_r4 = unaff_r6;
      unaff_r6 = (int *)*unaff_r6;
    }
  } while( true );
}

