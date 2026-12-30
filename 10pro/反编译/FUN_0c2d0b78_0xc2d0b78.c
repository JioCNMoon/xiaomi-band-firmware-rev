// FUN_0c2d0b78 @ 0xc2d0b78  (thumb)

undefined4 FUN_0c2d0b78(int *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  if (uVar3 < uVar4) {
    iVar2 = param_1[1];
  }
  else {
    if (*param_1 == 0) {
      return 0xfffffffc;
    }
    if (uVar4 == 0) {
      uVar4 = 4;
      param_1[3] = 4;
    }
    iVar2 = FUN_0c2d09c4(*param_1,param_1[1],param_1[4] * uVar4 * 2);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = param_1[2];
    param_1[1] = iVar2;
    param_1[3] = param_1[3] << 1;
  }
  iVar6 = param_1[4];
  iVar5 = iVar2 + uVar3 * iVar6;
  if (iVar6 != 0) {
    *(undefined1 *)(iVar2 + uVar3 * iVar6) = *param_2;
    if ((iVar6 != 1) && (*(undefined1 *)(iVar5 + 1) = param_2[1], iVar6 != 2)) {
      *(undefined1 *)(iVar5 + 2) = param_2[2];
      while (iVar6 != 3) {
        iVar6 = iVar6 + -4;
        *(undefined1 *)(iVar5 + 3) = param_2[3];
        if (((iVar6 == 0) || (*(undefined1 *)(iVar5 + 4) = param_2[4], iVar6 == 1)) ||
           (*(undefined1 *)(iVar5 + 5) = param_2[5], iVar6 == 2)) break;
        puVar1 = param_2 + 6;
        param_2 = param_2 + 4;
        *(undefined1 *)(iVar5 + 6) = *puVar1;
        iVar5 = iVar5 + 4;
      }
    }
    uVar3 = param_1[2];
  }
  param_1[2] = uVar3 + 1;
  return 0;
}


