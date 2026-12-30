// FUN_0c08b180 @ 0xc08b180  (thumb)

undefined4 FUN_0c08b180(undefined4 *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_3 != 0) {
    iVar3 = param_1[2];
    if ((param_1[4] & 3) == 0) {
      if ((int)(param_1[4] << 0x1d) < 0) {
        if (iVar3 == 0) {
          param_1[1] = 0;
          uVar4 = 0;
        }
        else {
          uVar4 = param_1[1];
          iVar1 = FUN_0c08a9b8(*param_1,iVar3);
          if (iVar1 == 0) {
            return 0xffffffff;
          }
          FUN_0c08a8f8(uVar4,iVar1,iVar3);
          uVar4 = param_1[2];
          param_1[1] = iVar1;
        }
        param_1[3] = uVar4;
        param_1[4] = param_1[4] & 0xfffffffb;
      }
      iVar3 = param_1[3];
      if ((uint)(iVar3 - param_1[2]) < param_3) {
        if (iVar3 == 0) {
          uVar2 = param_3;
          if (param_3 < 0x10) {
            uVar2 = 0x10;
          }
        }
        else {
          uVar2 = param_3 + 0x10 + iVar3 * 2;
        }
        iVar3 = FUN_0c08ab82(*param_1,param_1[1],uVar2);
        if (iVar3 == 0) {
          return 0xffffffff;
        }
        param_1[1] = iVar3;
        param_1[3] = uVar2;
      }
    }
    else {
      uVar2 = param_1[3] - iVar3;
      if ((uVar2 < param_3) && (param_3 = uVar2, uVar2 == 0)) {
        return 0xffffffe3;
      }
    }
    if (param_2 != 0) {
      iVar1 = param_1[2];
      param_1[2] = iVar1 + param_3;
      iVar3 = param_2 + 4;
      iVar1 = param_1[1] + iVar1 + 4;
      for (; ((param_3 != 0 &&
              (*(undefined1 *)(iVar1 + -4) = *(undefined1 *)(iVar3 + -4), param_3 != 1)) &&
             (*(undefined1 *)(iVar1 + -3) = *(undefined1 *)(iVar3 + -3), param_3 != 2));
          param_3 = param_3 - 4) {
        *(undefined1 *)(iVar1 + -2) = *(undefined1 *)(iVar3 + -2);
        if (param_3 == 3) {
          return 0;
        }
        *(undefined1 *)(iVar1 + -1) = *(undefined1 *)(iVar3 + -1);
        iVar3 = iVar3 + 4;
        iVar1 = iVar1 + 4;
      }
    }
  }
  return 0;
}


