// FUN_0c183db4 @ 0xc183db4  (thumb)

undefined4 FUN_0c183db4(int *param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  
  iVar4 = *param_1;
  param_2 = iVar4 - param_2;
  uVar1 = (undefined1)param_3;
  if (param_3 < 0x80) {
    if (0 < param_2) {
      *param_1 = iVar4 + -1;
      *(undefined1 *)(iVar4 + -1) = uVar1;
      return 1;
    }
  }
  else if (param_3 < 0x100) {
    if (1 < param_2) {
      *param_1 = iVar4 + -1;
      *(undefined1 *)(iVar4 + -1) = uVar1;
      iVar4 = *param_1;
      *param_1 = iVar4 + -1;
      *(undefined1 *)(iVar4 + -1) = 0x81;
      return 2;
    }
  }
  else {
    uVar2 = (undefined1)(param_3 >> 8);
    if (param_3 < 0x10000) {
      if (2 < param_2) {
        *param_1 = iVar4 + -1;
        *(undefined1 *)(iVar4 + -1) = uVar1;
        iVar4 = *param_1;
        *param_1 = iVar4 + -1;
        *(undefined1 *)(iVar4 + -1) = uVar2;
        iVar4 = *param_1;
        *param_1 = iVar4 + -1;
        *(undefined1 *)(iVar4 + -1) = 0x82;
        return 3;
      }
    }
    else {
      uVar3 = (undefined1)(param_3 >> 0x10);
      if (param_3 < 0x1000000) {
        if (3 < param_2) {
          *param_1 = iVar4 + -1;
          *(undefined1 *)(iVar4 + -1) = uVar1;
          iVar4 = *param_1;
          *param_1 = iVar4 + -1;
          *(undefined1 *)(iVar4 + -1) = uVar2;
          iVar4 = *param_1;
          *param_1 = iVar4 + -1;
          *(undefined1 *)(iVar4 + -1) = uVar3;
          iVar4 = *param_1;
          *param_1 = iVar4 + -1;
          *(undefined1 *)(iVar4 + -1) = 0x83;
          return 4;
        }
      }
      else if (4 < param_2) {
        *param_1 = iVar4 + -1;
        *(undefined1 *)(iVar4 + -1) = uVar1;
        iVar4 = *param_1;
        *param_1 = iVar4 + -1;
        *(undefined1 *)(iVar4 + -1) = uVar2;
        iVar4 = *param_1;
        *param_1 = iVar4 + -1;
        *(undefined1 *)(iVar4 + -1) = uVar3;
        iVar4 = *param_1;
        *param_1 = iVar4 + -1;
        *(char *)(iVar4 + -1) = (char)(param_3 >> 0x18);
        iVar4 = *param_1;
        *param_1 = iVar4 + -1;
        *(undefined1 *)(iVar4 + -1) = 0x84;
        return 5;
      }
    }
  }
  return 0xffffff94;
}


