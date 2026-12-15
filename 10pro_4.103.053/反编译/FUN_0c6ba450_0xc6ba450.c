// FUN_0c6ba450 @ 0xc6ba450  (thumb)

undefined1 FUN_0c6ba450(uint param_1)

{
  uint uVar1;
  bool bVar2;
  
  if (((int)param_1 < 0) || ((int)(uint)bRam200dc948 <= (int)param_1)) {
    return 10;
  }
  uVar1 = (uint)bRam200dc94b;
  if (uVar1 != 0) {
    if (param_1 == 0) goto LAB_0c6ba51c;
    uVar1 = 1;
  }
  if ((cRam200dc94f == '\0') || (bVar2 = param_1 != uVar1, uVar1 = uVar1 + 1 & 0xff, bVar2)) {
    if ((cRam200dc953 == '\0') || (bVar2 = param_1 != uVar1, uVar1 = uVar1 + 1 & 0xff, bVar2)) {
      if ((cRam200dc957 == '\0') || (bVar2 = param_1 != uVar1, uVar1 = uVar1 + 1 & 0xff, bVar2)) {
        if ((cRam200dc95b == '\0') || (bVar2 = param_1 != uVar1, uVar1 = uVar1 + 1 & 0xff, bVar2)) {
          if ((cRam200dc95f == '\0') || (bVar2 = param_1 != uVar1, uVar1 = uVar1 + 1 & 0xff, bVar2))
          {
            if ((cRam200dc963 == '\0') ||
               (bVar2 = param_1 != uVar1, uVar1 = uVar1 + 1 & 0xff, bVar2)) {
              if ((cRam200dc967 == '\0') ||
                 (bVar2 = param_1 != uVar1, uVar1 = uVar1 + 1 & 0xff, bVar2)) {
                if ((cRam200dc96b == '\0') ||
                   (bVar2 = param_1 != uVar1, uVar1 = uVar1 + 1 & 0xff, bVar2)) {
                  if ((cRam200dc96f == '\0') || (param_1 != uVar1)) {
                    FUN_0ca4ef40(4,0,0x2cc6a74c,0x2cbd1080,0x2cdd0cd8,param_1);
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
LAB_0c6ba51c:
  return *(undefined1 *)(param_1 * 4 + 0x200dc94a);
}


