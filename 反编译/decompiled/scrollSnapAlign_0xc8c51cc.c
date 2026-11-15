/* scrollSnapAlign @ 0xc8c51cc */

void scrollSnapAlign(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  int *unaff_r10;
  undefined4 *puVar7;
  undefined4 *unaff_r11;
  
  do {
    unaff_r7[1] = param_4;
    func_0x0c6888b8(param_3,0x1c);
    param_4 = (undefined4 *)unaff_r7[1];
    do {
      if ((int)((uint)*(byte *)(param_4 + 4) << 0x1f) < 0) {
        uVar3 = param_4[4];
        uVar1 = param_4[6];
        unaff_r7[1] = param_4;
        func_0x0c6888b8(uVar1,uVar3 & 0xfffffffe);
        param_4 = (undefined4 *)unaff_r7[1];
      }
      func_0x0c6888b8(param_4,0x1c);
      do {
        if ((int)((uint)*(byte *)(unaff_r11 + 4) << 0x1f) < 0) {
          func_0x0c6888b8(unaff_r11[6],unaff_r11[4] & 0xfffffffe);
        }
        func_0x0c6888b8(unaff_r11,0x1c);
        do {
          puVar7 = (undefined4 *)unaff_r9[1];
          if (puVar7 != (undefined4 *)0x0) {
            puVar5 = (undefined4 *)*puVar7;
            if (puVar5 != (undefined4 *)0x0) {
              piVar4 = (int *)*puVar5;
              if (piVar4 != (int *)0x0) {
                if (*piVar4 != 0) {
                  *unaff_r7 = piVar4;
                  unaff_r7[1] = puVar5;
                  func_0x0c8ca648();
                  piVar4 = (int *)*unaff_r7;
                  puVar5 = (undefined4 *)unaff_r7[1];
                }
                if (piVar4[1] != 0) {
                  *unaff_r7 = piVar4;
                  unaff_r7[1] = puVar5;
                  func_0x0c8ca648();
                  piVar4 = (int *)*unaff_r7;
                  puVar5 = (undefined4 *)unaff_r7[1];
                }
                if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
                  uVar3 = piVar4[4];
                  iVar2 = piVar4[6];
                  *unaff_r7 = puVar5;
                  unaff_r7[1] = piVar4;
                  func_0x0c6888b8(iVar2,uVar3 & 0xfffffffe);
                  puVar5 = (undefined4 *)*unaff_r7;
                  piVar4 = (int *)unaff_r7[1];
                }
                unaff_r7[1] = puVar5;
                func_0x0c6888b8(piVar4,0x1c);
                puVar5 = (undefined4 *)unaff_r7[1];
              }
              if (puVar5[1] != 0) {
                unaff_r7[1] = puVar5;
                func_0x0c8ca648();
                puVar5 = (undefined4 *)unaff_r7[1];
              }
              if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
                uVar3 = puVar5[4];
                uVar1 = puVar5[6];
                unaff_r7[1] = puVar5;
                func_0x0c6888b8(uVar1,uVar3 & 0xfffffffe);
                puVar5 = (undefined4 *)unaff_r7[1];
              }
              func_0x0c6888b8(puVar5,0x1c);
            }
            puVar5 = (undefined4 *)puVar7[1];
            if (puVar5 != (undefined4 *)0x0) {
              piVar4 = (int *)*puVar5;
              if (piVar4 != (int *)0x0) {
                if (*piVar4 != 0) {
                  *unaff_r7 = piVar4;
                  unaff_r7[1] = puVar5;
                  func_0x0c8ca648();
                  piVar4 = (int *)*unaff_r7;
                  puVar5 = (undefined4 *)unaff_r7[1];
                }
                if (piVar4[1] != 0) {
                  *unaff_r7 = piVar4;
                  unaff_r7[1] = puVar5;
                  func_0x0c8ca648();
                  piVar4 = (int *)*unaff_r7;
                  puVar5 = (undefined4 *)unaff_r7[1];
                }
                if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
                  uVar3 = piVar4[4];
                  iVar2 = piVar4[6];
                  *unaff_r7 = puVar5;
                  unaff_r7[1] = piVar4;
                  func_0x0c6888b8(iVar2,uVar3 & 0xfffffffe);
                  puVar5 = (undefined4 *)*unaff_r7;
                  piVar4 = (int *)unaff_r7[1];
                }
                unaff_r7[1] = puVar5;
                func_0x0c6888b8(piVar4,0x1c);
                puVar5 = (undefined4 *)unaff_r7[1];
              }
              if (puVar5[1] != 0) {
                unaff_r7[1] = puVar5;
                func_0x0c8ca648();
                puVar5 = (undefined4 *)unaff_r7[1];
              }
              if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
                uVar3 = puVar5[4];
                uVar1 = puVar5[6];
                unaff_r7[1] = puVar5;
                func_0x0c6888b8(uVar1,uVar3 & 0xfffffffe);
                puVar5 = (undefined4 *)unaff_r7[1];
              }
              func_0x0c6888b8(puVar5,0x1c);
            }
            if ((int)((uint)*(byte *)(puVar7 + 4) << 0x1f) < 0) {
              func_0x0c6888b8(puVar7[6],puVar7[4] & 0xfffffffe);
            }
            func_0x0c6888b8(puVar7,0x1c);
          }
          if ((int)((uint)*(byte *)(unaff_r9 + 4) << 0x1f) < 0) {
            func_0x0c6888b8(unaff_r9[6],unaff_r9[4] & 0xfffffffe);
          }
          func_0x0c6888b8(unaff_r9,0x1c);
          do {
            puVar7 = (undefined4 *)unaff_r5[1];
            if (puVar7 != (undefined4 *)0x0) {
              puVar5 = (undefined4 *)*puVar7;
              if (puVar5 != (undefined4 *)0x0) {
                puVar6 = (undefined4 *)*puVar5;
                if (puVar6 != (undefined4 *)0x0) {
                  piVar4 = (int *)*puVar6;
                  if (piVar4 != (int *)0x0) {
                    if (*piVar4 != 0) {
                      *unaff_r7 = piVar4;
                      unaff_r7[1] = puVar6;
                      func_0x0c8ca648();
                      piVar4 = (int *)*unaff_r7;
                      puVar6 = (undefined4 *)unaff_r7[1];
                    }
                    if (piVar4[1] != 0) {
                      *unaff_r7 = piVar4;
                      unaff_r7[1] = puVar6;
                      func_0x0c8ca648();
                      piVar4 = (int *)*unaff_r7;
                      puVar6 = (undefined4 *)unaff_r7[1];
                    }
                    if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
                      uVar3 = piVar4[4];
                      iVar2 = piVar4[6];
                      *unaff_r7 = puVar6;
                      unaff_r7[1] = piVar4;
                      func_0x0c6888b8(iVar2,uVar3 & 0xfffffffe);
                      puVar6 = (undefined4 *)*unaff_r7;
                      piVar4 = (int *)unaff_r7[1];
                    }
                    unaff_r7[1] = puVar6;
                    func_0x0c6888b8(piVar4,0x1c);
                    puVar6 = (undefined4 *)unaff_r7[1];
                  }
                  if (puVar6[1] != 0) {
                    unaff_r7[1] = puVar6;
                    func_0x0c8ca648();
                    puVar6 = (undefined4 *)unaff_r7[1];
                  }
                  if ((int)((uint)*(byte *)(puVar6 + 4) << 0x1f) < 0) {
                    uVar3 = puVar6[4];
                    uVar1 = puVar6[6];
                    unaff_r7[1] = puVar6;
                    func_0x0c6888b8(uVar1,uVar3 & 0xfffffffe);
                    puVar6 = (undefined4 *)unaff_r7[1];
                  }
                  func_0x0c6888b8(puVar6,0x1c);
                }
                piVar4 = (int *)puVar5[1];
                if (piVar4 != (int *)0x0) {
                  if (*piVar4 != 0) {
                    unaff_r7[1] = piVar4;
                    func_0x0c8ca648();
                    piVar4 = (int *)unaff_r7[1];
                  }
                  if (piVar4[1] != 0) {
                    unaff_r7[1] = piVar4;
                    func_0x0c8ca648();
                    piVar4 = (int *)unaff_r7[1];
                  }
                  if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
                    uVar3 = piVar4[4];
                    iVar2 = piVar4[6];
                    unaff_r7[1] = piVar4;
                    func_0x0c6888b8(iVar2,uVar3 & 0xfffffffe);
                    piVar4 = (int *)unaff_r7[1];
                  }
                  func_0x0c6888b8(piVar4,0x1c);
                }
                if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
                  func_0x0c6888b8(puVar5[6],puVar5[4] & 0xfffffffe);
                }
                func_0x0c6888b8(puVar5,0x1c);
              }
              puVar5 = (undefined4 *)puVar7[1];
              if (puVar5 != (undefined4 *)0x0) {
                puVar6 = (undefined4 *)*puVar5;
                if (puVar6 != (undefined4 *)0x0) {
                  piVar4 = (int *)*puVar6;
                  if (piVar4 != (int *)0x0) {
                    if (*piVar4 != 0) {
                      *unaff_r7 = piVar4;
                      unaff_r7[1] = puVar6;
                      func_0x0c8ca648();
                      piVar4 = (int *)*unaff_r7;
                      puVar6 = (undefined4 *)unaff_r7[1];
                    }
                    if (piVar4[1] != 0) {
                      *unaff_r7 = piVar4;
                      unaff_r7[1] = puVar6;
                      func_0x0c8ca648();
                      piVar4 = (int *)*unaff_r7;
                      puVar6 = (undefined4 *)unaff_r7[1];
                    }
                    if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
                      uVar3 = piVar4[4];
                      iVar2 = piVar4[6];
                      *unaff_r7 = puVar6;
                      unaff_r7[1] = piVar4;
                      func_0x0c6888b8(iVar2,uVar3 & 0xfffffffe);
                      puVar6 = (undefined4 *)*unaff_r7;
                      piVar4 = (int *)unaff_r7[1];
                    }
                    unaff_r7[1] = puVar6;
                    func_0x0c6888b8(piVar4,0x1c);
                    puVar6 = (undefined4 *)unaff_r7[1];
                  }
                  piVar4 = (int *)puVar6[1];
                  if (piVar4 != (int *)0x0) {
                    if (*piVar4 != 0) {
                      *unaff_r7 = piVar4;
                      unaff_r7[1] = puVar6;
                      func_0x0c8ca648();
                      piVar4 = (int *)*unaff_r7;
                      puVar6 = (undefined4 *)unaff_r7[1];
                    }
                    if (piVar4[1] != 0) {
                      *unaff_r7 = piVar4;
                      unaff_r7[1] = puVar6;
                      func_0x0c8ca648();
                      piVar4 = (int *)*unaff_r7;
                      puVar6 = (undefined4 *)unaff_r7[1];
                    }
                    if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
                      uVar3 = piVar4[4];
                      iVar2 = piVar4[6];
                      *unaff_r7 = puVar6;
                      unaff_r7[1] = piVar4;
                      func_0x0c6888b8(iVar2,uVar3 & 0xfffffffe);
                      puVar6 = (undefined4 *)*unaff_r7;
                      piVar4 = (int *)unaff_r7[1];
                    }
                    unaff_r7[1] = puVar6;
                    func_0x0c6888b8(piVar4,0x1c);
                    puVar6 = (undefined4 *)unaff_r7[1];
                  }
                  if ((int)((uint)*(byte *)(puVar6 + 4) << 0x1f) < 0) {
                    uVar3 = puVar6[4];
                    uVar1 = puVar6[6];
                    unaff_r7[1] = puVar6;
                    func_0x0c6888b8(uVar1,uVar3 & 0xfffffffe);
                    puVar6 = (undefined4 *)unaff_r7[1];
                  }
                  func_0x0c6888b8(puVar6,0x1c);
                }
                puVar6 = (undefined4 *)puVar5[1];
                if (puVar6 != (undefined4 *)0x0) {
                  piVar4 = (int *)*puVar6;
                  if (piVar4 != (int *)0x0) {
                    if (*piVar4 != 0) {
                      *unaff_r7 = piVar4;
                      unaff_r7[1] = puVar6;
                      func_0x0c8ca648();
                      piVar4 = (int *)*unaff_r7;
                      puVar6 = (undefined4 *)unaff_r7[1];
                    }
                    if (piVar4[1] != 0) {
                      *unaff_r7 = piVar4;
                      unaff_r7[1] = puVar6;
                      func_0x0c8ca648();
                      piVar4 = (int *)*unaff_r7;
                      puVar6 = (undefined4 *)unaff_r7[1];
                    }
                    if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
                      uVar3 = piVar4[4];
                      iVar2 = piVar4[6];
                      *unaff_r7 = puVar6;
                      unaff_r7[1] = piVar4;
                      func_0x0c6888b8(iVar2,uVar3 & 0xfffffffe);
                      puVar6 = (undefined4 *)*unaff_r7;
                      piVar4 = (int *)unaff_r7[1];
                    }
                    unaff_r7[1] = puVar6;
                    func_0x0c6888b8(piVar4,0x1c);
                    puVar6 = (undefined4 *)unaff_r7[1];
                  }
                  if (puVar6[1] != 0) {
                    unaff_r7[1] = puVar6;
                    func_0x0c8ca648();
                    puVar6 = (undefined4 *)unaff_r7[1];
                  }
                  if ((int)((uint)*(byte *)(puVar6 + 4) << 0x1f) < 0) {
                    uVar3 = puVar6[4];
                    uVar1 = puVar6[6];
                    unaff_r7[1] = puVar6;
                    func_0x0c6888b8(uVar1,uVar3 & 0xfffffffe);
                    puVar6 = (undefined4 *)unaff_r7[1];
                  }
                  func_0x0c6888b8(puVar6,0x1c);
                }
                if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
                  func_0x0c6888b8(puVar5[6],puVar5[4] & 0xfffffffe);
                }
                func_0x0c6888b8(puVar5,0x1c);
              }
              if ((int)((uint)*(byte *)(puVar7 + 4) << 0x1f) < 0) {
                func_0x0c6888b8(puVar7[6],puVar7[4] & 0xfffffffe);
              }
              func_0x0c6888b8(puVar7,0x1c);
            }
            if ((int)((uint)*(byte *)(unaff_r5 + 4) << 0x1f) < 0) {
              func_0x0c6888b8(unaff_r5[6],unaff_r5[4] & 0xfffffffe);
            }
            func_0x0c6888b8(unaff_r5,0x1c);
            puVar7 = unaff_r6;
            do {
              unaff_r6 = unaff_r8;
              if ((int)((uint)(byte)*unaff_r4 << 0x1f) < 0) {
                func_0x0c6888b8(unaff_r4[2],*unaff_r4 & 0xfffffffe);
                func_0x0c6888b8(puVar7,0x20);
              }
              else {
                func_0x0c6888b8(puVar7,0x20);
              }
              if (unaff_r6 == (undefined4 *)0x0) {
                iVar2 = *unaff_r10;
                *unaff_r10 = 0;
                if (iVar2 != 0) {
                  func_0x0c6888b8(iVar2,unaff_r10[1] << 2);
                }
                return;
              }
              unaff_r4 = unaff_r6 + 2;
              unaff_r8 = (undefined4 *)*unaff_r6;
              unaff_r5 = (undefined4 *)unaff_r6[6];
              puVar7 = unaff_r6;
            } while (unaff_r5 == (undefined4 *)0x0);
            unaff_r9 = (undefined4 *)*unaff_r5;
          } while (unaff_r9 == (undefined4 *)0x0);
          unaff_r11 = (undefined4 *)*unaff_r9;
        } while (unaff_r11 == (undefined4 *)0x0);
        puVar7 = (undefined4 *)*unaff_r11;
        if (puVar7 != (undefined4 *)0x0) {
          piVar4 = (int *)*puVar7;
          if (piVar4 != (int *)0x0) {
            if (*piVar4 != 0) {
              *unaff_r7 = piVar4;
              unaff_r7[1] = puVar7;
              func_0x0c8ca648();
              piVar4 = (int *)*unaff_r7;
              puVar7 = (undefined4 *)unaff_r7[1];
            }
            if (piVar4[1] != 0) {
              *unaff_r7 = piVar4;
              unaff_r7[1] = puVar7;
              func_0x0c8ca648();
              piVar4 = (int *)*unaff_r7;
              puVar7 = (undefined4 *)unaff_r7[1];
            }
            if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
              uVar3 = piVar4[4];
              iVar2 = piVar4[6];
              *unaff_r7 = puVar7;
              unaff_r7[1] = piVar4;
              func_0x0c6888b8(iVar2,uVar3 & 0xfffffffe);
              puVar7 = (undefined4 *)*unaff_r7;
              piVar4 = (int *)unaff_r7[1];
            }
            unaff_r7[1] = puVar7;
            func_0x0c6888b8(piVar4,0x1c);
            puVar7 = (undefined4 *)unaff_r7[1];
          }
          if (puVar7[1] != 0) {
            unaff_r7[1] = puVar7;
            func_0x0c8ca648();
            puVar7 = (undefined4 *)unaff_r7[1];
          }
          if ((int)((uint)*(byte *)(puVar7 + 4) << 0x1f) < 0) {
            uVar3 = puVar7[4];
            uVar1 = puVar7[6];
            unaff_r7[1] = puVar7;
            func_0x0c6888b8(uVar1,uVar3 & 0xfffffffe);
            puVar7 = (undefined4 *)unaff_r7[1];
          }
          func_0x0c6888b8(puVar7,0x1c);
        }
        param_4 = (undefined4 *)unaff_r11[1];
      } while (param_4 == (undefined4 *)0x0);
      piVar4 = (int *)*param_4;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          *unaff_r7 = piVar4;
          unaff_r7[1] = param_4;
          func_0x0c8ca648();
          piVar4 = (int *)*unaff_r7;
          param_4 = (undefined4 *)unaff_r7[1];
        }
        if (piVar4[1] != 0) {
          *unaff_r7 = piVar4;
          unaff_r7[1] = param_4;
          func_0x0c8ca648();
          piVar4 = (int *)*unaff_r7;
          param_4 = (undefined4 *)unaff_r7[1];
        }
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          uVar3 = piVar4[4];
          iVar2 = piVar4[6];
          *unaff_r7 = param_4;
          unaff_r7[1] = piVar4;
          func_0x0c6888b8(iVar2,uVar3 & 0xfffffffe);
          param_4 = (undefined4 *)*unaff_r7;
          piVar4 = (int *)unaff_r7[1];
        }
        unaff_r7[1] = param_4;
        func_0x0c6888b8(piVar4,0x1c);
        param_4 = (undefined4 *)unaff_r7[1];
      }
      param_3 = (int *)param_4[1];
    } while (param_3 == (int *)0x0);
    if (*param_3 != 0) {
      *unaff_r7 = param_3;
      unaff_r7[1] = param_4;
      func_0x0c8ca648();
      param_3 = (int *)*unaff_r7;
      param_4 = (undefined4 *)unaff_r7[1];
    }
    if (param_3[1] != 0) {
      *unaff_r7 = param_3;
      unaff_r7[1] = param_4;
      func_0x0c8ca648();
      param_3 = (int *)*unaff_r7;
      param_4 = (undefined4 *)unaff_r7[1];
    }
    if ((int)((uint)*(byte *)(param_3 + 4) << 0x1f) < 0) {
      uVar3 = param_3[4];
      iVar2 = param_3[6];
      *unaff_r7 = param_4;
      unaff_r7[1] = param_3;
      func_0x0c6888b8(iVar2,uVar3 & 0xfffffffe);
      param_4 = (undefined4 *)*unaff_r7;
      param_3 = (int *)unaff_r7[1];
    }
  } while( true );
}

