// FUN_0c28b96c @ 0xc28b96c  (thumb)

undefined4 * FUN_0c28b96c(int param_1,int param_2,byte *param_3)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  
  if (param_1 == 0) {
    return (undefined4 *)0x0;
  }
  puVar3 = (undefined4 *)FUN_0ca57fd4(0xa8);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  bVar2 = false;
  puVar3[0x1a] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0x2000;
  puVar3[4] = 0;
  puVar3[0xb] = 0;
  uVar7 = (uint)*param_3;
  bVar1 = false;
  puVar3[0x12] = 0xffffffff;
  puVar3[0x13] = 0;
  if (uVar7 != 0) {
LAB_0c28b9be:
    do {
      if ((uVar7 - 0x30 & 0xff) < 10) {
        puVar3[0x12] = uVar7 - 0x30;
        goto FUN_0c28b9b4;
      }
      switch(uVar7) {
      case 0x2b:
        goto FUN_0c28bb0c;
      case 0x46:
        puVar3[0x13] = 4;
        break;
      case 0x52:
        puVar3[0x13] = 3;
        break;
      case 0x54:
        puVar3[0xb] = 1;
        break;
      case 0x61:
        puVar3[4] = 1;
        break;
      case 0x65:
        bVar1 = true;
        break;
      case 0x66:
        puVar3[0x13] = 1;
        break;
      case 0x68:
        puVar3[0x13] = 2;
        break;
      case 0x72:
        puVar3[4] = 0x1c4f;
        break;
      case 0x77:
        goto FUN_0c28bb1c;
      case 0x78:
        bVar2 = true;
      }
FUN_0c28b9b4:
      param_3 = param_3 + 1;
      uVar7 = (uint)*param_3;
    } while (uVar7 != 0);
    goto LAB_0c28bb2c;
  }
FUN_0c28bb0c:
  FUN_0ca57f88(puVar3);
  return (undefined4 *)0x0;
FUN_0c28bb1c:
  puVar3[4] = 0x79b1;
  param_3 = param_3 + 1;
  uVar7 = (uint)*param_3;
  if (uVar7 == 0) goto LAB_0c28bb2c;
  goto LAB_0c28b9be;
LAB_0c28bb2c:
  if (puVar3[4] == 0) goto FUN_0c28bb0c;
  if (puVar3[4] == 0x1c4f) {
    if (puVar3[0xb] != 0) goto FUN_0c28bb0c;
    puVar3[0xb] = 1;
  }
  iVar4 = func_0x0c5975d8(param_1);
  iVar5 = FUN_0ca57fd4(iVar4 + 1);
  puVar3[6] = iVar5;
  if (iVar5 == 0) goto FUN_0c28bb0c;
  FUN_0ca46938(iVar5,iVar4 + 1,0x2cbe8de4,param_1);
  iVar4 = puVar3[4];
  uVar7 = 0x2001;
  if (bVar1) {
    uVar8 = 0x2400;
    uVar7 = 0x2401;
  }
  else {
    uVar8 = 0x2000;
  }
  if (iVar4 == 0x1c4f) {
    if (param_2 < 0) goto LAB_0c28bc64;
    puVar3[5] = param_2;
LAB_0c28bc28:
    lVar9 = FUN_0ca27eb8(param_2,1,0,0,1);
    *(longlong *)(puVar3 + 0xe) = lVar9;
    if (lVar9 == -1) {
      iVar4 = puVar3[4];
      puVar3[0xe] = 0;
      puVar3[0xf] = 0;
    }
    else {
      iVar4 = puVar3[4];
    }
    *puVar3 = 0;
    if (iVar4 == 0x1c4f) {
      puVar3[0xc] = 0;
      puVar3[0x10] = 0;
      puVar3[0x11] = 0;
      goto LAB_0c28bbb0;
    }
  }
  else {
    if (bVar2) {
      uVar6 = 0x2e;
      uVar7 = 0x1e;
    }
    else {
      uVar6 = 0x26;
      uVar7 = 0x16;
    }
    if (iVar4 == 0x79b1) {
      if (param_2 < 0) {
        uVar7 = uVar6 | uVar8;
        goto LAB_0c28bc64;
      }
      puVar3[5] = param_2;
LAB_0c28bba8:
      *puVar3 = 0;
    }
    else {
      if (param_2 < 0) {
        uVar7 = uVar7 | uVar8;
LAB_0c28bc64:
        param_2 = FUN_0ca284b8(param_1,uVar7,0x1b6);
        puVar3[5] = param_2;
        if (param_2 == -1) {
          FUN_0ca57f88(puVar3[6]);
          FUN_0ca57f88(puVar3);
          return (undefined4 *)0x0;
        }
        if (puVar3[4] != 1) {
          if (puVar3[4] == 0x1c4f) goto LAB_0c28bc28;
          goto LAB_0c28bba8;
        }
      }
      else {
        puVar3[5] = param_2;
        if (iVar4 != 1) goto LAB_0c28bba8;
      }
      FUN_0ca27eb8(param_2,2,0,0,2);
      puVar3[4] = 0x79b1;
      *puVar3 = 0;
    }
  }
  puVar3[0x14] = 0;
LAB_0c28bbb0:
  puVar3[0x18] = 0;
  if (puVar3[0x1a] != 0) {
    if (puVar3[0x19] != -4) {
      FUN_0ca57f88();
    }
    puVar3[0x1a] = 0;
  }
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[0x19] = 0;
  puVar3[0x1c] = 0;
  return puVar3;
}


