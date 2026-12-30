// FUN_0c55d2f8 @ 0xc55d2f8  (thumb)

void FUN_0c55d2f8(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  uint uStack_38;
  uint uStack_30;
  int iStack_2c;
  
  iVar2 = iRam2011ce2c;
  if (iRam2011ce2c != 0) {
    cVar1 = *(char *)(iRam2011ce2c + 2);
    *(undefined4 *)(iRam2011ce2c + 0x168) = 0;
    *(undefined4 *)(iVar2 + 0x16c) = 0;
    *(undefined4 *)(iVar2 + 0x170) = 0;
    *(undefined4 *)(iVar2 + 0x174) = 0;
    *(undefined4 *)(iVar2 + 0x178) = 0;
    if (cVar1 != '\0') {
      uStack_30 = 0;
      iStack_2c = 0;
      FUN_0c131664(&uStack_30);
      piVar3 = (int *)FUN_0c134990(&uStack_30);
      uVar9 = piVar3[2] * 0xe10 + *piVar3 + piVar3[1] * 0x3c;
      bVar12 = uStack_30 < uVar9;
      uStack_30 = uStack_30 - uVar9;
      iStack_2c = (iStack_2c - ((int)uVar9 >> 0x1f)) - (uint)bVar12;
      iVar8 = 0;
      uVar9 = uRam2011ce08;
      uVar17 = uRam2011ce0c;
      uVar18 = uRam2011ce10;
      FUN_0c130d20(6,0x2cbd6600,0x2cbd6454,0x2cd36cf8,uStack_30,iStack_2c,*(int *)(iVar2 + 0x174),
                   *(int *)(iVar2 + 0x174) >> 0x1f,uRam2011ce08,uRam2011ce0c,uRam2011ce10);
      *(undefined1 *)(iVar2 + 0x168) = 0;
      iVar10 = iVar2;
      do {
        FUN_0c130d20(6,0x2cbd6694,0x2cbd6688,0x2cd36cf8,iVar8,*(undefined1 *)(iVar10 + 0x129),
                     *(undefined1 *)(iVar10 + 0x128),*(undefined4 *)(iVar10 + 0x124),uVar9,uVar17,
                     uVar18);
        if (*(char *)(iVar10 + 0x129) != '\0') {
          uVar11 = (uint)*(byte *)(iVar10 + 0x128);
          if (uVar11 == 1) {
            uVar5 = (uint)bRam2011ce14;
            if (uVar5 != 0) {
              uStack_38 = uRam2011ce08;
              goto LAB_0c55d400;
            }
          }
          else if (uVar11 == 2) {
            uVar5 = (uint)bRam2011ce15;
            if (uVar5 != 0) {
              uStack_38 = uRam2011ce0c;
              goto LAB_0c55d400;
            }
          }
          else if ((uVar11 == 3) && (uVar5 = (uint)bRam2011ce16, uVar5 != 0)) {
            uStack_38 = uRam2011ce10;
LAB_0c55d400:
            uVar16 = 0;
            uVar13 = uVar11;
            uVar14 = uVar5;
            uVar15 = uStack_38;
            FUN_0c130d20(6,0x2cbd66d0,0x2cbd6454,0x2cd36cf8,uVar11,uVar5,uStack_38,0,uVar9,uVar17,
                         uVar18);
            iVar6 = (*(int *)(iVar10 + 0x124) + -0x2d) - uVar5;
            if (-1 < iVar6) {
              if (iStack_2c == 0 && uStack_30 == uStack_38) {
                FUN_0c130d20(6,0x2cbd6710,0x2cbd6454,0x2cd36cf8,uVar13,uVar14,uVar15,uVar16,uVar9,
                             uVar17,uVar18);
              }
              else {
                iVar4 = (iVar6 * 0x15180 + 72000) - (piVar3[2] * 0xe10 + *piVar3 + piVar3[1] * 0x3c)
                ;
                if ((iVar4 <= *(int *)(iVar2 + 0x174)) || (*(int *)(iVar2 + 0x174) == 0)) {
                  uVar7 = 1;
                  if (iVar4 < 0) {
                    iVar4 = 1;
                  }
                  *(uint *)(iVar2 + 0x16c) = uVar11;
                  *(int *)(iVar2 + 0x170) = iVar6;
                  *(uint *)(iVar2 + 0x178) = uVar5;
                  *(undefined1 *)(iVar2 + 0x168) = 1;
                  *(int *)(iVar2 + 0x174) = iVar4;
                  goto LAB_0c55d482;
                }
                FUN_0c130d20(6,0x2cbd673c,0x2cbd6454,0x2cd36cf8,iVar4,uVar14,uVar15,uVar16,uVar9,
                             uVar17,uVar18);
              }
            }
          }
        }
        iVar8 = iVar8 + 1;
        iVar10 = iVar10 + 0x1c;
        if (iVar8 == 3) {
          uVar7 = *(undefined1 *)(iVar2 + 0x168);
          iVar4 = *(int *)(iVar2 + 0x174);
          uVar5 = *(uint *)(iVar2 + 0x178);
          uVar11 = *(uint *)(iVar2 + 0x16c);
          iVar6 = *(int *)(iVar2 + 0x170);
LAB_0c55d482:
          FUN_0c130d20(6,0x2cbd6774,0x2cbd6454,0x2cd36cf8,uVar7,iVar4,uVar5,iVar6,uVar11,
                       uRam2011ce20,uRam2011ce21);
          return;
        }
      } while( true );
    }
  }
  return;
}


