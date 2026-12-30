// FUN_0c4735c8 @ 0xc4735c8  (thumb)

void FUN_0c4735c8(int param_1)

{
  int iVar1;
  int unaff_r5;
  undefined4 unaff_r8;
  int *unaff_r9;
  
  if (param_1 == 0) {
    FUN_0c130d20(6,0x2cba0e00,0x2cba0f00,0x2cd22754);
    FUN_0c130d20(6,0x2cba0e48,0x2cba0f00,0x2cd2277c);
    return;
  }
  func_0x0c4c9520(param_1,0,0x70);
  func_0x0c4c89d0();
  if (unaff_r9[0x1d] == 0xaa) {
    if (unaff_r9[0x1e] == 0xaa) {
      if (unaff_r9[0x1f] == 0xaa) {
        if (unaff_r9[0x20] == 0xaa) {
          if (unaff_r9[0x21] == 0xaa) {
            if (unaff_r9[0x22] == 0xaa) {
              if (unaff_r9[0x23] == 0xaa) {
                if (unaff_r9[0x24] == 0xaa) {
                  if (unaff_r9[0x25] == 0xaa) {
                    if (unaff_r9[0x26] == 0xaa) {
                      iVar1 = 10;
                      goto LAB_0c473634;
                    }
                    iVar1 = 9;
                  }
                  else {
                    iVar1 = 8;
                  }
                }
                else {
                  iVar1 = 7;
                }
              }
              else {
                iVar1 = 6;
              }
            }
            else {
              iVar1 = 5;
            }
          }
          else {
            iVar1 = 4;
          }
        }
        else {
          iVar1 = 3;
        }
      }
      else {
        iVar1 = 2;
      }
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  unaff_r9[iVar1 + 0x1d] = 0xaa;
LAB_0c473634:
  *(int *)(unaff_r5 + 100) = iVar1;
  *(int *)(unaff_r5 + 0x68) = unaff_r9[0x27];
  *(undefined4 *)(unaff_r5 + 0x6c) = unaff_r8;
  iVar1 = *unaff_r9;
  *(int *)(unaff_r9[0x27] + 4) = unaff_r5 + 0x68;
  unaff_r9[0x27] = unaff_r5 + 0x68;
  *unaff_r9 = iVar1 + 1;
  FUN_0c9fe7ac(0x2cba0db4,0x2cba0de0,0x20111168,4);
  func_0x0c4c8980(0x2011116c,0,0x6e);
  FUN_0c12a8bc(0x2011116c,0x6e,0x2cb24eb8,0x2cba0d98);
  FUN_0c9fe7ac(0x2cba0db4,0x2011116c);
  return;
}


