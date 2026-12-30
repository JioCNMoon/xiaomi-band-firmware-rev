// FUN_0c5e2274 @ 0xc5e2274  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5e2274(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint unaff_r4;
  uint uVar4;
  int unaff_r5;
  int *unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  
  uVar4 = unaff_r4 | unaff_r7;
  *(undefined1 *)((int)unaff_r6 + 6) = 0x12;
  *(undefined2 *)(uVar4 + 0x2c) = 0x12;
  *(short *)(uVar4 + 0x24) = (short)uVar4;
  uRam00000040 = 0x12;
  *(undefined2 *)(uVar4 + 0x2a) = 0x12;
  uRam0000003e = 0x12;
  uRam00000044 = 0x12;
  *(undefined2 *)(uVar4 + 0x30) = 0x12;
  uRam00000042 = 0x12;
  *(undefined2 *)(uVar4 + 0x2e) = 0x12;
  iVar2 = 0x12;
LAB_0c5e22b4:
  *(undefined4 *)(iVar2 * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = unaff_r10;
  uRam20124354 = unaff_r10;
  FUN_0c5e1520();
LAB_0c5e222a:
  iVar2 = unaff_r6[1] + unaff_r8;
  if (*(int *)(unaff_r6[1] + unaff_r8) == 6) goto LAB_0c5e1fac;
LAB_0c5e1fc4:
  iVar3 = *unaff_r6;
  unaff_r5 = unaff_r5 + 1;
  if (iVar3 <= unaff_r5) {
    return;
  }
  do {
    unaff_r8 = unaff_r5 * 0x20;
    iVar2 = unaff_r6[1] + unaff_r5 * 0x20;
    if (*(int *)(unaff_r6[1] + unaff_r8) == 6) {
      unaff_r10 = FUN_0c67e40c(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
      iVar3 = *(int *)(iVar2 + 4);
      if (iVar3 == 2) {
        if (*(int *)(iVar2 + 8) == 1) {
          FUN_0c130d20(6,0x2cbf8580,0x2cbf71b0,0x2cd42cf4);
          pcVar1 = _FUN_0c5e2274;
          FUN_0c130d20(6,0x2cbf84a4,0x2cbf71b0,0x2cd42d00);
          if ((-1 < *piRam20124338) && (uRam20124348 = unaff_r10, *pcVar1 == '\0')) {
            *(undefined4 *)(*piRam20124338 * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = unaff_r10;
            FUN_0c5e1520();
          }
          iVar2 = unaff_r6[1] + unaff_r8;
          if (*(int *)(unaff_r6[1] + unaff_r8) == 6) {
            iVar3 = *(int *)(iVar2 + 4);
            goto LAB_0c5e1f96;
          }
          goto LAB_0c5e1fc4;
        }
      }
      else {
LAB_0c5e1f96:
        pcVar1 = _FUN_0c5e2274;
        if (iVar3 == 3) {
          if (*(int *)(iVar2 + 8) != 1) goto LAB_0c5e1fa4;
          FUN_0c130d20(6,0x2cbf85a0,0x2cbf71b0,0x2cd42cf4);
          FUN_0c130d20(6,0x2cbf84a4,0x2cbf71b0,0x2cd42d00);
          if ((-1 < piRam20124338[1]) && (uRam2012434c = unaff_r10, *pcVar1 == '\0')) {
            *(undefined4 *)(piRam20124338[1] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = unaff_r10;
            FUN_0c5e1520();
          }
          iVar2 = unaff_r6[1] + unaff_r8;
          if (*(int *)(unaff_r6[1] + unaff_r8) != 6) goto LAB_0c5e1fc4;
          iVar3 = *(int *)(iVar2 + 4);
        }
        if ((iVar3 == 4) && (*(int *)(iVar2 + 8) == 1)) {
          FUN_0c130d20(6,0x2cbf85c0,0x2cbf71b0,0x2cd42cf4);
          pcVar1 = _FUN_0c5e2274;
          FUN_0c130d20(6,0x2cbf84a4,0x2cbf71b0,0x2cd42d00);
          if ((-1 < piRam20124338[2]) && (uRam20124350 = unaff_r10, *pcVar1 == '\0')) {
            *(undefined4 *)(piRam20124338[2] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = unaff_r10;
            FUN_0c5e1520();
          }
          iVar2 = unaff_r6[1] + unaff_r8;
          if (*(int *)(unaff_r6[1] + unaff_r8) != 6) goto LAB_0c5e1fc4;
        }
      }
LAB_0c5e1fa4:
      if (*(int *)(iVar2 + 4) == 6) {
        if (*(int *)(iVar2 + 8) == 1) {
          *(undefined4 *)(unaff_r7 + 4) = 6;
          FUN_0c130d20(6,0x2cbf85e0,0x2cbf71b0,0x2cd42cf4);
          pcVar1 = _FUN_0c5e2274;
          FUN_0c130d20(*(undefined4 *)(unaff_r7 + 4),0x2cbf84a4,0x2cbf71b0,0x2cd42d00);
          iVar2 = piRam20124338[3];
          if ((iVar2 < 0) || (uRam20124354 = unaff_r10, *pcVar1 != '\0')) goto LAB_0c5e222a;
          goto LAB_0c5e22b4;
        }
LAB_0c5e1fb4:
        if (*(int *)(iVar2 + 4) == 8) {
          if (*(int *)(iVar2 + 8) != 9) goto LAB_0c5e1fc4;
          FUN_0c130d20(6,0x2cbf8620,0x2cbf71b0,0x2cd42cf4);
          pcVar1 = _FUN_0c5e2274;
          FUN_0c130d20(6,0x2cbf84a4,0x2cbf71b0,0x2cd42d00);
          if ((-1 < piRam20124338[5]) && (uRam2012435c = unaff_r10, *pcVar1 == '\0')) {
            *(undefined4 *)(piRam20124338[5] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = unaff_r10;
            FUN_0c5e1520();
          }
          iVar2 = unaff_r6[1] + unaff_r8;
          if (*(int *)(unaff_r6[1] + unaff_r8) != 6) goto LAB_0c5e1fc4;
        }
      }
      else {
LAB_0c5e1fac:
        if (*(int *)(iVar2 + 4) != 5) goto LAB_0c5e1fb4;
        if (*(int *)(iVar2 + 8) == 1) {
          FUN_0c130d20(6,0x2cbf8600,0x2cbf71b0,0x2cd42cf4);
          pcVar1 = _FUN_0c5e2274;
          FUN_0c130d20(6,0x2cbf84a4,0x2cbf71b0,0x2cd42d00);
          if ((-1 < piRam20124338[4]) && (uRam20124358 = unaff_r10, *pcVar1 == '\0')) {
            *(undefined4 *)(piRam20124338[4] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = unaff_r10;
            FUN_0c5e1520();
          }
          iVar2 = unaff_r6[1] + unaff_r8;
          if (*(int *)(unaff_r6[1] + unaff_r8) == 6) goto LAB_0c5e1fb4;
          goto LAB_0c5e1fc4;
        }
      }
      if ((*(int *)(iVar2 + 4) != 10) || (*(int *)(iVar2 + 8) != 9)) goto LAB_0c5e1fc4;
      FUN_0c130d20(6,0x2cbf8640,0x2cbf71b0,0x2cd42cf4);
      pcVar1 = _FUN_0c5e2274;
      FUN_0c130d20(6,0x2cbf84a4,0x2cbf71b0,0x2cd42d00);
      if (piRam20124338[6] < 0) goto LAB_0c5e1fc4;
      uRam20124360 = unaff_r10;
      if (*pcVar1 == '\0') {
        *(undefined4 *)(piRam20124338[6] * 0x2c + *(int *)(iRam20124344 + 4) + 0xc) = unaff_r10;
        FUN_0c5e1520();
        iVar3 = *unaff_r6;
      }
      else {
        iVar3 = *unaff_r6;
      }
    }
    unaff_r5 = unaff_r5 + 1;
    if (iVar3 <= unaff_r5) {
      return;
    }
  } while( true );
}


