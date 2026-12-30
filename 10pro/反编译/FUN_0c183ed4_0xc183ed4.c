// FUN_0c183ed4 @ 0xc183ed4  (thumb)

int FUN_0c183ed4(uint *param_1,uint param_2,int *param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  
  uVar4 = FUN_0c184a90(param_3);
  uVar6 = *param_1;
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  if (uVar6 < param_2) {
    return -0x6c;
  }
  if (uVar6 - param_2 < uVar4) {
    return -0x6c;
  }
  *param_1 = uVar6 - uVar4;
  iVar5 = FUN_0c184be8(param_3,uVar6 - uVar4,uVar4);
  if (iVar5 == 0) {
    pcVar7 = (char *)*param_1;
    if ((*param_3 == 1) && (*pcVar7 < '\0')) {
      if ((int)((int)pcVar7 - param_2) < 1) {
        return -0x6c;
      }
      *param_1 = (uint)(pcVar7 + -1);
      pcVar7[-1] = '\0';
      pcVar7 = (char *)*param_1;
      uVar4 = uVar4 + 1;
      iVar5 = (int)pcVar7 - param_2;
    }
    else {
      iVar5 = (int)pcVar7 - param_2;
    }
    cVar1 = (char)uVar4;
    if (uVar4 < 0x80) {
      if (iVar5 < 1) {
        return -0x6c;
      }
      iVar5 = 1;
      *param_1 = (uint)(pcVar7 + -1);
      pcVar7[-1] = cVar1;
    }
    else if (uVar4 < 0x100) {
      if (iVar5 < 2) {
        return -0x6c;
      }
      *param_1 = (uint)(pcVar7 + -1);
      pcVar7[-1] = cVar1;
      uVar6 = *param_1;
      iVar5 = 2;
      *param_1 = uVar6 - 1;
      *(undefined1 *)(uVar6 - 1) = 0x81;
    }
    else {
      uVar2 = (undefined1)(uVar4 >> 8);
      if (uVar4 < 0x10000) {
        if (iVar5 < 3) {
          return -0x6c;
        }
        *param_1 = (uint)(pcVar7 + -1);
        pcVar7[-1] = cVar1;
        uVar6 = *param_1;
        *param_1 = uVar6 - 1;
        *(undefined1 *)(uVar6 - 1) = uVar2;
        uVar6 = *param_1;
        iVar5 = 3;
        *param_1 = uVar6 - 1;
        *(undefined1 *)(uVar6 - 1) = 0x82;
      }
      else {
        uVar3 = (undefined1)(uVar4 >> 0x10);
        if (uVar4 < 0x1000000) {
          if (iVar5 < 4) {
            return -0x6c;
          }
          *param_1 = (uint)(pcVar7 + -1);
          pcVar7[-1] = cVar1;
          uVar6 = *param_1;
          *param_1 = uVar6 - 1;
          *(undefined1 *)(uVar6 - 1) = uVar2;
          uVar6 = *param_1;
          *param_1 = uVar6 - 1;
          *(undefined1 *)(uVar6 - 1) = uVar3;
          uVar6 = *param_1;
          iVar5 = 4;
          *param_1 = uVar6 - 1;
          *(undefined1 *)(uVar6 - 1) = 0x83;
        }
        else {
          if (iVar5 < 5) {
            return -0x6c;
          }
          *param_1 = (uint)(pcVar7 + -1);
          pcVar7[-1] = cVar1;
          uVar6 = *param_1;
          *param_1 = uVar6 - 1;
          *(undefined1 *)(uVar6 - 1) = uVar2;
          uVar6 = *param_1;
          *param_1 = uVar6 - 1;
          *(undefined1 *)(uVar6 - 1) = uVar3;
          uVar6 = *param_1;
          *param_1 = uVar6 - 1;
          *(char *)(uVar6 - 1) = (char)(uVar4 >> 0x18);
          uVar6 = *param_1;
          iVar5 = 5;
          *param_1 = uVar6 - 1;
          *(undefined1 *)(uVar6 - 1) = 0x84;
        }
      }
    }
    uVar6 = *param_1;
    if (0 < (int)(uVar6 - param_2)) {
      *param_1 = uVar6 - 1;
      *(undefined1 *)(uVar6 - 1) = 2;
      return iVar5 + uVar4 + 1;
    }
    return -0x6c;
  }
  return iVar5;
}


