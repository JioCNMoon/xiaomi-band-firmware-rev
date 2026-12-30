// FUN_0c131a44 @ 0xc131a44  (thumb)

int FUN_0c131a44(uint param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if ((param_1 & 3) == 0) {
    if ((param_1 * -0x3d70a3d7 >> 2 | param_1 * 0x40000000) < 0x28f5c29) {
      uVar4 = (uint)((param_1 * -0x3d70a3d7 >> 4 | param_1 * -0x70000000) < 0xa3d70b);
      goto joined_r0x0c131a8c;
    }
    if (param_2 == 1) goto LAB_0c131abc;
    if (param_2 == 2) {
      uVar4 = 1;
      goto LAB_0c131acc;
    }
    if (param_2 != 0) goto LAB_0c131a7e;
    iVar3 = (param_3 + -1) * 0x15180;
  }
  else {
    uVar4 = 0;
joined_r0x0c131a8c:
    if (param_2 == 1) {
LAB_0c131abc:
      return param_7 + param_3 * 0x15180 + param_6;
    }
    if (param_2 == 2) {
LAB_0c131acc:
      if (param_5 < 3) {
        param_1 = param_1 - 1;
      }
      iVar3 = (int)((((param_5 + 9) % 0xc) * 0x1a + 0x18) / 10 + 1 + param_1 % 100 +
                    ((int)(param_1 % 100) >> 2) + param_1 / 400 + (param_1 / 100) * -2) % 7;
      if (iVar3 < 0) {
        iVar3 = iVar3 + 7;
      }
      param_3 = param_3 - iVar3;
      if (param_3 < 0) {
        param_3 = param_3 + 7;
      }
      iVar1 = param_5 + -1;
      iVar3 = param_3;
      if (1 < param_4) {
        do {
          iVar2 = iVar3 + 7;
          if (*(int *)((iVar1 + uVar4 * 0xc) * 4 + 0x2ccc0b58) <= iVar2) break;
          iVar3 = iVar2;
        } while (iVar2 != param_4 * 7 + -7 + param_3);
      }
      iVar3 = iVar3 * 0x15180;
      if (1 < param_5) {
        iVar3 = *(int *)(uVar4 * 0x30 + 0x2ccc0b58) * 0x15180 + iVar3;
        iVar2 = uVar4 * 0x30;
        if ((((((iVar1 != 1) && (iVar3 = *(int *)(iVar2 + 0x2ccc0b5c) * 0x15180 + iVar3, iVar1 != 2)
               ) && (iVar3 = *(int *)(iVar2 + 0x2ccc0b60) * 0x15180 + iVar3, iVar1 != 3)) &&
             ((iVar3 = *(int *)(iVar2 + 0x2ccc0b64) * 0x15180 + iVar3, iVar1 != 4 &&
              (iVar3 = *(int *)(iVar2 + 0x2ccc0b68) * 0x15180 + iVar3, iVar1 != 5)))) &&
            ((iVar3 = *(int *)(iVar2 + 0x2ccc0b6c) * 0x15180 + iVar3, iVar1 != 6 &&
             ((iVar3 = *(int *)(iVar2 + 0x2ccc0b70) * 0x15180 + iVar3, iVar1 != 7 &&
              (iVar3 = *(int *)(iVar2 + 0x2ccc0b74) * 0x15180 + iVar3, iVar1 != 8)))))) &&
           (iVar3 = *(int *)(iVar2 + 0x2ccc0b78) * 0x15180 + iVar3, iVar1 != 9)) {
          iVar2 = uVar4 * 0x30;
          iVar3 = *(int *)(iVar2 + 0x2ccc0b7c) * 0x15180 + iVar3;
          if ((iVar1 != 10) &&
             (iVar3 = *(int *)(iVar2 + 0x2ccc0b80) * 0x15180 + iVar3, iVar1 != 0xb)) {
            iVar3 = *(int *)(iVar2 + 0x2ccc0b84) * 0x15180 + iVar3;
          }
        }
      }
      goto LAB_0c131aa4;
    }
    if (param_2 != 0) goto LAB_0c131a7e;
    iVar3 = (param_3 + -1) * 0x15180;
    if (uVar4 == 0) goto LAB_0c131aa4;
  }
  if (0x3b < param_3) {
    param_6 = param_6 + iVar3 + 0x15180;
LAB_0c131a7e:
    return param_7 + param_6;
  }
LAB_0c131aa4:
  return param_7 + param_6 + iVar3;
}


