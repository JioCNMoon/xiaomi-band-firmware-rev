// FUN_0c8ba400 @ 0xc8ba400  (thumb)

undefined4 FUN_0c8ba400(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar1 = FUN_0ca61a5c(1,&uStack_38);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2ccc8d9c,0x2cc66bd0,0x2cdfca38);
    return 0xffffffff;
  }
  piVar2 = (int *)FUN_0ca52f6c(&uStack_38);
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccc907c,0x2cc66bd0,0x2cdfca38);
    return 0xffffffff;
  }
  fRam201170b0 = (float)(longlong)((iStack_30 / 10000000) % 100);
  if (param_1 == 0) {
    fVar9 = 0.0;
  }
  else {
    fVar9 = fRam201170b0 / 100.0;
  }
  fRam201170a8 = (float)(longlong)piVar2[1];
  iVar4 = *piVar2 % 0x3c;
  fRam201170a4 = fRam201170a8 / 60.0;
  fRam201170ac = (float)(longlong)iVar4 + fVar9;
  iVar1 = piVar2[2];
  fRam201170a8 = (float)(longlong)*piVar2 / 60.0 + fRam201170a8;
  fRam201170bc = (float)(longlong)(iVar1 * 0xe10 + piVar2[1] * 0x3c + iVar4);
  if (iVar1 % 0xc == 0) {
    fRam201170b4 = 12.0;
  }
  else {
    fRam201170b4 = (float)(longlong)(iVar1 % 0xc);
  }
  fRam201170b4 = fRam201170a4 + fRam201170b4;
  fRam20117058 = (float)(longlong)piVar2[3];
  fRam201170a4 = (float)(longlong)iVar1 + fRam201170a4;
  fRam2011707c = (float)(longlong)piVar2[4];
  fRam2011705c = (float)(longlong)piVar2[6];
  fRam20117054 = (float)(longlong)(piVar2[4] + 1);
  fRam20117050 = (float)(longlong)(piVar2[5] + 0x76c);
  iStack_58 = 0;
  iStack_54 = 0;
  iStack_50 = 0;
  iStack_4c = 0;
  fRam20117078 = fRam2011705c;
  fRam201170b8 = fRam201170a4;
  iVar4 = FUN_0c8c047c(piVar2,&iStack_58,&iStack_54,&iStack_50,&iStack_4c);
  iVar1 = iStack_50;
  if (iVar4 == 0) {
    fRam20117068 = (float)(longlong)iStack_50;
    fRam20117074 = fRam20117068;
    iVar4 = FUN_0c8c0468();
    iVar4 = (iVar1 / iVar4) * iVar4;
    iVar3 = iVar1 - iVar4;
    if ((iVar1 == iVar4) || (0x16 < iVar3)) {
      fRam20117084 = 7.0;
    }
    else if (iVar3 < 0x15) {
      if (iVar3 < 0x11) {
        if (iVar3 < 0xf) {
          if (iVar3 < 9) {
            if (iVar3 < 7) {
              fRam20117084 = (float)(1 < iVar3);
            }
            else {
              fRam20117084 = 2.0;
            }
          }
          else {
            fRam20117084 = 3.0;
          }
        }
        else {
          fRam20117084 = 4.0;
        }
      }
      else {
        fRam20117084 = 5.0;
      }
    }
    else {
      fRam20117084 = 6.0;
    }
    iVar3 = iStack_50 + 1;
    iVar1 = FUN_0c8c0468();
    iVar1 = (iVar3 / iVar1) * iVar1;
    iVar4 = iVar3 - iVar1;
    if ((iVar3 == iVar1) || (0x16 < iVar4)) {
      fRam20117088 = 7.0;
    }
    else if (iVar4 < 0x15) {
      if (iVar4 < 0x11) {
        if (iVar4 < 0xf) {
          if (iVar4 < 9) {
            if (iVar4 < 7) {
              fRam20117088 = (float)(1 < iVar4);
            }
            else {
              fRam20117088 = 2.0;
            }
          }
          else {
            fRam20117088 = 3.0;
          }
        }
        else {
          fRam20117088 = 4.0;
        }
      }
      else {
        fRam20117088 = 5.0;
      }
    }
    else {
      fRam20117088 = 6.0;
    }
    iVar3 = iStack_50 + 2;
    iVar1 = FUN_0c8c0468();
    iVar1 = (iVar3 / iVar1) * iVar1;
    iVar4 = iVar3 - iVar1;
    if ((iVar3 == iVar1) || (0x16 < iVar4)) {
      fRam2011708c = 7.0;
    }
    else if (iVar4 < 0x15) {
      if (iVar4 < 0x11) {
        if (iVar4 < 0xf) {
          if (iVar4 < 9) {
            if (iVar4 < 7) {
              fRam2011708c = (float)(1 < iVar4);
            }
            else {
              fRam2011708c = 2.0;
            }
          }
          else {
            fRam2011708c = 3.0;
          }
        }
        else {
          fRam2011708c = 4.0;
        }
      }
      else {
        fRam2011708c = 5.0;
      }
    }
    else {
      fRam2011708c = 6.0;
    }
    iVar3 = iStack_50 + 3;
    iVar1 = FUN_0c8c0468();
    iVar1 = (iVar3 / iVar1) * iVar1;
    iVar4 = iVar3 - iVar1;
    if ((iVar3 == iVar1) || (0x16 < iVar4)) {
      fRam20117090 = 7.0;
    }
    else if (iVar4 < 0x15) {
      if (iVar4 < 0x11) {
        if (iVar4 < 0xf) {
          if (iVar4 < 9) {
            if (iVar4 < 7) {
              fRam20117090 = (float)(1 < iVar4);
            }
            else {
              fRam20117090 = 2.0;
            }
          }
          else {
            fRam20117090 = 3.0;
          }
        }
        else {
          fRam20117090 = 4.0;
        }
      }
      else {
        fRam20117090 = 5.0;
      }
    }
    else {
      fRam20117090 = 6.0;
    }
    iVar3 = iStack_50 + 4;
    iVar1 = FUN_0c8c0468();
    iVar1 = (iVar3 / iVar1) * iVar1;
    iVar4 = iVar3 - iVar1;
    if ((iVar3 == iVar1) || (0x16 < iVar4)) {
      fRam20117094 = 7.0;
    }
    else if (iVar4 < 0x15) {
      if (iVar4 < 0x11) {
        if (iVar4 < 0xf) {
          if (iVar4 < 9) {
            if (iVar4 < 7) {
              fRam20117094 = (float)(1 < iVar4);
            }
            else {
              fRam20117094 = 2.0;
            }
          }
          else {
            fRam20117094 = 3.0;
          }
        }
        else {
          fRam20117094 = 4.0;
        }
      }
      else {
        fRam20117094 = 5.0;
      }
    }
    else {
      fRam20117094 = 6.0;
    }
    iVar3 = iStack_50 + 5;
    iVar1 = FUN_0c8c0468();
    iVar1 = (iVar3 / iVar1) * iVar1;
    iVar4 = iVar3 - iVar1;
    if ((iVar3 == iVar1) || (0x16 < iVar4)) {
      fRam20117098 = 7.0;
    }
    else if (iVar4 < 0x15) {
      if (iVar4 < 0x11) {
        if (iVar4 < 0xf) {
          if (iVar4 < 9) {
            if (iVar4 < 7) {
              fRam20117098 = (float)(1 < iVar4);
            }
            else {
              fRam20117098 = 2.0;
            }
          }
          else {
            fRam20117098 = 3.0;
          }
        }
        else {
          fRam20117098 = 4.0;
        }
      }
      else {
        fRam20117098 = 5.0;
      }
    }
    else {
      fRam20117098 = 6.0;
    }
    iVar3 = iStack_50 + 6;
    iVar1 = FUN_0c8c0468();
    iVar1 = (iVar3 / iVar1) * iVar1;
    iVar4 = iVar3 - iVar1;
    if ((iVar3 == iVar1) || (0x16 < iVar4)) {
      fRam2011709c = 7.0;
    }
    else if (iVar4 < 0x15) {
      if (iVar4 < 0x11) {
        if (iVar4 < 0xf) {
          if (iVar4 < 9) {
            if (iVar4 < 7) {
              fRam2011709c = (float)(1 < iVar4);
            }
            else {
              fRam2011709c = 2.0;
            }
          }
          else {
            fRam2011709c = 3.0;
          }
        }
        else {
          fRam2011709c = 4.0;
        }
      }
      else {
        fRam2011709c = 5.0;
      }
    }
    else {
      fRam2011709c = 6.0;
    }
    fRam20117064 = (float)(longlong)iStack_54;
    fRam20117060 = (float)(longlong)iStack_58;
    fRam2011706c = (float)(longlong)iStack_4c;
    fRam20117070 = fRam20117064;
    fRam20117080 = fRam2011706c;
  }
  uVar5 = piVar2[2];
  iRam20117020 = (uint)(0xb < (int)uVar5) * 0x3f800000;
  iRam2011701c = (uint)((int)uVar5 < 0xc) * 0x3f800000;
  uVar5 = (uint)*(byte *)(piVar2 + 1) + (uVar5 & 0xff) * 0x3c;
  uRam20117028 = 0;
  if (fRam200eb2d8 == 0.0) {
    if ((uVar5 < uRam200eb2ee) || (uRam20117028 = 0x3f800000, uVar5 < uRam200eb2f0))
    goto LAB_0c8ba614;
    if (uVar5 < uRam200eb2f2) goto LAB_0c8bab6a;
    if (uVar5 < uRam200eb2f4) goto LAB_0c8bab9a;
    if (uVar5 < uRam200eb2f6) goto LAB_0c8baba0;
    if (uVar5 < uRam200eb2f8) goto LAB_0c8baba6;
    if (uVar5 < uRam200eb2fa) goto LAB_0c8babac;
    if (uRam200eb2fc <= uVar5) {
      uRam20117028 = 0x41100000;
      if (uVar5 < uRam200eb2fe) {
        uRam20117028 = 0x41000000;
      }
      goto LAB_0c8ba614;
    }
  }
  else {
    if ((uVar5 < uRam200eb2dc) || (uRam20117028 = 0x3f800000, uVar5 < uRam200eb2de))
    goto LAB_0c8ba614;
    if (uVar5 < uRam200eb2e0) {
LAB_0c8bab6a:
      uRam20117028 = 0x40000000;
      goto LAB_0c8ba614;
    }
    if (uVar5 < uRam200eb2e2) {
LAB_0c8bab9a:
      uRam20117028 = 0x40400000;
      goto LAB_0c8ba614;
    }
    if (uVar5 < uRam200eb2e4) {
LAB_0c8baba0:
      uRam20117028 = 0x40800000;
      goto LAB_0c8ba614;
    }
    if (uVar5 < uRam200eb2e6) {
LAB_0c8baba6:
      uRam20117028 = 0x40a00000;
      goto LAB_0c8ba614;
    }
    if (uVar5 < uRam200eb2e8) {
LAB_0c8babac:
      uRam20117028 = 0x40c00000;
      goto LAB_0c8ba614;
    }
    if (uRam200eb2ea <= uVar5) {
      uRam20117028 = 0x41000000;
      if (uRam200eb2ec <= uVar5) {
        uRam20117028 = 0x41100000;
      }
      goto LAB_0c8ba614;
    }
  }
  uRam20117028 = 0x40e00000;
