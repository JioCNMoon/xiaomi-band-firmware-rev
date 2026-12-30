// FUN_0c55d348 @ 0xc55d348  (thumb)

void FUN_0c55d348(void)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int in_r12;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  int iStack0000000c;
  uint uStack00000010;
  uint uStack00000014;
  uint uStack00000018;
  
  uVar5 = in_r12 * unaff_r8[2] + *unaff_r8 + unaff_r8[1] * 0x3c;
  uStack00000018 = iRam2011ce10;
  uStack00000014 = iRam2011ce0c;
  uStack00000010 = iRam2011ce08;
  uStack00000000 = unaff_r7[2] - uVar5;
  uStack00000004 = (unaff_r7[3] - ((int)uVar5 >> 0x1f)) - (uint)((uint)unaff_r7[2] < uVar5);
  uStack00000008 = *(int *)(unaff_r4 + 0x174);
  unaff_r7[2] = uStack00000000;
  unaff_r7[3] = uStack00000004;
  iStack0000000c = (int)uStack00000008 >> 0x1f;
  FUN_0c130d20(6,0x2cbd6600,0x2cbd6454,0x2cd36cf8);
  *(char *)(unaff_r4 + 0x168) = (char)unaff_r9;
  unaff_r7[1] = unaff_r4;
  do {
    iStack0000000c = *(undefined4 *)(unaff_r4 + 0x124);
    uStack00000008 = (uint)*(byte *)(unaff_r4 + 0x128);
    uStack00000004 = (uint)*(byte *)(unaff_r4 + 0x129);
    uStack00000000 = unaff_r9;
    FUN_0c130d20(6,0x2cbd6694,0x2cbd6688,0x2cd36cf8);
    iVar3 = iRam2011ce10;
    iVar2 = iRam2011ce0c;
    uStack00000008 = iRam2011ce08;
    if (*(char *)(unaff_r4 + 0x129) != '\0') {
      uVar5 = (uint)*(byte *)(unaff_r4 + 0x128);
      if (uVar5 == 1) {
        uVar1 = (uint)bRam2011ce14;
        if (uVar1 != 0) {
          *unaff_r7 = iRam2011ce08;
          goto LAB_0c55d400;
        }
      }
      else if (uVar5 == 2) {
        uVar1 = (uint)bRam2011ce15;
        if (uVar1 != 0) {
          *unaff_r7 = iRam2011ce0c;
          uStack00000008 = iVar2;
          goto LAB_0c55d400;
        }
      }
      else if ((uVar5 == 3) && (uVar1 = (uint)bRam2011ce16, uVar1 != 0)) {
        *unaff_r7 = iRam2011ce10;
        uStack00000008 = iVar3;
LAB_0c55d400:
        iStack0000000c = 0;
        uStack00000000 = uVar5;
        uStack00000004 = uVar1;
        FUN_0c130d20(6,0x2cbd66d0,0x2cbd6454,0x2cd36cf8);
        iVar2 = (*(int *)(unaff_r4 + 0x124) + -0x2d) - uVar1;
        if (-1 < iVar2) {
          if (unaff_r7[3] == 0 && unaff_r7[2] == *unaff_r7) {
            FUN_0c130d20(6,0x2cbd6710,0x2cbd6454,0x2cd36cf8);
          }
          else {
            uStack00000000 =
                 (iVar2 * 0x15180 + 72000) - (unaff_r8[2] * 0xe10 + *unaff_r8 + unaff_r8[1] * 0x3c);
            if (((int)uStack00000000 <= *(int *)(unaff_r7[1] + 0x174)) ||
               (*(int *)(unaff_r7[1] + 0x174) == 0)) {
              uVar4 = 1;
              if ((int)uStack00000000 < 0) {
                uStack00000000 = 1;
              }
              iVar3 = unaff_r7[1];
              *(uint *)(iVar3 + 0x16c) = uVar5;
              *(int *)(iVar3 + 0x170) = iVar2;
              *(uint *)(iVar3 + 0x178) = uVar1;
              *(undefined1 *)(iVar3 + 0x168) = 1;
              *(uint *)(iVar3 + 0x174) = uStack00000000;
              goto LAB_0c55d482;
            }
            FUN_0c130d20(6,0x2cbd673c,0x2cbd6454,0x2cd36cf8);
          }
        }
      }
    }
    unaff_r9 = unaff_r9 + 1;
    unaff_r4 = unaff_r4 + 0x1c;
    if (unaff_r9 == 3) {
      iVar2 = unaff_r7[1];
      uVar4 = (uint)*(byte *)(iVar2 + 0x168);
      uStack00000000 = *(int *)(iVar2 + 0x174);
      uVar1 = *(uint *)(iVar2 + 0x178);
      uVar5 = *(uint *)(iVar2 + 0x16c);
      iVar2 = *(int *)(iVar2 + 0x170);
LAB_0c55d482:
      uStack00000018 = (uint)bRam2011ce21;
      uStack00000014 = (uint)bRam2011ce20;
      uStack00000004 = uStack00000000;
      uStack00000000 = uVar4;
      uStack00000008 = uVar1;
      iStack0000000c = iVar2;
      uStack00000010 = uVar5;
      FUN_0c130d20(6,0x2cbd6774,0x2cbd6454,0x2cd36cf8);
      return;
    }
  } while( true );
}


