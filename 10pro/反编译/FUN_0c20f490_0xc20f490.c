// FUN_0c20f490 @ 0xc20f490  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c20f490(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  ulonglong uVar5;
  int iStack00000000;
  
code_r0x0c20f490:
  iStack00000000 = unaff_r7[0xb];
  iVar3 = FUN_0c2076d4();
joined_r0x0c20f4a4:
  do {
    if (iVar3 != 0) {
FUN_0c20f05c:
      FUN_0c1b952c();
      FUN_0c1b8534();
LAB_0c20f06e:
      if (unaff_r9 != (int *)0x0) {
LAB_0c20f074:
        FUN_0c1ba660();
      }
      return;
    }
    iVar3 = unaff_r7[10];
    while( true ) {
      if (iVar3 == -0x56) {
        iVar3 = unaff_r7[0x16];
        if (unaff_r7[0x17] == 0) {
          iVar4 = iVar3 + 0x100;
          if (*(int *)(iVar3 + 0x11c) == unaff_r7[7]) {
            *unaff_r7 = (int)(unaff_r7 + 5);
          }
          else {
            FUN_0c21a21c(iVar4,0xc0);
            unaff_r7[5] = unaff_r7[7];
            *unaff_r7 = (int)(unaff_r7 + 5);
            FUN_0c21a158(iVar4,unaff_r7 + 5,4);
            *(int *)(iVar3 + 0x11c) = unaff_r7[7];
          }
          *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
          FUN_0c21a21c(iVar4,0x58);
          *(short *)(unaff_r7 + 5) = (short)*(undefined4 *)(unaff_r8 + 0xa4);
          FUN_0c21a158(unaff_r7[0x16] + 0x100,*unaff_r7,2);
          iVar3 = unaff_r7[0x16];
          iVar4 = iVar3 + 0x100;
          if (*(int *)(iVar3 + 0x11c) != unaff_r7[7]) {
            FUN_0c21a21c(iVar4,0xc0);
            unaff_r7[5] = unaff_r7[7];
            FUN_0c21a158(iVar4,*unaff_r7,4);
            *(int *)(iVar3 + 0x11c) = unaff_r7[7];
          }
          *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
          FUN_0c21a21c(iVar4,0x28);
        }
        else {
          iVar4 = iVar3 + 0x100;
          if (*(int *)(iVar3 + 0x11c) != unaff_r7[7]) {
            FUN_0c21a21c(iVar4,0xc0);
            unaff_r7[5] = unaff_r7[7];
            FUN_0c21a158(iVar4,unaff_r7 + 5,4);
            *(int *)(iVar3 + 0x11c) = unaff_r7[7];
          }
          *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
          FUN_0c21a21c(iVar4,0x29);
        }
        uVar5 = FUN_0c1eddc8();
        iVar3 = (int)(uVar5 >> 0x20);
        piVar2 = (int *)uVar5;
        if (iVar3 == 6) goto LAB_0c20f06e;
        if (unaff_r9 == (int *)0x0) {
          if (unaff_r7[0x27] << 0x1a < 0) {
            return;
          }
          if (iVar3 + 2 == 0) {
            iStack00000000 = unaff_r7[1];
            FUN_0c1f7d38();
            iStack00000000 = unaff_r7[3];
            FUN_0c1c48b8();
            return;
          }
          if (iVar3 != -3) {
            if ((0xfffffff4ffffffff < uVar5) &&
               (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar3 + 2,piVar2);
            }
            ActResBP();
            return;
          }
        }
        else {
          *(ulonglong *)(unaff_r9 + 0x12) = uVar5;
          iVar3 = FUN_0c1d7cd4();
          if (iVar3 < 0) goto LAB_0c20f074;
          *unaff_r9 = *unaff_r9 + 1;
          if (unaff_r7[0x27] << 0x1a < 0) {
            return;
          }
        }
        FUN_0c1b8294();
        iVar3 = FUN_0c1e4218();
        if (((-1 < iVar3) && (iVar3 = FUN_0c1e8d40(), -1 < iVar3)) &&
           (FUN_0c1c4928(), extraout_r1 != 6)) {
          return;
        }
        iVar4 = *(int *)(*(int *)(unaff_r6 + 0xe4) + 4);
        iVar3 = *(int *)(unaff_r6 + 0xe4);
        while (iVar1 = iVar4, unaff_r6 + 0xe0 != iVar3) {
          if (*(char *)(iVar3 + 0x4f) == '\0') {
            FUN_0c1ba660();
            iVar4 = *(int *)(iVar1 + 4);
            iVar3 = iVar1;
          }
          else {
            iVar4 = *(int *)(iVar1 + 4);
            iVar3 = iVar1;
          }
        }
        return;
      }
      iVar4 = unaff_r7[0x16];
      if (iVar3 == -0x3b) goto code_r0x0c20f490;
      if (iVar3 == -0x7d) {
        if ((unaff_r7[0xe] != 0x87) || (*unaff_r7 = iVar4, unaff_r7[0xf] != 0)) goto LAB_0c20f050;
        unaff_r7[5] = unaff_r7[0x14];
        iVar3 = FUN_0c1b6560(unaff_r7 + 5,1);
        if (iVar3 == -0x3b) goto code_r0x0c20f490;
        iVar3 = unaff_r7[10];
        iVar4 = *unaff_r7;
      }
      if (iVar3 != -0x33) break;
      if (*(int *)(iVar4 + 0x194) == 0) goto LAB_0c20f050;
      iVar3 = FUN_0c20e904();
      if (iVar3 != 0) goto FUN_0c20f05c;
      iVar3 = unaff_r7[10];
    }
    if ((iVar3 == -0x31) && (*(int *)(iVar4 + 0x194) != 0)) {
      unaff_r7[5] = unaff_r7[0x14];
      iVar3 = FUN_0c1b6560(unaff_r7 + 5,0);
      if ((iVar3 != 0x28) && (iVar3 != 0x2e)) {
        iVar3 = FUN_0c2055e0();
        goto joined_r0x0c20f4a4;
      }
    }
LAB_0c20f050:
    iVar3 = FUN_0c205a08();
  } while( true );
}


