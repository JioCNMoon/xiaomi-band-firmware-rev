// FUN_0c587128 @ 0xc587128  (thumb)

void FUN_0c587128(int *param_1,int param_2,byte *param_3,byte *param_4,byte *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = ((*(int *)(param_4 + 0x1c) - *(int *)(param_4 + 0x14)) + 1) / 2;
  if (iVar1 <= param_2) {
    param_2 = iVar1;
  }
  *param_1 = param_2;
  param_1[1] = param_2;
  param_1[2] = param_2;
  param_1[3] = param_2;
  iVar1 = param_2;
  if (param_3 == (byte *)0x0) {
LAB_0c58719e:
    if (param_5 != (byte *)0x0) {
      if (*param_5 < *param_4) {
        param_1[1] = 0;
        if (param_2 != 0) {
          uVar3 = (*(int *)(param_5 + 0x14) - *(int *)(param_4 + 0x14)) + 1;
          if ((int)(uVar3 & 0xfffffffe) < param_2) {
            *param_1 = (int)uVar3 >> 1;
            if (param_1[3] != 0) {
              return;
            }
          }
          else if (param_1[3] != 0) {
            return;
          }
          goto LAB_0c5871c8;
        }
        iVar1 = param_1[3];
      }
      else {
        param_1[2] = 0;
        iVar1 = param_1[3];
      }
      if (iVar1 == 0) {
        return;
      }
      goto LAB_0c5871e8;
    }
LAB_0c587202:
    iVar2 = param_1[3];
  }
  else {
    if (*param_4 <= *param_3) {
      param_1[3] = 0;
      goto LAB_0c58719e;
    }
    *param_1 = 0;
    if (param_5 == (byte *)0x0) {
      if (param_2 != 0) goto LAB_0c587174;
      goto LAB_0c587202;
    }
    if (*param_5 < *param_4) {
      param_1[1] = 0;
      goto LAB_0c587202;
    }
    param_1[2] = 0;
    if (param_2 == 0) {
      return;
    }
    iVar1 = 0;
LAB_0c587174:
    uVar3 = (*(int *)(param_4 + 0x1c) - *(int *)(param_3 + 0x1c)) + 1;
    if (param_2 <= (int)(uVar3 & 0xfffffffe)) goto LAB_0c587202;
    param_1[1] = (int)uVar3 >> 1;
    iVar2 = param_1[3];
  }
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      return;
    }
LAB_0c5871c8:
    iVar1 = (*(int *)(param_4 + 0x1c) - *(int *)(param_3 + 0x1c)) + 1 >> 1;
    if (param_2 <= iVar1) {
      return;
    }
    param_1[2] = iVar1;
    return;
  }
  if (iVar1 != 0) {
    return;
  }
LAB_0c5871e8:
  iVar1 = (*(int *)(param_5 + 0x14) - *(int *)(param_4 + 0x14)) + 1 >> 1;
  if (param_2 <= iVar1) {
    return;
  }
  param_1[3] = iVar1;
  return;
}


