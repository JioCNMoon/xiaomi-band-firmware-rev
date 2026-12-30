// FUN_0c7f6da0 @ 0xc7f6da0  (thumb)

void FUN_0c7f6da0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  undefined4 in_r3;
  uint *unaff_r7;
  undefined8 uVar5;
  undefined8 uStack00000008;
  
  uStack00000008 = CONCAT44(*unaff_r7,in_r3);
  adjust_temp_by_spec();
  detail_refresh();
  FUN_0c7d63f8();
  iVar1 = FUN_0c7d7130();
  if (iVar1 != 0) {
    FUN_0c7d6a38();
    unaff_r7[3] = extraout_r1;
    iVar1 = FUN_0c7d62d8();
    if (iVar1 == 0) {
      FUN_0c85475c(2,0x2cc997a4,0x2cc9978c,0x7c);
    }
    else {
      uVar3 = FUN_0c7d6d04();
      unaff_r7[2] = uVar3;
      func_0x0c4c85b0();
      uVar5 = connect_newphone_on_destroy();
      *unaff_r7 = (uint)((ulonglong)uVar5 >> 0x20);
      unaff_r7[1] = (uint)uVar5;
      iVar1 = FUN_0c7d6290();
      if (iVar1 == 0) {
        uStack00000008 = CONCAT44(*unaff_r7,unaff_r7[1]);
        adjust_temp_by_spec();
        detail_refresh();
        FUN_0c7d63f8();
      }
      else {
        goto_sport_waiting_page();
        FUN_0c85475c(3,0x2cc997d4,0x2cc9978c,0x84);
      }
    }
  }
  iVar1 = FUN_0c7d7130();
  if (iVar1 != 0) {
    FUN_0c7d6a38();
    unaff_r7[3] = extraout_r1_00;
    iVar1 = FUN_0c7d62d8();
    if (iVar1 == 0) {
      FUN_0c85475c(2,0x2cc998a4,0x2cc99888,0x46);
    }
    else {
      uVar3 = FUN_0c7d6d04();
      unaff_r7[2] = uVar3;
      uVar3 = func_0x0c4c85b0();
      if (uVar3 < 0xb) {
        *(char *)(unaff_r7 + 5) = (char)(uVar3 << 1);
        uVar4 = (int)unaff_r7 + 0x15;
        if (uVar3 != 0) goto LAB_0c7f70d6;
      }
      else {
        uVar4 = uVar3 + 0x10 & 0xfffffff0;
        *unaff_r7 = uVar3;
        unaff_r7[1] = uVar4;
        uVar4 = FUN_0c689664(uVar4);
        uVar3 = *unaff_r7;
        unaff_r7[6] = uVar3;
        unaff_r7[7] = uVar4;
        unaff_r7[5] = unaff_r7[1] | 1;
LAB_0c7f70d6:
        unaff_r7[1] = uVar3;
        uVar4 = func_0x0c4c7d80(uVar4,unaff_r7[2]);
        uVar3 = unaff_r7[1];
      }
      *(undefined1 *)(uVar4 + uVar3) = 0;
      uVar3 = FUN_0c15dfb4(unaff_r7 + 5,0,10);
      if ((int)((uint)(byte)unaff_r7[5] << 0x1f) < 0) {
        unaff_r7[1] = uVar3;
        FUN_0c688864(unaff_r7[7],unaff_r7[5] & 0xfffffffe);
      }
      uStack00000008 = FUN_0c7d6b50();
      adjust_temp_by_spec();
      detail_refresh();
      FUN_0c7d63f8();
    }
  }
  iVar1 = FUN_0c7d759c();
  if ((iVar1 != 0) && (iVar2 = func_0x0c4c9518(iVar1,0x2cc940dc), iVar2 == 0)) {
    iVar2 = FUN_0c7d7130();
    if (iVar2 != 0) {
      FUN_0c7d6a38();
      iVar2 = FUN_0c7d62d8();
      if (iVar2 == 0) {
        FUN_0c85475c(2,0x2cc998a4,0x2cc99888,0x46);
      }
      else {
        uVar3 = FUN_0c7d6d04();
        unaff_r7[3] = uVar3;
        uVar3 = func_0x0c4c85b0();
        if (uVar3 < 0xb) {
          *(char *)(unaff_r7 + 5) = (char)(uVar3 << 1);
          uVar4 = (int)unaff_r7 + 0x15;
          if (uVar3 != 0) goto LAB_0c7f73a0;
        }
        else {
          uVar4 = uVar3 + 0x10 & 0xfffffff0;
          unaff_r7[1] = uVar3;
          unaff_r7[2] = uVar4;
          uVar4 = FUN_0c689664(uVar4);
          uVar3 = unaff_r7[1];
          unaff_r7[6] = uVar3;
          unaff_r7[7] = uVar4;
          unaff_r7[5] = unaff_r7[2] | 1;
LAB_0c7f73a0:
          unaff_r7[2] = uVar3;
          uVar4 = func_0x0c4c7d80(uVar4,unaff_r7[3]);
          uVar3 = unaff_r7[2];
        }
        *(undefined1 *)(uVar4 + uVar3) = 0;
        uVar3 = FUN_0c15dfb4(unaff_r7 + 5,0,10);
        if ((int)((uint)(byte)unaff_r7[5] << 0x1f) < 0) {
          unaff_r7[2] = uVar3;
          FUN_0c688864(unaff_r7[7],unaff_r7[5] & 0xfffffffe);
        }
        uStack00000008 = FUN_0c7d6b50();
        adjust_temp_by_spec();
        detail_refresh();
        FUN_0c7d63f8();
      }
    }
  }
  iVar2 = FUN_0c7d7130();
  if (iVar2 != 0) {
    FUN_0c7d6a38();
    iVar2 = FUN_0c7d62d8();
    if (iVar2 == 0) {
      FUN_0c85475c(2,0x2cc998ec,0x2cc998d0,0x5f);
    }
    else {
      uVar3 = FUN_0c7d6d04();
      unaff_r7[3] = uVar3;
      if (uVar3 == 0) {
        uStack00000008 = 0x300000000;
        adjust_temp_by_spec();
      }
      else {
        iVar2 = func_0x0c4c9518(uVar3,0x2cbab0a0);
        if (iVar2 == 0) {
          uStack00000008 = FUN_0c7d6b40();
        }
        else {
          iVar2 = func_0x0c4c9518(unaff_r7[3],0x2cb96a90);
          if (iVar2 == 0) {
            uStack00000008 = FUN_0c7d6b40();
          }
          else {
            uStack00000008 = 0x300000000;
          }
        }
        adjust_temp_by_spec();
        detail_refresh();
      }
      FUN_0c7d63f8();
    }
  }
  iVar2 = FUN_0c7d7130();
  if (iVar2 != 0) {
    FUN_0c7d6a38();
    iVar2 = FUN_0c7d62d8();
    if (iVar2 == 0) {
      FUN_0c85475c(2,0x2cc998ec,0x2cc998d0,0x5f);
    }
    else {
      uVar3 = FUN_0c7d6d04();
      unaff_r7[3] = uVar3;
      if (uVar3 == 0) {
        uStack00000008 = 0x300000000;
        adjust_temp_by_spec();
      }
      else {
        iVar2 = func_0x0c4c9518(uVar3,0x2cbab0a0);
        if (iVar2 == 0) {
          uStack00000008 = FUN_0c7d6b40();
        }
        else {
          iVar2 = func_0x0c4c9518(unaff_r7[3],0x2cb96a90);
          if (iVar2 == 0) {
            uStack00000008 = FUN_0c7d6b40();
          }
          else {
            uStack00000008 = 0x300000000;
          }
        }
        adjust_temp_by_spec();
        detail_refresh();
      }
      FUN_0c7d63f8();
    }
  }
  iVar2 = FUN_0c7d7130();
  if (iVar2 != 0) {
    FUN_0c7d6a38();
    iVar2 = FUN_0c7d62d8();
    if (iVar2 == 0) {
      FUN_0c85475c(2,0x2cc998ec,0x2cc998d0,0x5f);
    }
    else {
      uVar3 = FUN_0c7d6d04();
      unaff_r7[3] = uVar3;
      if (uVar3 == 0) {
        uStack00000008 = 0x300000000;
        adjust_temp_by_spec();
      }
      else {
        iVar2 = func_0x0c4c9518(uVar3,0x2cbab0a0);
        if (iVar2 == 0) {
          uStack00000008 = FUN_0c7d6b40();
        }
        else {
          iVar2 = func_0x0c4c9518(unaff_r7[3],0x2cb96a90);
          if (iVar2 == 0) {
            uStack00000008 = FUN_0c7d6b40();
          }
          else {
            uStack00000008 = 0x300000000;
          }
        }
        adjust_temp_by_spec();
        detail_refresh();
      }
      FUN_0c7d63f8();
    }
  }
  iVar2 = FUN_0c7d7130();
  if (iVar2 != 0) {
    FUN_0c7d6a38();
    iVar2 = FUN_0c7d62d8();
    if (iVar2 == 0) {
      FUN_0c85475c(2,0x2cc998ec,0x2cc998d0,0x5f);
    }
    else {
      uVar3 = FUN_0c7d6d04();
      unaff_r7[3] = uVar3;
      if (uVar3 == 0) {
        uStack00000008 = 0x300000000;
        adjust_temp_by_spec();
      }
      else {
        iVar2 = func_0x0c4c9518(uVar3,0x2cbab0a0);
        if (iVar2 == 0) {
          uStack00000008 = FUN_0c7d6b40();
        }
        else {
          iVar2 = func_0x0c4c9518(unaff_r7[3],0x2cb96a90);
          if (iVar2 == 0) {
            uStack00000008 = FUN_0c7d6b40();
          }
          else {
            uStack00000008 = 0x300000000;
          }
        }
        adjust_temp_by_spec();
        detail_refresh();
      }
      FUN_0c7d63f8();
    }
  }
  iVar2 = FUN_0c7d7130();
  if (iVar2 != 0) {
    FUN_0c7d6a38();
    iVar2 = FUN_0c7d62d8();
    if (iVar2 == 0) {
      FUN_0c85475c(2,0x2cc998ec,0x2cc998d0,0x5f);
    }
    else {
      uVar3 = FUN_0c7d6d04();
      unaff_r7[3] = uVar3;
      if (uVar3 == 0) {
        uStack00000008 = 0x300000000;
        adjust_temp_by_spec();
      }
      else {
        iVar2 = func_0x0c4c9518(uVar3,0x2cbab0a0);
        if (iVar2 == 0) {
          uStack00000008 = FUN_0c7d6b40();
        }
        else {
          iVar2 = func_0x0c4c9518(unaff_r7[3],0x2cb96a90);
          if (iVar2 == 0) {
            uStack00000008 = FUN_0c7d6b40();
          }
          else {
            uStack00000008 = 0x300000000;
          }
        }
        adjust_temp_by_spec();
        detail_refresh();
      }
      FUN_0c7d63f8();
    }
  }
  iVar2 = FUN_0c7d7130();
  if (iVar2 != 0) {
    FUN_0c7d6a38();
    iVar2 = FUN_0c7d62d8();
    if (iVar2 == 0) {
      FUN_0c85475c(2,0x2cc998ec,0x2cc998d0,0x5f);
    }
    else {
      uVar3 = FUN_0c7d6d04();
      unaff_r7[3] = uVar3;
      if (uVar3 == 0) {
        uStack00000008 = 0x300000000;
        adjust_temp_by_spec();
      }
      else {
        iVar2 = func_0x0c4c9518(uVar3,0x2cbab0a0);
        if (iVar2 == 0) {
          uStack00000008 = FUN_0c7d6b40();
        }
        else {
          iVar2 = func_0x0c4c9518(unaff_r7[3],0x2cb96a90);
          if (iVar2 == 0) {
            uStack00000008 = FUN_0c7d6b40();
          }
          else {
            uStack00000008 = 0x300000000;
          }
        }
        adjust_temp_by_spec();
        detail_refresh();
      }
      FUN_0c7d63f8();
    }
  }
  if ((iVar1 != 0) && (iVar1 = func_0x0c4c9518(iVar1,0x2cc986b0), iVar1 == 0)) {
    iVar1 = FUN_0c7d7130();
    if (iVar1 != 0) {
      FUN_0c7d6a38();
      iVar1 = FUN_0c7d62d8();
      if (iVar1 == 0) {
        FUN_0c85475c(2,0x2cc998ec,0x2cc998d0,0x5f);
      }
      else {
        uVar3 = FUN_0c7d6d04();
        unaff_r7[3] = uVar3;
        if (uVar3 == 0) {
          uStack00000008 = 0x300000000;
          adjust_temp_by_spec();
        }
        else {
          iVar1 = func_0x0c4c9518(uVar3,0x2cbab0a0);
          if (iVar1 == 0) {
            uStack00000008 = FUN_0c7d6b40();
          }
          else {
            iVar1 = func_0x0c4c9518(unaff_r7[3],0x2cb96a90);
            if (iVar1 == 0) {
              uStack00000008 = FUN_0c7d6b40();
            }
            else {
              uStack00000008 = 0x300000000;
            }
          }
          adjust_temp_by_spec();
          detail_refresh();
        }
        FUN_0c7d63f8();
      }
    }
    goto LAB_0c7f6a40;
  }
  iVar1 = FUN_0c7d7130();
  if (iVar1 == 0) goto LAB_0c7f6a40;
  FUN_0c7d6a38();
  iVar1 = FUN_0c7d62d8();
  if (iVar1 == 0) {
    FUN_0c85475c(2,0x2cc998a4,0x2cc99888,0x46);
    goto LAB_0c7f6a40;
  }
  uVar3 = FUN_0c7d6d04();
  unaff_r7[3] = uVar3;
  uVar3 = func_0x0c4c85b0();
  if (uVar3 < 0xb) {
    *(char *)(unaff_r7 + 5) = (char)(uVar3 << 1);
    uVar4 = (int)unaff_r7 + 0x15;
    if (uVar3 != 0) goto LAB_0c7f72b0;
  }
  else {
    uVar4 = uVar3 + 0x10 & 0xfffffff0;
    unaff_r7[1] = uVar3;
    unaff_r7[2] = uVar4;
    uVar4 = FUN_0c689664(uVar4);
    uVar3 = unaff_r7[1];
    unaff_r7[6] = uVar3;
    unaff_r7[7] = uVar4;
    unaff_r7[5] = unaff_r7[2] | 1;
LAB_0c7f72b0:
    unaff_r7[2] = uVar3;
    uVar4 = func_0x0c4c7d80(uVar4,unaff_r7[3]);
    uVar3 = unaff_r7[2];
  }
  *(undefined1 *)(uVar4 + uVar3) = 0;
  uVar3 = FUN_0c15dfb4(unaff_r7 + 5,0,10);
  if ((int)((uint)(byte)unaff_r7[5] << 0x1f) < 0) {
    unaff_r7[2] = uVar3;
    FUN_0c688864(unaff_r7[7],unaff_r7[5] & 0xfffffffe);
  }
  uStack00000008 = FUN_0c7d6b50();
  adjust_temp_by_spec();
  detail_refresh();
  FUN_0c7d63f8();
LAB_0c7f6a40:
  detail_refresh();
  return;
}


