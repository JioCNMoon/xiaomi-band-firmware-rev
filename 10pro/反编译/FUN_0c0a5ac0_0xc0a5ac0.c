// FUN_0c0a5ac0 @ 0xc0a5ac0  (thumb)

undefined4 FUN_0c0a5ac0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_94;
  int iStack_90;
  undefined1 auStack_8c [12];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  uint uStack_70;
  undefined1 auStack_60 [64];
  
  FUN_0c0ada24(&uStack_80,0,0x60);
  uStack_7c = 1;
  if (*(char *)(param_2 + 0x10) != '\x01') {
    if (*(char *)(param_2 + 0x10) != '\0') {
      return 0;
    }
    iStack_90 = *(int *)(*(int *)(param_2 + 0xc) + 0xc);
    iVar4 = *(int *)(*(int *)(param_2 + 0xc) + 0x10);
LAB_0c0a5aee:
    iVar1 = func_0x0c0c7c60(&uStack_80,iVar4,iStack_90);
    if (iVar1 == 0) {
      FUN_0c0a9fa0(3,0x2cb38bec,0x124,0x2cce5388,0x2cb38c3c,0);
      if (*(char *)(param_2 + 0x10) != '\x01') {
        return 0;
      }
      FUN_0c0adae4(iVar4);
      return 0;
    }
    if (*(char *)(param_2 + 7) == '\0') {
      uVar3 = 0x10;
      uStack_70 = 0x13;
      iVar1 = 0;
    }
    else if ((uStack_70 & 8) == 0) {
      iVar1 = 0;
      uStack_70 = 0x13;
      uVar3 = 0x10;
    }
    else {
      iVar1 = 0x400;
      uStack_70 = 0x1b;
      uVar3 = 10;
    }
    iVar2 = FUN_0c07eba4(0x20103274,iStack_78,iStack_74,uVar3,0);
    if (iVar2 != 0) {
      FUN_0c07eedc(iVar2,0);
      iVar1 = func_0x0c0c78f8(&uStack_80,0,*(int *)(iVar2 + 0x10) + iVar1,*(undefined2 *)(iVar2 + 8)
                              ,*(int *)(iVar2 + 0x10));
      func_0x0c0c7eb8(&uStack_80);
      if (*(char *)(param_2 + 0x10) == '\x01') {
        FUN_0c0adae4(iVar4);
      }
      if (iVar1 != 0) {
        iVar4 = FUN_0c07fa80(iVar2,0);
        iVar1 = FUN_0c0839f0(param_2,iVar4);
        if (iVar1 == 0) {
          FUN_0c07ee04(iVar4);
          return 0;
        }
        if (iVar4 != iVar1) {
          FUN_0c07ee04(iVar4);
        }
        *(int *)(param_2 + 0x2c) = iVar1;
        if ((*(char *)(param_2 + 6) == '\0') && (iVar4 = disturb_view_repeate_reflush(), iVar4 != 0)
           ) {
          iStack_78 = CONCAT31(iStack_78._1_3_,*(undefined1 *)(param_2 + 0x10));
          uStack_7c = *(undefined4 *)(param_2 + 0xc);
          uStack_80 = *(undefined4 *)(iVar1 + 0xc);
          iVar4 = FUN_0c0839ac(param_1,&uStack_80,iVar1,0);
          if (iVar4 == 0) {
            FUN_0c07ee04(iVar1);
            return 0;
          }
          *(int *)(param_2 + 0x44) = iVar4;
        }
        return 1;
      }
      FUN_0c0a9fa0(3,0x2cb38bec,0x152,0x2cce5388,0x2cb38c94,auStack_60);
      FUN_0c07ee04(iVar2);
      return 0;
    }
    if (*(char *)(param_2 + 0x10) == '\x01') {
      if (-1 < (int)(uStack_70 << 0x1c)) {
        iStack_74 = (uStack_70 & 3) * iStack_74 + iStack_74;
        iStack_74 = -((int)(uStack_70 << 0x1d) >> 0x1f) * iStack_74 + iStack_74;
      }
      FUN_0c0a9fa0(3,0x2cb38bec,0x13a,0x2cce5388,0x2cb38c50,iStack_78 * iStack_74,
                   *(undefined4 *)(param_2 + 0xc));
      FUN_0c0adae4(iVar4);
    }
    else if (*(char *)(param_2 + 0x10) == '\0') {
      if (-1 < (int)(uStack_70 << 0x1c)) {
        iStack_74 = (uStack_70 & 3) * iStack_74 + iStack_74;
        iStack_74 = -((int)(uStack_70 << 0x1d) >> 0x1f) * iStack_74 + iStack_74;
      }
      FUN_0c0a9fa0(3,0x2cb38bec,0x13f,0x2cce5388,0x2cb38c78,iStack_78 * iStack_74);
    }
    func_0x0c0c7eb8(&uStack_80);
    return 0;
  }
  uVar3 = *(undefined4 *)(param_2 + 0xc);
  iVar4 = FUN_0c0a9624(auStack_8c,uVar3,2);
  if (iVar4 == 0) {
    iVar4 = jSE(auStack_8c,0,2);
    if (((iVar4 == 0) && (iVar4 = FUN_0c0a9aa4(auStack_8c,&iStack_94), iVar4 == 0)) &&
       (iVar4 = jSE(auStack_8c,0,0), iVar4 == 0)) {
      iVar4 = FUN_0c0adaa8(iStack_94);
      if (iVar4 != 0) {
        iVar1 = FUN_0c0a97b8(auStack_8c,iVar4,iStack_94,&iStack_90);
        if ((iVar1 == 0) && (iStack_90 == iStack_94)) {
          FZh(auStack_8c);
          goto LAB_0c0a5aee;
        }
        FUN_0c0a9fa0(2,0x2cb38bec,0xfd,0x2cce537c,0x2cb38ae4);
        FUN_0c0adae4(iVar4);
        FZh(auStack_8c);
        goto LAB_0c0a5be6;
      }
      FUN_0c0a9fa0(2,0x2cb38bec,0xf3,0x2cce537c,0x2cb38acc);
    }
    FZh(auStack_8c);
  }
  else {
    FUN_0c0a9fa0(2,0x2cb38bec,0xdd,0x2cce537c,0x2cb38abc,uVar3);
  }
LAB_0c0a5be6:
  FUN_0c0a9fa0(2,0x2cb38bec,0x115,0x2cce5388,0x2cb38c28,*(undefined4 *)(param_2 + 0xc));
  return 0;
}


