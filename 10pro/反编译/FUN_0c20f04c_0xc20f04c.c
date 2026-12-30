// FUN_0c20f04c @ 0xc20f04c  (thumb)

void FUN_0c20f04c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int extraout_r1;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int iVar4;
  char in_ZR;
  ulonglong uVar5;
  
code_r0x0c20f04c:
  if ((in_ZR != '\0') && (*unaff_r7 = param_3, unaff_r7[0xf] == 0)) {
    unaff_r7[5] = unaff_r7[0x14];
    iVar2 = FUN_0c1b6560(unaff_r7 + 5,1);
    if (iVar2 == -0x3b) goto LAB_0c20f48e;
    iVar2 = unaff_r7[10];
    param_3 = *unaff_r7;
    goto LAB_0c20effe;
  }
LAB_0c20f050:
  iVar2 = FUN_0c205a08();
joined_r0x0c20f05a:
  do {
    if (iVar2 != 0) {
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
    iVar2 = unaff_r7[10];
    while( true ) {
      if (iVar2 == -0x56) {
        iVar2 = unaff_r7[0x16];
        if (unaff_r7[0x17] == 0) {
          iVar4 = iVar2 + 0x100;
          if (*(int *)(iVar2 + 0x11c) == unaff_r7[7]) {
            *unaff_r7 = (int)(unaff_r7 + 5);
          }
          else {
            FUN_0c21a21c(iVar4,0xc0);
            unaff_r7[5] = unaff_r7[7];
            *unaff_r7 = (int)(unaff_r7 + 5);
            FUN_0c21a158(iVar4,unaff_r7 + 5,4);
            *(int *)(iVar2 + 0x11c) = unaff_r7[7];
          }
          *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
          FUN_0c21a21c(iVar4,0x58);
          *(short *)(unaff_r7 + 5) = (short)*(undefined4 *)(unaff_r8 + 0xa4);
          FUN_0c21a158(unaff_r7[0x16] + 0x100,*unaff_r7,2);
          iVar2 = unaff_r7[0x16];
          iVar4 = iVar2 + 0x100;
          if (*(int *)(iVar2 + 0x11c) != unaff_r7[7]) {
            FUN_0c21a21c(iVar4,0xc0);
            unaff_r7[5] = unaff_r7[7];
            FUN_0c21a158(iVar4,*unaff_r7,4);
            *(int *)(iVar2 + 0x11c) = unaff_r7[7];
          }
          *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
          FUN_0c21a21c(iVar4,0x28);
        }
        else {
          iVar4 = iVar2 + 0x100;
          if (*(int *)(iVar2 + 0x11c) != unaff_r7[7]) {
            FUN_0c21a21c(iVar4,0xc0);
            unaff_r7[5] = unaff_r7[7];
            FUN_0c21a158(iVar4,unaff_r7 + 5,4);
            *(int *)(iVar2 + 0x11c) = unaff_r7[7];
          }
          *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
          FUN_0c21a21c(iVar4,0x29);
        }
        uVar5 = FUN_0c1eddc8();
        iVar2 = (int)(uVar5 >> 0x20);
        piVar3 = (int *)uVar5;
        if (iVar2 == 6) goto LAB_0c20f06e;
        if (unaff_r9 == (int *)0x0) {
          if (unaff_r7[0x27] << 0x1a < 0) {
            return;
          }
          if (iVar2 + 2 == 0) {
            FUN_0c1f7d38();
            FUN_0c1c48b8();
            return;
          }
          if (iVar2 != -3) {
            if ((0xfffffff4ffffffff < uVar5) &&
               (iVar4 = *piVar3, *piVar3 = iVar4 + -1, iVar4 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar2 + 2,piVar3);
            }
            ActResBP();
            return;
          }
        }
        else {
          *(ulonglong *)(unaff_r9 + 0x12) = uVar5;
          iVar2 = FUN_0c1d7cd4();
          if (iVar2 < 0) goto LAB_0c20f074;
          *unaff_r9 = *unaff_r9 + 1;
          if (unaff_r7[0x27] << 0x1a < 0) {
            return;
          }
        }
        FUN_0c1b8294();
        iVar2 = FUN_0c1e4218();
        if (((-1 < iVar2) && (iVar2 = FUN_0c1e8d40(), -1 < iVar2)) &&
           (FUN_0c1c4928(), extraout_r1 != 6)) {
          return;
        }
        iVar4 = *(int *)(*(int *)(unaff_r6 + 0xe4) + 4);
        iVar2 = *(int *)(unaff_r6 + 0xe4);
        while (iVar1 = iVar4, unaff_r6 + 0xe0 != iVar2) {
          if (*(char *)(iVar2 + 0x4f) == '\0') {
            FUN_0c1ba660();
            iVar4 = *(int *)(iVar1 + 4);
            iVar2 = iVar1;
          }
          else {
            iVar4 = *(int *)(iVar1 + 4);
            iVar2 = iVar1;
          }
        }
        return;
      }
      param_3 = unaff_r7[0x16];
      if (iVar2 == -0x3b) goto LAB_0c20f48e;
      if (iVar2 == -0x7d) {
        in_ZR = unaff_r7[0xe] == 0x87;
        goto code_r0x0c20f04c;
      }
LAB_0c20effe:
      if (iVar2 != -0x33) break;
      if (*(int *)(param_3 + 0x194) == 0) goto LAB_0c20f050;
      iVar2 = FUN_0c20e904();
      if (iVar2 != 0) goto FUN_0c20f05c;
      iVar2 = unaff_r7[10];
    }
    if ((iVar2 != -0x31) || (*(int *)(param_3 + 0x194) == 0)) goto LAB_0c20f050;
    unaff_r7[5] = unaff_r7[0x14];
    iVar2 = FUN_0c1b6560(unaff_r7 + 5,0);
    if ((iVar2 == 0x28) || (iVar2 == 0x2e)) goto LAB_0c20f050;
    iVar2 = FUN_0c2055e0();
  } while( true );
LAB_0c20f48e:
  iVar2 = FUN_0c2076d4();
  goto joined_r0x0c20f05a;
}


