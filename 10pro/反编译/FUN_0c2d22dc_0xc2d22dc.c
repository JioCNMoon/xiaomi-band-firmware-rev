// FUN_0c2d22dc @ 0xc2d22dc  (thumb)

undefined4 FUN_0c2d22dc(undefined4 *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = param_1[4];
  uVar4 = *param_2;
  iVar5 = param_1[2];
  if ((uVar2 & 3) != 0) {
    uVar2 = param_1[3] - iVar5;
    if (uVar4 <= uVar2) {
      return 0;
    }
    *param_2 = uVar2;
    if (uVar2 != 0) {
      return 0;
    }
    return 0xffffffe3;
  }
  if ((int)(uVar2 << 0x1d) < 0) {
    if (iVar5 != 0) {
      iVar3 = param_1[1];
      iVar1 = FUN_0c2d0994(*param_1,iVar5);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      if (iVar3 != 0) {
        FUN_0c2d151c(iVar3,iVar1,iVar5);
      }
      iVar3 = param_1[2];
      param_1[3] = iVar3;
      param_1[4] = param_1[4] & 0xfffffffb;
      param_1[1] = iVar1;
      uVar2 = 0;
      goto LAB_0c2d230e;
    }
    param_1[3] = 0;
    param_1[4] = uVar2 & 0xfffffffb;
    param_1[1] = 0;
    if (uVar4 == 0) {
      return 0;
    }
  }
  else {
    iVar3 = param_1[3];
    uVar2 = iVar3 - iVar5;
LAB_0c2d230e:
    if (uVar4 <= uVar2) {
      return 0;
    }
    if (iVar3 != 0) {
      uVar4 = uVar4 + 0x10 + iVar3 * 2;
      goto LAB_0c2d231a;
    }
  }
  if (uVar4 < 0x10) {
    uVar4 = 0x10;
  }
LAB_0c2d231a:
  iVar5 = FUN_0c2d09c4(*param_1,param_1[1],uVar4);
  if (iVar5 != 0) {
    param_1[1] = iVar5;
    param_1[3] = uVar4;
    return 0;
  }
  return 0xffffffff;
}


