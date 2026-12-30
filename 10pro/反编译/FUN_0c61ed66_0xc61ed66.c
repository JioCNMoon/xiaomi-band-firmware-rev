// FUN_0c61ed66 @ 0xc61ed66  (thumb)

uint FUN_0c61ed66(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined1 unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 uVar9;
  undefined8 uVar10;
  
  do {
    if ((*(byte *)(param_1 + 8) & 0xf) != 0) {
      uVar7 = FUN_0c61e944();
      return uVar7;
    }
    if (0x11 < unaff_r8) goto LAB_0c61ed9a;
    if (0xc < unaff_r8) {
      do {
        if (((*(byte *)(unaff_r7 + 8) & 0xf) == 3) &&
           (uVar7 = *(byte *)(unaff_r6 + 2) & 0xf, uVar7 == 3)) {
          piVar6 = unaff_r6;
          uVar10 = FUN_0c6120cc();
          piVar4 = (int *)((ulonglong)uVar10 >> 0x20);
          iVar2 = (int)uVar10;
          *(undefined1 *)((int)unaff_r6 + iVar2) = unaff_r4;
          *(undefined1 *)((int)piVar6 + (int)piVar4) = unaff_r4;
          uVar8 = *(byte *)(piVar4 + 2) & 0xf;
          uVar9 = *(undefined4 *)(iVar2 + 0xc);
          iVar5 = *(int *)(iVar2 + 0x10);
          if (uVar8 == 5) {
            iVar3 = *(int *)(*piVar4 + 0x18);
LAB_0c61edf8:
            if (iVar3 != 0) goto LAB_0c61edfa;
LAB_0c61ee3c:
            bVar1 = *(byte *)(iVar5 + 0x40);
            iVar5 = iVar5 + 0x38;
          }
          else {
            if (uVar8 != 7) {
              iVar3 = *(int *)(iVar5 + uVar8 * 4 + 0x10c);
              goto LAB_0c61edf8;
            }
            iVar3 = *(int *)(*piVar4 + 0xc);
            if (iVar3 == 0) goto LAB_0c61ee3c;
LAB_0c61edfa:
            iVar5 = FUN_0c61dd08(iVar3,*(undefined4 *)(iVar5 + (uVar7 + 0x2a) * 4));
            bVar1 = *(byte *)(iVar5 + 8);
          }
          if ((bVar1 & 0xf) != 0) goto LAB_0c61ee0e;
          iVar5 = *(int *)(iVar2 + 0x10);
          uVar8 = *(byte *)(piVar6 + 2) & 0xf;
          if (uVar8 == 5) {
            iVar3 = *(int *)(*piVar6 + 0x18);
LAB_0c61ee60:
            if (iVar3 != 0) goto LAB_0c61ee62;
LAB_0c61ee9a:
            iVar5 = iVar5 + 0x38;
          }
          else {
            if (uVar8 != 7) {
              iVar3 = *(int *)(iVar5 + uVar8 * 4 + 0x10c);
              goto LAB_0c61ee60;
            }
            iVar3 = *(int *)(*piVar6 + 0xc);
            if (iVar3 == 0) goto LAB_0c61ee9a;
LAB_0c61ee62:
            iVar5 = FUN_0c61dd08(iVar3,*(undefined4 *)(iVar5 + (uVar7 + 0x2a) * 4));
          }
          if ((*(byte *)(iVar5 + 8) & 0xf) == 0) {
            FUN_0c612110(iVar2,piVar4,piVar6);
            return 0;
          }
LAB_0c61ee0e:
          FUN_0c61e944(iVar2,iVar5,piVar4,piVar6,uVar9);
          bVar1 = *(byte *)(*(int *)(iVar2 + 0xc) + 8);
          if (bVar1 == 1) {
            return 0;
          }
          uVar7 = bVar1 & 0xf;
          if ((bVar1 & 0xf) != 0) {
            uVar7 = 1;
          }
          return uVar7;
        }
        FUN_0c612094();
LAB_0c61ed9a:
      } while (unaff_r8 == 0x13);
    }
    FUN_0c612094();
    param_1 = extraout_r1 + 0x38;
  } while( true );
}


