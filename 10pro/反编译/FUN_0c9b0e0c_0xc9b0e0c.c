// FUN_0c9b0e0c @ 0xc9b0e0c  (thumb)

void FUN_0c9b0e0c(int param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  longlong lStack_b0;
  undefined1 auStack_a4 [4];
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_1c;
  
  if (param_1 != 0) {
    func_0x0ca01220(&uStack_78,0x2013f3c8);
    uVar6 = (uint)bRam2013f3c8;
    uStack_1c = uRam2013f424;
    iVar2 = iRam2013f44c;
    if (uVar6 != 0) {
      for (; iVar2 != 0x2013f448; iVar2 = *(int *)(iVar2 + 4)) {
        if (*(char *)(iVar2 + 0x10) != '\0') {
          uStack_1c = *(char *)(iVar2 + 0x10) == '\x01';
        }
      }
    }
    uVar5 = 0x2cb96a90;
    func_0x0ca01220(0x2013f4ac,&uStack_78,0x60);
    if (cRam2013f508 != '\0') {
      uVar5 = 0x2cbab0a0;
    }
    FUN_0c130d20(6,0x2ccad7f0,0x2ccad3b4,0x2cdbbedc,*(undefined4 *)(uVar6 * 4 + 0x2cdbbf54),uVar5,
                 iRam2013f4b8,iRam2013f4b4,iRam2013f4e4,iRam2013f4e0);
  }
  if (cRam2013f4ac == '\0') {
    if (cRam2013f608 != '\0') {
      FUN_0c9b0d54(0x2cbab2ec);
      lVar1 = CONCAT44(lRam2013f640._4_4_,(uint)lRam2013f640);
      if (lRam2013f640._4_4_ != 0 || lRam2013f640._4_4_ < (5 < (uint)lRam2013f640))
      goto LAB_0c9b0e6a;
      goto LAB_0c9b0e48;
    }
  }
  else if ((cRam2013f6fa == '\0') || (-1 < iRam2013f604 << 0x1f)) {
    if (cRam2013f4ac == '\x02') {
      if (cRam2013f608 == '\0') {
        FUN_0c9b0ccc(0x2cb4bfb4);
      }
    }
    else {
      if (cRam2013f4ac == '\x01') {
        FUN_0c131664(&uStack_78);
        FUN_0c1349ac(&uStack_78,auStack_a4);
        iVar2 = iRam2013f4b4 + iRam2013f4b8 * 0x3c;
        iVar3 = iRam2013f4e0 + iRam2013f4e4 * 0x3c;
        iVar4 = iStack_a0 + iStack_9c * 0x3c;
        if (iVar2 == iVar3) {
LAB_0c9b0fe4:
          if (cRam2013f608 == '\0') {
LAB_0c9b0fea:
            FUN_0c9b0ccc(0x2ccad86c);
            iVar3 = iRam2013f4e0 + iRam2013f4e4 * 0x3c;
            iVar4 = iStack_a0 + iStack_9c * 0x3c;
          }
          iVar3 = iVar3 - iVar4;
          if (iVar3 < 1) {
            iVar3 = iVar3 + 0x5a0;
          }
LAB_0c9b1016:
          lStack_b0 = FUN_0c134b24(auStack_a4);
          lStack_b0 = lStack_b0 + (ulonglong)(uint)(iVar3 * 0x3c);
          FUN_0c1349ac(&lStack_b0,&uStack_78);
        }
        else {
          if (iVar2 < iVar3) {
            if (iVar2 <= iVar4) goto LAB_0c9b0f8a;
            if (cRam2013f608 != '\0') {
LAB_0c9b0f96:
              FUN_0c9b0d54(0x2ccad878);
              iVar2 = iRam2013f4b4 + iRam2013f4b8 * 0x3c;
              iVar4 = iStack_a0 + iStack_9c * 0x3c;
              goto LAB_0c9b0fb8;
            }
            iVar2 = iVar2 - iVar4;
          }
          else {
            if (iVar2 <= iVar4) goto LAB_0c9b0fe4;
LAB_0c9b0f8a:
            if (iVar4 < iVar3) {
              if (cRam2013f608 == '\0') goto LAB_0c9b0fea;
              iVar3 = iVar3 - iVar4;
              goto LAB_0c9b1016;
            }
            if (cRam2013f608 != '\0') goto LAB_0c9b0f96;
LAB_0c9b0fb8:
            iVar2 = iVar2 - iVar4;
            if (iVar2 < 1) {
              iVar2 = iVar2 + 0x5a0;
            }
          }
          lStack_b0 = FUN_0c134b24(auStack_a4);
          lStack_b0 = lStack_b0 + (ulonglong)(uint)(iVar2 * 0x3c);
          FUN_0c1349ac(&lStack_b0,&uStack_78);
        }
        uStack_78 = 0;
        FUN_0c130d20(6,0x2ccad888,0x2ccad3b4,0x2cdbbedc,iStack_64 + 0x76c,iStack_68 + 1,uStack_6c,
                     uStack_70,uStack_74,0);
        if (lRam2013f640._4_4_ != 0 || lRam2013f640._4_4_ < (5 < (uint)lRam2013f640)) {
          generate_other_slots_config();
          lRam2013f640._0_4_ = 5;
          lRam2013f640._4_4_ = 0;
        }
        uRam2013f60c = uStack_78;
        uRam2013f610 = uStack_74;
        uRam2013f614 = uStack_70;
        uRam2013f618 = uStack_6c;
        iRam2013f61c = iStack_68;
        iRam2013f620 = iStack_64;
        uRam2013f624 = uStack_60;
        uRam2013f628 = uStack_5c;
        uRam2013f62c = uStack_58;
        uRam2013f630 = uStack_54;
        uRam2013f634 = uStack_50;
        lRam2013f640 = FUN_0c9804e0(0x2013f60c);
        lVar1 = lRam2013f640;
        if (lRam2013f640 == 3) {
          FUN_0c9b0e0c(0);
          lVar1 = lRam2013f640;
        }
        goto LAB_0c9b0e48;
      }
      if (cRam2013f608 == '\0') {
        FUN_0c9b0ccc(0x2cb3b620);
      }
    }
  }
  else if (cRam2013f608 != '\0') {
    FUN_0c9b0d54(0x2ccad860);
  }
  lVar1 = CONCAT44(lRam2013f640._4_4_,(uint)lRam2013f640);
  if (lRam2013f640._4_4_ != 0 || lRam2013f640._4_4_ < (5 < (uint)lRam2013f640)) {
LAB_0c9b0e6a:
    generate_other_slots_config();
    lRam2013f640._0_4_ = 5;
    lRam2013f640._4_4_ = 0;
    return;
  }
LAB_0c9b0e48:
  lRam2013f640._4_4_ = (uint)((ulonglong)lVar1 >> 0x20);
  lRam2013f640._0_4_ = (uint)lVar1;
  return;
}


