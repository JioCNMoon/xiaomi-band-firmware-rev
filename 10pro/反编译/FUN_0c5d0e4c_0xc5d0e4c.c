// FUN_0c5d0e4c @ 0xc5d0e4c  (thumb)

undefined1 FUN_0c5d0e4c(uint param_1)

{
  uint uVar1;
  bool bVar2;
  
  if (((int)param_1 < 0) || ((int)(uint)bRam201220f8 <= (int)param_1)) {
    return 10;
  }
  uVar1 = (uint)bRam201220fb;
  if (uVar1 != 0) {
    if (param_1 == 0) goto LAB_0c5d0f04;
    uVar1 = 1;
  }
  if ((cRam201220ff == '\0') || (bVar2 = param_1 != uVar1, uVar1 = uVar1 + 1 & 0xff, bVar2)) {
    if ((cRam20122103 == '\0') || (bVar2 = param_1 != uVar1, uVar1 = uVar1 + 1 & 0xff, bVar2)) {
      if ((cRam20122107 == '\0') || (bVar2 = param_1 != uVar1, uVar1 = uVar1 + 1 & 0xff, bVar2)) {
        if ((cRam2012210b == '\0') || (bVar2 = param_1 != uVar1, uVar1 = uVar1 + 1 & 0xff, bVar2)) {
          if ((cRam2012210f == '\0') || (bVar2 = param_1 != uVar1, uVar1 = uVar1 + 1 & 0xff, bVar2))
          {
            if ((cRam20122113 == '\0') ||
               (bVar2 = param_1 != uVar1, uVar1 = uVar1 + 1 & 0xff, bVar2)) {
              if ((cRam20122117 == '\0') ||
                 (bVar2 = param_1 != uVar1, uVar1 = uVar1 + 1 & 0xff, bVar2)) {
                if ((cRam2012211b == '\0') ||
                   (bVar2 = param_1 != uVar1, uVar1 = uVar1 + 1 & 0xff, bVar2)) {
                  if ((cRam2012211f == '\0') || (param_1 != uVar1)) {
                    FUN_0c130d20(4,0x2cbf4f3c,0x2cbb23e4,0x2cd4180c,param_1);
                    return 10;
                  }
                  param_1 = 9;
                }
                else {
                  param_1 = 8;
                }
              }
              else {
                param_1 = 7;
              }
            }
            else {
              param_1 = 6;
            }
          }
          else {
            param_1 = 5;
          }
        }
        else {
          param_1 = 4;
        }
      }
      else {
        param_1 = 3;
      }
    }
    else {
      param_1 = 2;
    }
  }
  else {
    param_1 = 1;
  }
LAB_0c5d0f04:
  return *(undefined1 *)(param_1 * 4 + 0x201220fa);
}


