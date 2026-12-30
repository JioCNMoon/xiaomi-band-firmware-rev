// FUN_0c73e1ac @ 0xc73e1ac  (thumb)

undefined4 FUN_0c73e1ac(byte *param_1,byte *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  
  iVar1 = func_0x0c4c85b0();
  if ((param_3 == 0) && (iVar2 = func_0x0c4c85b0(param_2), iVar2 != iVar1)) {
    return 1;
  }
  if (iVar1 == 6) {
    uVar4 = (uint)*param_1;
    if (uVar4 - 0x61 < 0x1a) {
      uVar4 = uVar4 - 0x20 & 0xff;
    }
    else if (uVar4 == 0x20) goto LAB_0c73e1d8;
    if (uVar4 == 0x52) {
      uVar4 = (uint)param_1[1];
      if (uVar4 - 0x61 < 0x1a) {
        uVar4 = uVar4 - 0x20 & 0xff;
      }
      else if (uVar4 == 0x20) goto LAB_0c73e1d8;
      if (uVar4 == 0x45) {
        uVar4 = (uint)param_1[2];
        if (uVar4 - 0x61 < 0x1a) {
          uVar4 = uVar4 - 0x20 & 0xff;
        }
        else if (uVar4 == 0x20) goto LAB_0c73e1d8;
        if (uVar4 == 0x41) {
          uVar4 = (uint)param_1[3];
          if (uVar4 - 0x61 < 0x1a) {
            uVar4 = uVar4 - 0x20 & 0xff;
          }
          else if (uVar4 == 0x20) goto LAB_0c73e1d8;
          if (uVar4 == 0x53) {
            uVar4 = (uint)param_1[4];
            if (uVar4 - 0x61 < 0x1a) {
              uVar4 = uVar4 - 0x20 & 0xff;
            }
            else if (uVar4 == 0x20) goto LAB_0c73e1d8;
            if (uVar4 == 0x4f) {
              uVar4 = (uint)param_1[5];
              if (uVar4 - 0x61 < 0x1a) {
                uVar4 = uVar4 - 0x20 & 0xff;
              }
              else if (uVar4 == 0x20) goto LAB_0c73e1d8;
              if (uVar4 == 0x4e) {
                uVar4 = (uint)*param_2;
                if (uVar4 - 0x61 < 0x1a) {
                  uVar4 = uVar4 - 0x20 & 0xff;
                }
                else if (uVar4 == 0x20) goto LAB_0c73e1d8;
                if (uVar4 == 0x53) {
                  uVar4 = (uint)param_2[1];
                  if (uVar4 - 0x61 < 0x1a) {
                    uVar4 = uVar4 - 0x20 & 0xff;
                  }
                  else if (uVar4 == 0x20) goto LAB_0c73e1d8;
                  if (uVar4 == 0x54) {
                    uVar4 = (uint)param_2[2];
                    if (uVar4 - 0x61 < 0x1a) {
                      uVar4 = uVar4 - 0x20 & 0xff;
                    }
                    else if (uVar4 == 0x20) goto LAB_0c73e1d8;
                    if (uVar4 == 0x41) {
                      uVar4 = (uint)param_2[3];
                      if (uVar4 - 0x61 < 0x1a) {
                        uVar4 = uVar4 - 0x20 & 0xff;
                      }
                      else if (uVar4 == 0x20) goto LAB_0c73e1d8;
                      if (uVar4 == 0x54) {
                        uVar4 = (uint)param_2[4];
                        if (uVar4 - 0x61 < 0x1a) {
                          uVar4 = uVar4 - 0x20 & 0xff;
                        }
                        else if (uVar4 == 0x20) goto LAB_0c73e1d8;
                        if (uVar4 == 0x55) {
                          uVar4 = (uint)param_2[5];
                          if (uVar4 - 0x61 < 0x1a) {
                            uVar4 = uVar4 - 0x20 & 0xff;
                          }
                          else if (uVar4 == 0x20) goto LAB_0c73e1d8;
                          if (uVar4 == 0x53) {
                            return 0;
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
      }
    }
  }
LAB_0c73e1d8:
  uVar3 = 1;
  pbVar6 = param_1;
  do {
    if (pbVar6 == param_1 + iVar1) {
      return uVar3;
    }
    uVar5 = (uint)*pbVar6;
    uVar4 = (uint)*param_2;
    uVar7 = uVar4 - 0x61 & 0xff;
    if (uVar5 - 0x61 < 0x1a) {
      uVar5 = uVar5 - 0x20 & 0xff;
      if (0x19 < uVar7) {
        if (uVar4 == 0x20) {
          return 1;
        }
        goto LAB_0c73e208;
      }
LAB_0c73e21a:
      uVar4 = uVar4 - 0x20 & 0xff;
LAB_0c73e208:
      if (uVar4 != uVar5) {
        return 1;
      }
    }
    else {
      if (uVar7 < 0x1a) {
        if (uVar5 == 0x20) {
          return 1;
        }
        goto LAB_0c73e21a;
      }
      if (uVar5 != 0x20) {
        if (uVar4 == 0x20) {
          uVar4 = 0x5f;
        }
        goto LAB_0c73e208;
      }
      if (uVar4 != 0x20) {
        uVar5 = 0x5f;
        goto LAB_0c73e208;
      }
    }
    uVar3 = 0;
    pbVar6 = pbVar6 + 1;
    param_2 = param_2 + 1;
  } while( true );
}


