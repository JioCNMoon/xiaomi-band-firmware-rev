// FUN_0c473574 @ 0xc473574  (thumb)

int FUN_0c473574(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = *(int *)(iRam20111208 + 4);
  if (iRam20111208 != 0x20111204) {
    iVar2 = iRam20111208 + -0x68;
    do {
      iVar4 = iVar3 + -0x68;
      iVar1 = func_0x0c4c9518(param_1,iVar2);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar3 = *(int *)(iVar3 + 4);
      iVar2 = iVar4;
    } while (iVar4 != 0x2011119c);
  }
  iVar3 = func_0x0c4c7a40(0x70);
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2cba0e00,0x2cba0f00,0x2cd22754);
    FUN_0c130d20(6,0x2cba0e48,0x2cba0f00,0x2cd2277c);
    return 0;
  }
  func_0x0c4c9520(iVar3,0,0x70);
  func_0x0c4c89d0(iVar3,param_1,0x70);
  if (iRam201111dc == 0xaa) {
    if (iRam201111e0 == 0xaa) {
      if (iRam201111e4 == 0xaa) {
        if (iRam201111e8 == 0xaa) {
          if (iRam201111ec == 0xaa) {
            if (iRam201111f0 == 0xaa) {
              if (iRam201111f4 == 0xaa) {
                if (iRam201111f8 == 0xaa) {
                  if (iRam201111fc == 0xaa) {
                    if (iRam20111200 == 0xaa) {
                      iVar2 = 10;
                      goto LAB_0c473634;
                    }
                    iVar2 = 9;
                  }
                  else {
                    iVar2 = 8;
                  }
                }
                else {
                  iVar2 = 7;
                }
              }
              else {
                iVar2 = 6;
              }
            }
            else {
              iVar2 = 5;
            }
          }
          else {
            iVar2 = 4;
          }
        }
        else {
          iVar2 = 3;
        }
      }
      else {
        iVar2 = 2;
      }
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  *(undefined4 *)(iVar2 * 4 + 0x201111dc) = 0xaa;
LAB_0c473634:
  *(int *)(iVar3 + 100) = iVar2;
  *(int *)(iVar3 + 0x68) = iRam20111204;
  *(undefined4 *)(iVar3 + 0x6c) = 0x20111204;
  iRam20111168 = iRam20111168 + 1;
  *(int *)(iRam20111204 + 4) = iVar3 + 0x68;
  iRam20111204 = iVar3 + 0x68;
  FUN_0c9fe7ac(0x2cba0db4,0x2cba0de0,0x20111168,4);
  uVar5 = *(undefined4 *)(iVar3 + 100);
  func_0x0c4c8980(0x2011116c,0,0x6e);
  FUN_0c12a8bc(0x2011116c,0x6e,0x2cb24eb8,0x2cba0d98,uVar5);
  FUN_0c9fe7ac(0x2cba0db4,0x2011116c,iVar3,0x70);
  return iVar3;
}