LAB_0c8ba614:
  uStack_48 = uStack_38;
  iStack_44 = iStack_34;
  iStack_40 = uStack_38 + 0x15180;
  iStack_3c = iStack_34 + (uint)(0xfffeae7f < uStack_38);
  FUN_0ca52f6c(&iStack_40);
  fRam2011702c = (float)(longlong)piVar2[3];
  fRam2011703c = (float)(longlong)piVar2[6];
  iStack_40 = uStack_48 + 0x2a300;
  iStack_3c = iStack_44 + (uint)(0xfffd5cff < uStack_48);
  FUN_0ca52f6c(&iStack_40);
  fRam20117034 = (float)(longlong)piVar2[3];
  iStack_40 = uStack_48 - 0x15180;
  iStack_3c = iStack_44 - (uint)(uStack_48 < 0x15180);
  FUN_0ca52f6c(&iStack_40);
  fRam20117030 = (float)(longlong)piVar2[3];
  fRam20117040 = (float)(longlong)piVar2[6];
  iStack_40 = uStack_48 - 0x2a300;
  iStack_3c = iStack_44 - (uint)(uStack_48 < 0x2a300);
  FUN_0ca52f6c(&iStack_40);
  fRam20117038 = (float)(longlong)piVar2[3];
  iStack_40 = uStack_48 - 0x3f480;
  iStack_3c = iStack_44 - (uint)(uStack_48 < 0x3f480);
  FUN_0ca52f6c(&iStack_40);
  fRam20117044 = (float)(longlong)piVar2[3];
  iStack_40 = uStack_48 + 0x3f480;
  iStack_3c = iStack_44 + (uint)(0xfffc0b7f < uStack_48);
  FUN_0ca52f6c(&iStack_40);
  fRam20117048 = (float)(longlong)piVar2[3];
  iVar1 = FUN_0c8fca4c();
  if (iVar1 != 0) {
    iVar1 = FUN_0c8fca34();
    if (iVar1 == 0) {
      uRam20117024 = 0x3f800000;
    }
    else {
      uRam20117024 = 0;
    }
  }
  FUN_0ca4fa14(&uStack_48);
  uVar5 = (uint)(fRam200eb324 * 3600.0);
  bVar6 = CARRY4(uStack_48,uVar5);
  uStack_48 = uStack_48 + uVar5;
  iStack_44 = iStack_44 + ((int)uVar5 >> 0x1f) + (uint)bVar6;
  piVar2 = (int *)FUN_0ca52fa8(&uStack_48);
  iVar1 = piVar2[2];
  if (iVar1 % 0xc == 0) {
    fVar8 = 12.0;
  }
  else {
    fVar8 = (float)(longlong)(iVar1 % 0xc);
  }
  fVar7 = (float)(longlong)piVar2[1] / 60.0;
  fRam20116ff8 = (float)(longlong)iVar1 + fVar7;
  fRam20116ffc = (float)(longlong)*piVar2 / 60.0 + (float)(longlong)piVar2[1];
  fRam20117000 = (float)(longlong)(*piVar2 % 0x3c) + (float)((uint)(param_1 != 0) * (int)fVar9);
  iRam20117004 = (uint)(0xb < iVar1) * 0x3f800000;
  fRam20117008 = fVar7 + fVar8;
  fRam2011700c = fRam20116ff8;
  return 0;
}


