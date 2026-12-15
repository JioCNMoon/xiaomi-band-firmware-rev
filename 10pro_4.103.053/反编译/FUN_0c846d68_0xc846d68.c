// FUN_0c846d68 @ 0xc846d68  (thumb)

void FUN_0c846d68(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 == 0) || (iRam20116254 == 0)) {
    return;
  }
  func_0x0c596ca0(iVar1,1);
  if (iVar1 != *(int *)(iRam20116254 + 0xc)) {
    if (iVar1 == *(int *)(iRam20116254 + 0x20)) {
      iVar1 = 0;
    }
    else {
      if (iVar1 == *(int *)(iRam20116254 + 0x10)) {
        iVar1 = 1;
        goto LAB_0c846dd4;
      }
      if (iVar1 == *(int *)(iRam20116254 + 0x24)) {
        iVar1 = 1;
      }
      else {
        if (iVar1 == *(int *)(iRam20116254 + 0x14)) {
          iVar1 = 2;
          goto LAB_0c846dd4;
        }
        if (iVar1 == *(int *)(iRam20116254 + 0x28)) {
          iVar1 = 2;
        }
        else {
          if (iVar1 == *(int *)(iRam20116254 + 0x18)) {
            iVar1 = 3;
            goto LAB_0c846dd4;
          }
          if (iVar1 == *(int *)(iRam20116254 + 0x2c)) {
            iVar1 = 3;
          }
          else {
            if (*(int *)(iRam20116254 + 0x1c) == iVar1) {
              iVar1 = 4;
              goto LAB_0c846dd4;
            }
            if (*(int *)(iRam20116254 + 0x30) != iVar1) {
              return;
            }
            iVar1 = 4;
          }
        }
      }
    }
    *(undefined1 *)(iRam20116254 + iVar1 + 0x9fd) = 0;
    return;
  }
  iVar1 = 0;
LAB_0c846dd4:
  *(undefined1 *)(iVar1 + iRam20116254 + 0x9f8) = 0;
  return;
}


