// miwear_dfx_file_manager_append_line @ 0xc395bce  (thumb)

int miwear_dfx_file_manager_append_line(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = func_0x0c1d8286(*(undefined4 *)(param_1 + 0x30),0,*(undefined4 *)(param_1 + 0x2c),0,0x400)
  ;
  if (param_2 - 1 < 0x3ff) {
    uVar2 = 0x400 / param_2;
  }
  else {
    uVar2 = 1;
  }
  iVar3 = 0x400 - uVar2 * (0x400 / uVar2);
  if ((param_3 == 1) || (param_3 == 4)) {
    if (uVar1 < (0x400 - uVar2) - iVar3) {
      uVar2 = (uVar1 / uVar2) * uVar2 + uVar2;
      goto LAB_0c395c28;
    }
LAB_0c395c92:
    uVar2 = 0x400;
  }
  else {
    if (param_3 == 2) {
      uVar4 = 0x400 / (param_2 + 1);
      uVar2 = (uVar1 / uVar2) * uVar4 + uVar4;
    }
    else {
      if (param_3 != 3) {
        if (uVar1 < 0x400U - iVar3) {
          uVar1 = uVar2 * (uVar1 / uVar2);
          if (0x3ff < uVar1) {
            uVar1 = 0x400;
          }
          goto LAB_0c395c80;
        }
        goto LAB_0c395c92;
      }
      if (param_2 < 2) {
        uVar4 = 0x400;
      }
      else {
        uVar4 = 0x400 / (param_2 - 1);
      }
      uVar2 = uVar4 * (uVar1 / uVar2);
    }
LAB_0c395c28:
    if (0x400 < uVar2) {
      uVar1 = 0x400;
      goto LAB_0c395c80;
    }
  }
  if (uVar1 != 0x400) {
    uVar1 = uVar2;
  }
LAB_0c395c80:
  return *(int *)(param_1 + 0x20) +
         ((int)((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) * uVar1) >> 10);
}


