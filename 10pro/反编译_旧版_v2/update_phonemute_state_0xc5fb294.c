// update_phonemute_state @ 0xc5fb294  (FUN_0c3a2658)

undefined4 update_phonemute_state(uint *param_1,undefined4 param_2,uint param_3,int param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined1 auStack_44 [12];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  if (param_1 == (uint *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uStack_58 = param_3;
    iStack_54 = param_4;
    func_0x0c4c8980(auStack_44,0,0x2c);
    pcVar1 = (code *)func_0x0c5f9d1c();
    (*pcVar1)(&uStack_58,auStack_44);
    uVar3 = (iStack_30 + 0x76c) * 10000 + iStack_34 * 100 + 100 + iStack_38;
    if (iStack_54 < 0) {
      uVar2 = 0;
    }
    else {
      if (uVar3 % 100 < 2) {
        uStack_50 = uStack_58;
        iStack_4c = iStack_54;
        pcVar1 = (code *)func_0x0c5f9d1c();
        (*pcVar1)(&uStack_50,auStack_44);
        uVar3 = iStack_38 + (iStack_30 + 0x76c) * 10000 + iStack_34 * 100 + 100;
        param_1[0x12] = uVar3;
      }
      else {
        param_1[0x12] = uVar3;
      }
      uVar3 = uVar3 - 1;
      bVar4 = uStack_58 < 0x15180;
      uStack_58 = uStack_58 - 0x15180;
      iStack_54 = iStack_54 - (uint)bVar4;
      if (iStack_54 < 0) {
        uVar2 = 1;
      }
      else {
        if (uVar3 % 100 < 2) {
          uStack_50 = uStack_58;
          iStack_4c = iStack_54;
          pcVar1 = (code *)func_0x0c5f9d1c(uVar3 * 0x51eb851f);
          (*pcVar1)(&uStack_50,auStack_44);
          uVar3 = iStack_38 + (iStack_30 + 0x76c) * 10000 + iStack_34 * 100 + 100;
          param_1[0xf] = uVar3;
        }
        else {
          param_1[0xf] = uVar3;
        }
        uVar3 = uVar3 - 1;
        bVar4 = uStack_58 < 0x15180;
        uStack_58 = uStack_58 - 0x15180;
        iStack_54 = iStack_54 - (uint)bVar4;
        if (iStack_54 < 0) {
          uVar2 = 2;
        }
        else {
          if (uVar3 % 100 < 2) {
            uStack_50 = uStack_58;
            iStack_4c = iStack_54;
            pcVar1 = (code *)func_0x0c5f9d1c();
            (*pcVar1)(&uStack_50,auStack_44);
            uVar3 = iStack_38 + (iStack_30 + 0x76c) * 10000 + iStack_34 * 100 + 100;
            param_1[0xc] = uVar3;
          }
          else {
            param_1[0xc] = uVar3;
          }
          uVar3 = uVar3 - 1;
          bVar4 = uStack_58 < 0x15180;
          uStack_58 = uStack_58 - 0x15180;
          iStack_54 = iStack_54 - (uint)bVar4;
          if (iStack_54 < 0) {
            uVar2 = 3;
          }
          else {
            if (uVar3 % 100 < 2) {
              uStack_50 = uStack_58;
              iStack_4c = iStack_54;
              pcVar1 = (code *)func_0x0c5f9d1c(uVar3 * 0x51eb851f);
              (*pcVar1)(&uStack_50,auStack_44);
              uVar3 = iStack_38 + (iStack_30 + 0x76c) * 10000 + iStack_34 * 100 + 100;
              param_1[9] = uVar3;
            }
            else {
              param_1[9] = uVar3;
            }
            uVar3 = uVar3 - 1;
            bVar4 = uStack_58 < 0x15180;
            uStack_58 = uStack_58 - 0x15180;
            iStack_54 = iStack_54 - (uint)bVar4;
            if (iStack_54 < 0) {
              uVar2 = 4;
            }
            else {
              if (uVar3 % 100 < 2) {
                uStack_50 = uStack_58;
                iStack_4c = iStack_54;
                pcVar1 = (code *)func_0x0c5f9d1c();
                (*pcVar1)(&uStack_50,auStack_44);
                uVar3 = iStack_38 + (iStack_30 + 0x76c) * 10000 + iStack_34 * 100 + 100;
                param_1[6] = uVar3;
              }
              else {
                param_1[6] = uVar3;
              }
              uVar3 = uVar3 - 1;
              bVar4 = uStack_58 < 0x15180;
              uStack_58 = uStack_58 - 0x15180;
              iStack_54 = iStack_54 - (uint)bVar4;
              if (iStack_54 < 0) {
                uVar2 = 5;
              }
              else {
                if (uVar3 % 100 < 2) {
                  uStack_50 = uStack_58;
                  iStack_4c = iStack_54;
                  pcVar1 = (code *)func_0x0c5f9d1c();
                  (*pcVar1)(&uStack_50,auStack_44);
                  uVar3 = iStack_38 + (iStack_30 + 0x76c) * 10000 + iStack_34 * 100 + 100;
                  param_1[3] = uVar3;
                }
                else {
                  param_1[3] = uVar3;
                }
                bVar4 = uStack_58 < 0x15180;
                uStack_58 = uStack_58 - 0x15180;
                iStack_54 = iStack_54 - (uint)bVar4;
                if (iStack_54 < 0) {
                  uVar2 = 6;
                }
                else {
                  if ((uVar3 - 1) % 100 < 2) {
                    uStack_50 = uStack_58;
                    iStack_4c = iStack_54;
                    pcVar1 = (code *)func_0x0c5f9d1c();
                    (*pcVar1)(&uStack_50,auStack_44);
                    *param_1 = (iStack_30 + 0x76c) * 10000 + iStack_34 * 100 + 100 + iStack_38;
                  }
                  else {
                    *param_1 = uVar3 - 1;
                  }
                  uVar2 = 7;
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}


