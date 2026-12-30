// FUN_0c184160 @ 0xc184160  (thumb)

int FUN_0c184160(uint *param_1,uint param_2,undefined4 param_3,uint param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar4 = *param_1;
  if (param_5 == 0) {
    if ((int)(uVar4 - param_2) < 1) {
      return -0x6c;
    }
    *param_1 = uVar4 - 1;
    *(undefined1 *)(uVar4 - 1) = 0;
    uVar4 = *param_1;
    if ((int)(uVar4 - param_2) < 1) {
      return -0x6c;
    }
    *param_1 = uVar4 - 1;
    param_5 = 2;
    *(undefined1 *)(uVar4 - 1) = 5;
    uVar4 = *param_1;
  }
  if (uVar4 < param_2) {
    return -0x6c;
  }
  if (uVar4 - param_2 < param_4) {
    return -0x6c;
  }
  *param_1 = uVar4 - param_4;
  func_0x0c4c8db0(uVar4 - param_4,param_3,param_4);
  uVar4 = *param_1;
  iVar6 = uVar4 - param_2;
  uVar1 = (undefined1)param_4;
  if (param_4 < 0x80) {
    if (iVar6 < 1) {
      return -0x6c;
    }
    *param_1 = uVar4 - 1;
    iVar6 = 1;
    *(undefined1 *)(uVar4 - 1) = uVar1;
  }
  else if (param_4 < 0x100) {
    if (iVar6 < 2) {
      return -0x6c;
    }
    *param_1 = uVar4 - 1;
    *(undefined1 *)(uVar4 - 1) = uVar1;
    uVar4 = *param_1;
    *param_1 = uVar4 - 1;
    iVar6 = 2;
    *(undefined1 *)(uVar4 - 1) = 0x81;
  }
  else {
    uVar2 = (undefined1)(param_4 >> 8);
    if (param_4 < 0x10000) {
      if (iVar6 < 3) {
        return -0x6c;
      }
      *param_1 = uVar4 - 1;
      *(undefined1 *)(uVar4 - 1) = uVar1;
      uVar4 = *param_1;
      *param_1 = uVar4 - 1;
      *(undefined1 *)(uVar4 - 1) = uVar2;
      uVar4 = *param_1;
      *param_1 = uVar4 - 1;
      iVar6 = 3;
      *(undefined1 *)(uVar4 - 1) = 0x82;
    }
    else {
      uVar3 = (undefined1)(param_4 >> 0x10);
      if (0xffffff < param_4) {
        if (iVar6 < 5) {
          return -0x6c;
        }
        *param_1 = uVar4 - 1;
        *(undefined1 *)(uVar4 - 1) = uVar1;
        uVar4 = *param_1;
        *param_1 = uVar4 - 1;
        *(undefined1 *)(uVar4 - 1) = uVar2;
        uVar4 = *param_1;
        *param_1 = uVar4 - 1;
        *(undefined1 *)(uVar4 - 1) = uVar3;
        uVar4 = *param_1;
        *param_1 = uVar4 - 1;
        *(char *)(uVar4 - 1) = (char)(param_4 >> 0x18);
        uVar4 = *param_1;
        *param_1 = uVar4 - 1;
        *(undefined1 *)(uVar4 - 1) = 0x84;
        uVar4 = *param_1;
        if ((int)(uVar4 - param_2) < 1) {
          return -0x6c;
        }
        *param_1 = uVar4 - 1;
        iVar6 = param_4 + 6;
        *(undefined1 *)(uVar4 - 1) = 6;
        if (iVar6 < 0) {
          return iVar6;
        }
        goto LAB_0c1841f6;
      }
      if (iVar6 < 4) {
        return -0x6c;
      }
      *param_1 = uVar4 - 1;
      *(undefined1 *)(uVar4 - 1) = uVar1;
      uVar4 = *param_1;
      *param_1 = uVar4 - 1;
      *(undefined1 *)(uVar4 - 1) = uVar2;
      uVar4 = *param_1;
      *param_1 = uVar4 - 1;
      *(undefined1 *)(uVar4 - 1) = uVar3;
      uVar4 = *param_1;
      *param_1 = uVar4 - 1;
      iVar6 = 4;
      *(undefined1 *)(uVar4 - 1) = 0x83;
    }
  }
  uVar4 = *param_1;
  if ((int)(uVar4 - param_2) < 1) {
    return -0x6c;
  }
  iVar6 = param_4 + 1 + iVar6;
  *param_1 = uVar4 - 1;
  *(undefined1 *)(uVar4 - 1) = 6;
LAB_0c1841f6:
  iVar5 = FUN_0c183db4(param_1,param_2,iVar6 + param_5);
  if (-1 < iVar5) {
    uVar4 = *param_1;
    if ((int)(uVar4 - param_2) < 1) {
      return -0x6c;
    }
    *param_1 = uVar4 - 1;
    iVar5 = iVar5 + iVar6 + param_5 + 1;
    *(undefined1 *)(uVar4 - 1) = 0x30;
  }
  return iVar5;
}


