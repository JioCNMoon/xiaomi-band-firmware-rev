// FUN_0c28bb1c @ 0xc28bb1c  (thumb)

undefined4 * FUN_0c28bb1c(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_r4;
  int unaff_r8;
  byte *unaff_r10;
  longlong lVar4;
  
code_r0x0c28bb1c:
  unaff_r4[4] = 0x79b1;
  unaff_r10 = unaff_r10 + 1;
  uVar3 = (uint)*unaff_r10;
  if (uVar3 != 0) {
    do {
      if ((uVar3 - 0x30 & 0xff) < 10) {
        unaff_r4[0x12] = uVar3 - 0x30;
      }
      else {
        switch(uVar3) {
        case 0x2b:
          goto FUN_0c28bb0c;
        case 0x46:
          unaff_r4[0x13] = 4;
          break;
        case 0x52:
          unaff_r4[0x13] = 3;
          break;
        case 0x54:
          unaff_r4[0xb] = 1;
          break;
        case 0x61:
          unaff_r4[4] = 1;
          break;
        case 0x65:
          break;
        case 0x66:
          unaff_r4[0x13] = 1;
          break;
        case 0x68:
          unaff_r4[0x13] = 2;
          break;
        case 0x72:
          unaff_r4[4] = 0x1c4f;
          break;
        case 0x77:
          goto code_r0x0c28bb1c;
        case 0x78:
        }
      }
      unaff_r10 = unaff_r10 + 1;
      uVar3 = (uint)*unaff_r10;
      if (uVar3 == 0) break;
    } while( true );
  }
  if (unaff_r4[4] == 0) {
FUN_0c28bb0c:
    FUN_0ca57f88();
    return (undefined4 *)0x0;
  }
  if (unaff_r4[4] == 0x1c4f) {
    if (unaff_r4[0xb] != 0) goto FUN_0c28bb0c;
    unaff_r4[0xb] = 1;
  }
  iVar1 = func_0x0c5975d8();
  iVar2 = FUN_0ca57fd4(iVar1 + 1);
  unaff_r4[6] = iVar2;
  if (iVar2 == 0) goto FUN_0c28bb0c;
  FUN_0ca46938(iVar2,iVar1 + 1,0x2cbe8de4);
  iVar1 = unaff_r4[4];
  if (iVar1 == 0x1c4f) {
    if (unaff_r8 < 0) goto LAB_0c28bc64;
    unaff_r4[5] = unaff_r8;
LAB_0c28bc28:
    lVar4 = FUN_0ca27eb8(unaff_r8,1,0,0);
    *(longlong *)(unaff_r4 + 0xe) = lVar4;
    if (lVar4 == -1) {
      iVar1 = unaff_r4[4];
      unaff_r4[0xe] = 0;
      unaff_r4[0xf] = 0;
    }
    else {
      iVar1 = unaff_r4[4];
    }
    *unaff_r4 = 0;
    if (iVar1 == 0x1c4f) {
      unaff_r4[0xc] = 0;
      unaff_r4[0x10] = 0;
      unaff_r4[0x11] = 0;
      goto LAB_0c28bbb0;
    }
  }
  else if (iVar1 == 0x79b1) {
    if (unaff_r8 < 0) goto LAB_0c28bc64;
    unaff_r4[5] = unaff_r8;
LAB_0c28bba8:
    *unaff_r4 = 0;
  }
  else {
    if (unaff_r8 < 0) {
LAB_0c28bc64:
      unaff_r8 = FUN_0ca284b8();
      unaff_r4[5] = unaff_r8;
      if (unaff_r8 == -1) {
        FUN_0ca57f88(unaff_r4[6]);
        FUN_0ca57f88();
        return (undefined4 *)0x0;
      }
      if (unaff_r4[4] != 1) {
        if (unaff_r4[4] == 0x1c4f) goto LAB_0c28bc28;
        goto LAB_0c28bba8;
      }
    }
    else {
      unaff_r4[5] = unaff_r8;
      if (iVar1 != 1) goto LAB_0c28bba8;
    }
    FUN_0ca27eb8(unaff_r8,2,0,0);
    unaff_r4[4] = 0x79b1;
    *unaff_r4 = 0;
  }
  unaff_r4[0x14] = 0;
LAB_0c28bbb0:
  unaff_r4[0x18] = 0;
  if (unaff_r4[0x1a] != 0) {
    if (unaff_r4[0x19] != -4) {
      FUN_0ca57f88();
    }
    unaff_r4[0x1a] = 0;
  }
  unaff_r4[2] = 0;
  unaff_r4[3] = 0;
  unaff_r4[0x19] = 0;
  unaff_r4[0x1c] = 0;
  return unaff_r4;
}


