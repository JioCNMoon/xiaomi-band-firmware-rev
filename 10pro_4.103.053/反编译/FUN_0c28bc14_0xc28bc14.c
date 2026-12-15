// FUN_0c28bc14 @ 0xc28bc14  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c28bb8e) */
/* WARNING: Removing unreachable block (ram,0x0c28bb92) */

undefined4 * FUN_0c28bc14(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_r4;
  int unaff_r8;
  byte *unaff_r10;
  longlong lVar5;
  
code_r0x0c28bc14:
FUN_0c28b9b4:
  unaff_r10 = unaff_r10 + 1;
  bVar1 = *unaff_r10;
  do {
    uVar2 = (uint)bVar1;
    if (uVar2 == 0) {
      if (unaff_r4[4] == 0) {
FUN_0c28bb0c:
        FUN_0ca57f88();
        return (undefined4 *)0x0;
      }
      if (unaff_r4[4] == 0x1c4f) {
        if (unaff_r4[0xb] != 0) goto FUN_0c28bb0c;
        unaff_r4[0xb] = 1;
      }
      iVar3 = func_0x0c5975d8();
      iVar4 = FUN_0ca57fd4(iVar3 + 1);
      unaff_r4[6] = iVar4;
      if (iVar4 == 0) goto FUN_0c28bb0c;
      FUN_0ca46938(iVar4,iVar3 + 1,0x2cbe8de4);
      iVar3 = unaff_r4[4];
      if (iVar3 == 0x1c4f) {
        if (unaff_r8 < 0) goto LAB_0c28bc64;
        unaff_r4[5] = unaff_r8;
LAB_0c28bc28:
        lVar5 = FUN_0ca27eb8(unaff_r8,1,0,0);
        *(longlong *)(unaff_r4 + 0xe) = lVar5;
        if (lVar5 == -1) {
          iVar3 = unaff_r4[4];
          unaff_r4[0xe] = 0;
          unaff_r4[0xf] = 0;
        }
        else {
          iVar3 = unaff_r4[4];
        }
        *unaff_r4 = 0;
        if (iVar3 == 0x1c4f) {
          unaff_r4[0xc] = 0;
          unaff_r4[0x10] = 0;
          unaff_r4[0x11] = 0;
          goto LAB_0c28bbb0;
        }
      }
      else if (iVar3 == 0x79b1) {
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
          if (iVar3 != 1) goto LAB_0c28bba8;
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
    if ((uVar2 - 0x30 & 0xff) < 10) {
      unaff_r4[0x12] = uVar2 - 0x30;
      goto FUN_0c28b9b4;
    }
    switch(uVar2) {
    case 0x2b:
      goto FUN_0c28bb0c;
    default:
      goto FUN_0c28b9b4;
    case 0x46:
      unaff_r4[0x13] = 4;
      goto FUN_0c28b9b4;
    case 0x52:
      unaff_r4[0x13] = 3;
      goto FUN_0c28b9b4;
    case 0x54:
      unaff_r4[0xb] = 1;
      goto FUN_0c28b9b4;
    case 0x61:
      unaff_r4[4] = 1;
      goto FUN_0c28b9b4;
    case 0x65:
      goto FUN_0c28b9b4;
    case 0x66:
      unaff_r4[0x13] = 1;
      goto FUN_0c28b9b4;
    case 0x68:
      unaff_r4[0x13] = 2;
      goto FUN_0c28b9b4;
    case 0x72:
      unaff_r4[4] = 0x1c4f;
      goto FUN_0c28b9b4;
    case 0x77:
      unaff_r4[4] = 0x79b1;
      unaff_r10 = unaff_r10 + 1;
      bVar1 = *unaff_r10;
      break;
    case 0x78:
      goto code_r0x0c28bc14;
    }
  } while( true );
}


