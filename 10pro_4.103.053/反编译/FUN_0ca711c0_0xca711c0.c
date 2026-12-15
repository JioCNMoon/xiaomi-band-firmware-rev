// FUN_0ca711c0 @ 0xca711c0  (thumb)

int FUN_0ca711c0(uint *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = *param_1;
  if ((param_2 <= uVar4) && (param_4 <= uVar4 - param_2)) {
    *param_1 = uVar4 - param_4;
    func_0x0cbbb388(uVar4 - param_4,param_3,param_4,uVar4 - param_2,param_4);
    uVar4 = *param_1;
    iVar5 = uVar4 - param_2;
    uVar1 = (undefined1)param_4;
    if (param_4 < 0x80) {
      if (iVar5 < 1) {
        return -0x6c;
      }
      *param_1 = uVar4 - 1;
      iVar5 = 1;
      *(undefined1 *)(uVar4 - 1) = uVar1;
    }
    else if (param_4 < 0x100) {
      if (iVar5 < 2) {
        return -0x6c;
      }
      *param_1 = uVar4 - 1;
      *(undefined1 *)(uVar4 - 1) = uVar1;
      uVar4 = *param_1;
      *param_1 = uVar4 - 1;
      iVar5 = 2;
      *(undefined1 *)(uVar4 - 1) = 0x81;
    }
    else {
      uVar2 = (undefined1)(param_4 >> 8);
      if (param_4 < 0x10000) {
        if (iVar5 < 3) {
          return -0x6c;
        }
        *param_1 = uVar4 - 1;
        *(undefined1 *)(uVar4 - 1) = uVar1;
        uVar4 = *param_1;
        *param_1 = uVar4 - 1;
        *(undefined1 *)(uVar4 - 1) = uVar2;
        uVar4 = *param_1;
        *param_1 = uVar4 - 1;
        iVar5 = 3;
        *(undefined1 *)(uVar4 - 1) = 0x82;
      }
      else {
        uVar3 = (undefined1)(param_4 >> 0x10);
        if (param_4 < 0x1000000) {
          if (iVar5 < 4) {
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
          iVar5 = 4;
          *(undefined1 *)(uVar4 - 1) = 0x83;
        }
        else {
          if (iVar5 < 5) {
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
          iVar5 = 5;
          *(undefined1 *)(uVar4 - 1) = 0x84;
        }
      }
    }
    uVar4 = *param_1;
    if (0 < (int)(uVar4 - param_2)) {
      *param_1 = uVar4 - 1;
      *(undefined1 *)(uVar4 - 1) = 6;
      return param_4 + 1 + iVar5;
    }
  }
  return -0x6c;
}


