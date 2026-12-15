// FUN_0c5db6e4 @ 0xc5db6e4  (thumb)

void FUN_0c5db6e4(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  if (*(char *)(param_1 + 0x4d) != '\0') {
    *(undefined1 *)(param_1 + 0x4d) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,param_1[0x54],0,param_1[0x4c]);
  }
  *(undefined1 *)(param_1 + 0x4d) = 0;
  param_1[0x4c] = 0;
  if (*(char *)(param_1 + 0x4f) != '\0') {
    *(undefined1 *)(param_1 + 0x4f) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,param_1[0x54],1,param_1[0x4e]);
  }
  *(undefined1 *)(param_1 + 0x4f) = 0;
  param_1[0x4e] = 0;
  if (*(char *)(param_1 + 0x51) != '\0') {
    *(undefined1 *)(param_1 + 0x51) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,param_1[0x54],2,param_1[0x50]);
  }
  *(undefined1 *)(param_1 + 0x51) = 0;
  param_1[0x50] = 0;
  if (*(char *)(param_1 + 0x53) != '\0') {
    *(undefined1 *)(param_1 + 0x53) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,param_1[0x54],3,param_1[0x52]);
  }
  iVar4 = param_1[3];
  uVar1 = param_1[4];
  *(undefined1 *)(param_1 + 0x53) = 0;
  param_1[0x52] = 0;
  uVar2 = param_1[5];
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[5] = uVar2;
    }
LAB_0c5db776:
    iVar4 = param_1[8];
    uVar1 = param_1[9];
    uVar2 = param_1[10];
    if (uVar1 != 0xffffffff) goto LAB_0c5db780;
joined_r0x0c5db7c4:
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[10] = uVar2;
    }
LAB_0c5db7ce:
    iVar4 = param_1[0xd];
    uVar1 = param_1[0xe];
    uVar2 = param_1[0xf];
    if (uVar1 != 0xffffffff) goto LAB_0c5db7d8;
joined_r0x0c5db81c:
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0xf] = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 != 0) {
      while ((uVar3 = uVar5, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[5] = uVar2;
      }
      goto LAB_0c5db776;
    }
    while (uVar1 < uVar2) {
      bVar6 = uVar1 + 1 == uVar2;
      uVar2 = uVar2 + 1;
      if (bVar6) goto LAB_0c5db776;
      param_1[5] = uVar2;
    }
    iVar4 = param_1[8];
    uVar1 = param_1[9];
    param_1[5] = uVar5;
    uVar2 = param_1[10];
    if (uVar1 == 0xffffffff) goto joined_r0x0c5db7c4;
LAB_0c5db780:
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 != 0) {
      while ((uVar3 = uVar5, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[10] = uVar2;
      }
      goto LAB_0c5db7ce;
    }
    while (uVar1 < uVar2) {
      bVar6 = uVar2 == uVar1 + 1;
      uVar2 = uVar2 + 1;
      if (bVar6) goto LAB_0c5db7ce;
      param_1[10] = uVar2;
    }
    iVar4 = param_1[0xd];
    uVar1 = param_1[0xe];
    param_1[10] = uVar5;
    uVar2 = param_1[0xf];
    if (uVar1 == 0xffffffff) goto joined_r0x0c5db81c;
LAB_0c5db7d8:
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar6 = uVar1 + 1 == uVar2;
        uVar2 = uVar2 + 1;
        if (bVar6) goto LAB_0c5db826;
        param_1[0xf] = uVar2;
      }
      iVar4 = param_1[0x12];
      uVar2 = param_1[0x13];
      uVar1 = param_1[0x14];
      param_1[0xf] = uVar5;
      goto joined_r0x0c5db82e;
    }
    while ((uVar3 = uVar5, uVar2 + iVar4 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
      uVar2 = uVar3 + 1;
      param_1[0xf] = uVar2;
    }
  }
LAB_0c5db826:
  iVar4 = param_1[0x12];
  uVar2 = param_1[0x13];
  uVar1 = param_1[0x14];
joined_r0x0c5db82e:
  if (uVar2 == 0xffffffff) {
    while (uVar1 != 0) {
      uVar1 = uVar1 + 1;
      param_1[0x14] = uVar1;
    }
  }
  else {
    uVar5 = (uVar2 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar2 < uVar1) {
        bVar6 = uVar1 == uVar2 + 1;
        uVar1 = uVar1 + 1;
        if (bVar6) goto LAB_0c5db87e;
        param_1[0x14] = uVar1;
      }
      param_1[0x14] = uVar5;
    }
    else {
      while ((uVar3 = uVar5, iVar4 + uVar1 <= uVar2 || (uVar3 = uVar1, uVar2 - uVar1 != -1))) {
        uVar1 = uVar3 + 1;
        param_1[0x14] = uVar1;
      }
    }
  }
LAB_0c5db87e:
  func_0x0c596e18(param_1 + 0x16,0,0x38);
  func_0x0c596e18(param_1 + 0x24,0,0x38);
  func_0x0c596e18(param_1 + 0x32,0,0x38);
  func_0x0c596e18(param_1 + 0x40,0,0x30);
  *param_1 = 0;
  return;
}


