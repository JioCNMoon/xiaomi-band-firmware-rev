// FUN_0c10175e @ 0xc10175e  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c101746) */

int FUN_0c10175e(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  short unaff_r10;
  short unaff_r11;
  
code_r0x0c10175e:
  uVar2 = *(uint *)(unaff_r5 + 0x4c);
  *(uint *)(unaff_r7 + 0x20) =
       (*(uint *)(unaff_r5 + 0x48) ^ *(uint *)(unaff_r7 + 0x20)) & 0xfffffc00;
  *(uint *)(unaff_r7 + 0x24) = *(uint *)(unaff_r7 + 0x24) ^ uVar2;
  *(uint *)(unaff_r7 + 0x28) = *(uint *)(unaff_r7 + 0x28) ^ *(uint *)(unaff_r5 + 0x50);
  iVar1 = FUN_0c0ff09c();
  if (iVar1 == 0) {
    iVar4 = unaff_r9;
    if ((*(int *)(unaff_r7 + 0x24) == 0 && *(int *)(unaff_r7 + 0x20) == 0) &&
        *(int *)(unaff_r7 + 0x28) == 0) {
LAB_0c101796:
      iVar1 = FUN_0c0fe990();
      if (iVar1 == 0) {
        uVar3 = *(uint *)(unaff_r7 + 0x34);
        uVar2 = *(uint *)(*(int *)(unaff_r5 + 0x68) + 0x18);
        if (uVar3 != uVar2 * (uVar3 / uVar2)) {
          FUN_0c124180(0x2cb25a00,0x7e7,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        iVar1 = *(int *)(unaff_r7 + 0x38);
        unaff_r4[3] = uVar3;
        unaff_r4[4] = iVar1;
        iVar1 = *unaff_r4;
        *(short *)(unaff_r4 + 5) = unaff_r11 - unaff_r10;
        *unaff_r4 = unaff_r4[1];
        unaff_r4[1] = iVar1;
        *(undefined4 *)(unaff_r5 + 0x48) = 0;
        *(undefined4 *)(unaff_r5 + 0x4c) = 0;
        *(undefined4 *)(unaff_r5 + 0x50) = 0;
        if (unaff_r8 == 0) {
          *(undefined4 *)(unaff_r5 + 0x3c) = *(undefined4 *)(unaff_r5 + 0x30);
          *(undefined4 *)(unaff_r5 + 0x40) = *(undefined4 *)(unaff_r5 + 0x34);
          *(undefined4 *)(unaff_r5 + 0x44) = *(undefined4 *)(unaff_r5 + 0x38);
          return 0;
        }
        return unaff_r8;
      }
    }
    else {
      if (*(uint *)(unaff_r7 + 0x44) < *(int *)(unaff_r7 + 0x34) + 0x10U) {
        return -0x1c;
      }
      uVar2 = *(uint *)(unaff_r7 + 0x38) ^ 0x7ffffc00;
      *(uint *)(unaff_r7 + 0x14) =
           (*(uint *)(unaff_r7 + 0x38) ^ 0x7ffffc0c) << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 |
           (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
      iVar1 = FUN_0c0fe878();
      if ((iVar1 == 0) && (iVar1 = FUN_0c0fe878(), iVar1 == 0)) {
        *(undefined4 *)(unaff_r7 + 0x38) = 0x7ffffc0c;
        goto LAB_0c101796;
      }
    }
LAB_0c101616:
    if (iVar1 == -0x54) {
LAB_0c10163e:
      *(undefined4 *)(unaff_r5 + 0x10) = 0xffffffff;
      if (((*unaff_r4 == 0) || ((uint)unaff_r4[1] < 2)) || (*unaff_r4 == 1)) {
        FUN_0c130d20(4,0x2cb25a90,0x2ccbf360);
        return -0x1c;
      }
      iVar1 = FUN_0c100c5c();
      if (iVar1 != 0) {
        if (iVar1 != -0x1c) {
          return iVar1;
        }
        if (iVar4 == 0) {
          return -0x1c;
        }
      }
      unaff_r9 = 0;
      unaff_r8 = 1;
      uVar2 = unaff_r4[1];
      iVar1 = *(int *)(unaff_r5 + 0x68);
      *(undefined4 *)(unaff_r7 + 0x38) = 0xffffffff;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0xffffffff;
      iVar4 = *(int *)(iVar1 + 0x48);
      *(uint *)(unaff_r7 + 0x30) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      if (iVar4 == 0) {
        iVar4 = *(int *)(iVar1 + 0x1c);
      }
      *(int *)(unaff_r7 + 0x44) = iVar4 + -8;
      if (*(uint *)(iVar1 + 0x20) <= uVar2) {
        FUN_0c124180(0x2cb25a00,0x114,0);
LAB_0c10181e:
        iVar1 = FUN_0c124180(0x2cb25a00,0x116,0);
        goto LAB_0c10182a;
      }
      iVar1 = (**(code **)(iVar1 + 0xc))();
      if (0 < iVar1) goto LAB_0c10181e;
      iVar4 = 0;
      if ((iVar1 == 0) && (iVar1 = FUN_0c0fe878(), iVar4 = unaff_r9, iVar1 == 0)) {
        *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x30;
        *(int *)(unaff_r7 + 0x18) = unaff_r5;
        iVar1 = FUN_0c0fed3c();
        if (iVar1 != 0) goto LAB_0c10182a;
        if ((unaff_r4[6] != -1) && (unaff_r4[7] != -1)) goto code_r0x0c1016e2;
        iVar1 = unaff_r7 + 0x20;
        *(int *)(unaff_r7 + 8) = iVar1;
        goto LAB_0c101738;
      }
      goto LAB_0c101616;
    }
  }
  return iVar1;
code_r0x0c1016e2:
  iVar4 = 0;
  if (*(int *)(unaff_r7 + 0x34) + 0xcU <= *(uint *)(unaff_r7 + 0x44)) {
    uVar2 = (*(byte *)((int)unaff_r4 + 0x17) + 0x600) * 0x100000 | 0xffc08;
    *(uint *)(unaff_r7 + 4) = uVar2;
    uVar2 = *(uint *)(unaff_r7 + 0x38) ^ uVar2;
    *(uint *)(unaff_r7 + 0x20) =
         uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
    *(int *)(unaff_r7 + 8) = unaff_r7 + 0x20;
    iVar1 = FUN_0c0fe878();
    if ((iVar1 == 0) && (iVar1 = FUN_0c0fe878(), iVar1 == 0)) {
      iVar1 = *(int *)(unaff_r7 + 8);
      *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 4);
LAB_0c101738:
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      goto code_r0x0c10175e;
    }
LAB_0c10182a:
    iVar4 = unaff_r9;
    if ((iVar1 != -0x54) && (iVar1 != -0x1c)) {
      return iVar1;
    }
  }
  goto LAB_0c10163e;
}


