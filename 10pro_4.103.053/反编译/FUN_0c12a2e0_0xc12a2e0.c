// FUN_0c12a2e0 @ 0xc12a2e0  (thumb)

undefined4 FUN_0c12a2e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 < 5000) {
    param_2 = 5000;
  }
  if (79999 < param_2) {
    param_2 = 80000;
  }
  if (*(int *)(param_1 + 0x11fc) != param_2) {
    *(int *)(param_1 + 0x11fc) = param_2;
    if (*(int *)(param_1 + 0x11dc) == 8) {
      iVar2 = 0x3c086048;
    }
    else {
      iVar2 = 0x3c086028;
      if (*(int *)(param_1 + 0x11dc) != 0xc) {
        iVar2 = 0x3c086068;
      }
    }
    iVar1 = *(int *)(iVar2 + 4);
    if (*(int *)(param_1 + 0x11e0) == 2) {
      param_2 = param_2 + -0x898;
    }
    if (iVar1 < param_2) {
      iVar1 = *(int *)(iVar2 + 8);
      if (iVar1 < param_2) {
        iVar1 = *(int *)(iVar2 + 0xc);
        if (iVar1 < param_2) {
          iVar1 = *(int *)(iVar2 + 0x10);
          if (iVar1 < param_2) {
            iVar1 = *(int *)(iVar2 + 0x14);
            if (iVar1 < param_2) {
              iVar1 = *(int *)(iVar2 + 0x18);
              if (iVar1 < param_2) {
                iVar1 = *(int *)(iVar2 + 0x1c);
                if (iVar1 < param_2) {
                  return 0;
                }
                iVar3 = 7;
              }
              else {
                iVar3 = 6;
              }
            }
            else {
              iVar3 = 5;
            }
          }
          else {
            iVar3 = 4;
          }
        }
        else {
          iVar3 = 3;
        }
      }
      else {
        iVar3 = 2;
      }
    }
    else {
      iVar3 = 1;
    }
    iVar2 = *(int *)(iVar2 + (iVar3 + 0x3fffffff) * 4);
    iVar4 = (int)*(short *)((iVar3 + -1) * 2 + 0x3c086018);
    *(int *)(param_1 + 0x1268) =
         (*(short *)(iVar3 * 2 + 0x3c086018) - iVar4) *
         (((param_2 - iVar2) * 0x40) / (iVar1 - iVar2)) + iVar4 * 0x40;
    return 0;
  }
  return 0;
}


