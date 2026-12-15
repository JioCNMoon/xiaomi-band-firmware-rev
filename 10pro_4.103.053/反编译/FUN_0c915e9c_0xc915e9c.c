// FUN_0c915e9c @ 0xc915e9c  (thumb)

undefined4 FUN_0c915e9c(uint *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_4c [12];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  
  if (param_1 != (uint *)0x0) {
    uStack_60 = FUN_0ca4fa14(0);
    func_0x0c596e18(auStack_4c,0,0x2c);
    pcVar2 = (code *)FUN_0c914f28();
    (*pcVar2)(&uStack_60,auStack_4c);
    uVar5 = (iStack_38 + 0x76c) * 10000 + iStack_3c * 100 + 100 + iStack_40;
    if (uStack_60 < 0) {
      uVar4 = 0;
    }
    else {
      if (uVar5 % 100 < 2) {
        uStack_58 = uStack_60;
        pcVar2 = (code *)FUN_0c914f28();
        (*pcVar2)(&uStack_58,auStack_4c);
        uVar5 = iStack_40 + (iStack_38 + 0x76c) * 10000 + iStack_3c * 100 + 100;
        param_1[0x18] = uVar5;
      }
      else {
        param_1[0x18] = uVar5;
      }
      uVar1 = (ulonglong)uStack_60 >> 0x20;
      uVar3 = (uint)uStack_60;
      uVar5 = uVar5 - 1;
      uStack_60._0_4_ = uVar3 - 0x15180;
      uStack_60._4_4_ = (int)uVar1 - (uint)(uVar3 < 0x15180);
      if (uStack_60._4_4_ < 0) {
        uVar4 = 1;
      }
      else {
        if (uVar5 % 100 < 2) {
          uStack_58._0_4_ = (uint)uStack_60;
          uStack_58._4_4_ = uStack_60._4_4_;
          pcVar2 = (code *)FUN_0c914f28(uVar5 * 0x51eb851f);
          (*pcVar2)(&uStack_58,auStack_4c);
          uVar5 = iStack_40 + (iStack_38 + 0x76c) * 10000 + iStack_3c * 100 + 100;
          param_1[0x14] = uVar5;
        }
        else {
          param_1[0x14] = uVar5;
        }
        uVar5 = uVar5 - 1;
        bVar6 = (uint)uStack_60 < 0x15180;
        uStack_60._0_4_ = (uint)uStack_60 - 0x15180;
        uStack_60._4_4_ = uStack_60._4_4_ - (uint)bVar6;
        if (uStack_60._4_4_ < 0) {
          uVar4 = 2;
        }
        else {
          if (uVar5 % 100 < 2) {
            uStack_58._0_4_ = (uint)uStack_60;
            uStack_58._4_4_ = uStack_60._4_4_;
            pcVar2 = (code *)FUN_0c914f28();
            (*pcVar2)(&uStack_58,auStack_4c);
            uVar5 = iStack_40 + (iStack_38 + 0x76c) * 10000 + iStack_3c * 100 + 100;
            param_1[0x10] = uVar5;
          }
          else {
            param_1[0x10] = uVar5;
          }
          uVar5 = uVar5 - 1;
          bVar6 = (uint)uStack_60 < 0x15180;
          uStack_60._0_4_ = (uint)uStack_60 - 0x15180;
          uStack_60._4_4_ = uStack_60._4_4_ - (uint)bVar6;
          if (uStack_60._4_4_ < 0) {
            uVar4 = 3;
          }
          else {
            if (uVar5 % 100 < 2) {
              uStack_58._0_4_ = (uint)uStack_60;
              uStack_58._4_4_ = uStack_60._4_4_;
              pcVar2 = (code *)FUN_0c914f28(uVar5 * 0x51eb851f);
              (*pcVar2)(&uStack_58,auStack_4c);
              uVar5 = iStack_40 + (iStack_38 + 0x76c) * 10000 + iStack_3c * 100 + 100;
              param_1[0xc] = uVar5;
            }
            else {
              param_1[0xc] = uVar5;
            }
            uVar5 = uVar5 - 1;
            bVar6 = (uint)uStack_60 < 0x15180;
            uStack_60._0_4_ = (uint)uStack_60 - 0x15180;
            uStack_60._4_4_ = uStack_60._4_4_ - (uint)bVar6;
            if (uStack_60._4_4_ < 0) {
              uVar4 = 4;
            }
            else {
              if (uVar5 % 100 < 2) {
                uStack_58._0_4_ = (uint)uStack_60;
                uStack_58._4_4_ = uStack_60._4_4_;
                pcVar2 = (code *)FUN_0c914f28();
                (*pcVar2)(&uStack_58,auStack_4c);
                uVar5 = iStack_40 + (iStack_38 + 0x76c) * 10000 + iStack_3c * 100 + 100;
                param_1[8] = uVar5;
              }
              else {
                param_1[8] = uVar5;
              }
              uVar5 = uVar5 - 1;
              bVar6 = (uint)uStack_60 < 0x15180;
              uStack_60._0_4_ = (uint)uStack_60 - 0x15180;
              uStack_60._4_4_ = uStack_60._4_4_ - (uint)bVar6;
              if (uStack_60._4_4_ < 0) {
                uVar4 = 5;
              }
              else {
                if (uVar5 % 100 < 2) {
                  uStack_58._0_4_ = (uint)uStack_60;
                  uStack_58._4_4_ = uStack_60._4_4_;
                  pcVar2 = (code *)FUN_0c914f28();
                  (*pcVar2)(&uStack_58,auStack_4c);
                  uVar5 = iStack_40 + (iStack_38 + 0x76c) * 10000 + iStack_3c * 100 + 100;
                  param_1[4] = uVar5;
                }
                else {
                  param_1[4] = uVar5;
                }
                bVar6 = (uint)uStack_60 < 0x15180;
                uStack_60._0_4_ = (uint)uStack_60 - 0x15180;
                uStack_60._4_4_ = uStack_60._4_4_ - (uint)bVar6;
                if (uStack_60._4_4_ < 0) {
                  uVar4 = 6;
                }
                else {
                  if ((uVar5 - 1) % 100 < 2) {
                    uStack_58._0_4_ = (uint)uStack_60;
                    uStack_58._4_4_ = uStack_60._4_4_;
                    pcVar2 = (code *)FUN_0c914f28();
                    (*pcVar2)(&uStack_58,auStack_4c);
                    *param_1 = (iStack_38 + 0x76c) * 10000 + iStack_3c * 100 + 100 + iStack_40;
                  }
                  else {
                    *param_1 = uVar5 - 1;
                  }
                  uVar4 = 7;
                }
              }
            }
          }
        }
      }
    }
    return uVar4;
  }
  return 0xffffffff;
}


