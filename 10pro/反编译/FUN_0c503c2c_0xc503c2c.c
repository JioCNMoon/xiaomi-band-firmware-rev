// FUN_0c503c2c @ 0xc503c2c  (thumb)

undefined4 FUN_0c503c2c(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_3 == 0) {
    return 0;
  }
  if (param_4 == 0) {
    return 0;
  }
  if (iRam201172c0 == 0) {
LAB_0c503ca0:
    FUN_0c130d20(6,0x2cbbfd08,0x2cb7aa24,0x2cd2c22c,param_1,param_2);
  }
  else {
    if ((param_1 == iRam201172c0) && (iRam201172c4 == param_2)) {
      iVar2 = 0;
    }
    else {
      if (iRam201172f4 == 0) goto LAB_0c503ca0;
      if ((param_1 == iRam201172f4) && (param_2 == iRam201172f8)) {
        iVar2 = 1;
      }
      else {
        if (iRam20117328 == 0) goto LAB_0c503ca0;
        if ((param_1 == iRam20117328) && (param_2 == iRam2011732c)) {
          iVar2 = 2;
        }
        else {
          if (iRam2011735c == 0) goto LAB_0c503ca0;
          if ((param_1 == iRam2011735c) && (param_2 == iRam20117360)) {
            iVar2 = 3;
          }
          else {
            if (iRam20117390 == 0) goto LAB_0c503ca0;
            if ((param_1 == iRam20117390) && (param_2 == iRam20117394)) {
              iVar2 = 4;
            }
            else {
              if (iRam201173c4 == 0) goto LAB_0c503ca0;
              if ((param_1 == iRam201173c4) && (param_2 == iRam201173c8)) {
                iVar2 = 5;
              }
              else {
                if (iRam201173f8 == 0) goto LAB_0c503ca0;
                if ((param_1 == iRam201173f8) && (param_2 == iRam201173fc)) {
                  iVar2 = 6;
                }
                else {
                  if (iRam2011742c == 0) goto LAB_0c503ca0;
                  if ((param_1 == iRam2011742c) && (param_2 == iRam20117430)) {
                    iVar2 = 7;
                  }
                  else {
                    if (iRam20117460 == 0) goto LAB_0c503ca0;
                    if ((param_1 == iRam20117460) && (param_2 == iRam20117464)) {
                      iVar2 = 8;
                    }
                    else {
                      if ((iRam20117494 == 0) ||
                         ((iRam20117494 != param_1 || (iRam20117498 != param_2))))
                      goto LAB_0c503ca0;
                      iVar2 = 9;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar2 = iVar2 * 0x34;
    uVar1 = func_0x0c4c85b0(iVar2 + 0x201172cc);
    if (uVar1 < param_4) {
      FUN_0c12a8bc(param_3,param_4,0x2cb417c4,iVar2 + 0x201172cc);
      FUN_0c130d20(6,0x2cbbfccc,0x2cb7aa24,0x2cd2c22c,*(undefined4 *)(iVar2 + 0x201172c0),
                   *(undefined4 *)(iVar2 + 0x201172c4),*(undefined4 *)(iVar2 + 0x201172c8));
      return 1;
    }
    FUN_0c130d20(4,0x2cbbfc9c,0x2cb7aa24,0x2cd2c22c);
  }
  return 0;
}


