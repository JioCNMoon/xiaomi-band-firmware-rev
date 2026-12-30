// FUN_0c55d3a4 @ 0xc55d3a4  (thumb)

void FUN_0c55d3a4(void)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r5;
  uint uVar4;
  int unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  undefined1 unaff_r9;
  uint uVar5;
  int *unaff_r10;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  int iStack0000000c;
  
  *(undefined1 *)(unaff_r4 + 0x168) = unaff_r9;
  unaff_r7[1] = unaff_r4;
  do {
    iStack0000000c = *(undefined4 *)(unaff_r6 + 0x124);
    uStack00000008 = (uint)*(byte *)(unaff_r6 + 0x128);
    uStack00000004 = (uint)*(byte *)(unaff_r6 + 0x129);
    uStack00000000 = unaff_r5;
    FUN_0c130d20(6,0x2cbd6694,0x2cbd6688,0x2cd36cf8);
    if (*(char *)(unaff_r6 + 0x129) != '\0') {
      uVar5 = (uint)*(byte *)(unaff_r6 + 0x128);
      if (uVar5 == 1) {
        uVar1 = (uint)*(byte *)(unaff_r10 + 3);
        if (uVar1 != 0) {
          uStack00000008 = *unaff_r10;
          *unaff_r7 = uStack00000008;
          goto LAB_0c55d400;
        }
      }
      else if (uVar5 == 2) {
        uVar1 = (uint)*(byte *)((int)unaff_r10 + 0xd);
        if (uVar1 != 0) {
          uStack00000008 = unaff_r10[1];
          *unaff_r7 = uStack00000008;
          goto LAB_0c55d400;
        }
      }
      else if ((uVar5 == 3) && (uVar1 = (uint)*(byte *)((int)unaff_r10 + 0xe), uVar1 != 0)) {
        uStack00000008 = unaff_r10[2];
        *unaff_r7 = uStack00000008;
LAB_0c55d400:
        iStack0000000c = 0;
        uStack00000000 = uVar5;
        uStack00000004 = uVar1;
        FUN_0c130d20(6,0x2cbd66d0,0x2cbd6454,0x2cd36cf8);
        iVar2 = (*(int *)(unaff_r6 + 0x124) + -0x2d) - uVar1;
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
    unaff_r5 = unaff_r5 + 1;
    unaff_r6 = unaff_r6 + 0x1c;
    if (unaff_r5 == 3) {
      iVar2 = unaff_r7[1];
      uVar4 = (uint)*(byte *)(iVar2 + 0x168);
      uStack00000000 = *(int *)(iVar2 + 0x174);
      uVar1 = *(uint *)(iVar2 + 0x178);
      iVar2 = *(int *)(iVar2 + 0x170);
LAB_0c55d482:
      uStack00000004 = uStack00000000;
      uStack00000000 = uVar4;
      uStack00000008 = uVar1;
      iStack0000000c = iVar2;
      FUN_0c130d20(6,0x2cbd6774,0x2cbd6454,0x2cd36cf8);
      return;
    }
  } while( true );
}


