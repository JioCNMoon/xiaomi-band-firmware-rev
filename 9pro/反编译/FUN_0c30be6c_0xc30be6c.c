// FUN_0c30be6c @ 0xc30be6c  (thumb)

void FUN_0c30be6c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  int *piVar7;
  int *unaff_r7;
  undefined4 unaff_r9;
  int iVar8;
  int *piStack00000000;
  
  piStack00000000 = unaff_r7 + 7;
  FUN_0c3073f4();
  *unaff_r7 = unaff_r7[7] + 1;
  unaff_r7[7] = unaff_r7[7] + 1;
  piVar7 = (int *)(unaff_r7[6] + 1);
  unaff_r7[6] = (int)piVar7;
  for (; *unaff_r7 <= (int)piVar7; piVar7 = (int *)((int)piVar7 + -1)) {
    iVar8 = addcardinfo_debug(unaff_r4 + 0x80,piVar7);
    uVar2 = *(undefined4 *)(unaff_r4 + 8);
    if (iVar8 != 0) {
      uVar3 = FUN_0c307576(uVar2,iVar8,piVar7);
      piStack00000000 = piVar7;
      uVar4 = FUN_0c307c6c(uVar2,uVar3,unaff_r7 + 8,*(undefined4 *)(unaff_r4 + 0x30));
      if ((uVar4 != 0xffffffff) && (FUN_0c30751a(uVar2,iVar8,piVar7,0), 0 < (int)uVar4)) {
        iVar8 = *(int *)(unaff_r5 + 0xc);
        uVar6 = iVar8 * *(int *)(unaff_r5 + 0xf4);
        if ((uVar6 < uVar4 || uVar6 - uVar4 == 0) &&
           (uVar4 < (uint)(*(int *)(unaff_r5 + 0xf8) * iVar8 + iVar8))) {
          *(int *)(unaff_r4 + 0x2c) = *(int *)(unaff_r4 + 0x2c) + -1;
          FUN_0c30b790();
        }
        else {
          FUN_0c06b0e8(6,0x2c6f39e1,uVar4,piVar7);
        }
      }
    }
  }
  iVar8 = unaff_r7[3];
  if (iVar8 != 0) {
    iVar1 = FUN_0c307b3a();
    FUN_0c46e8aa();
    func_0x0c4349c0(iVar1 + iVar8,0,*(int *)(unaff_r5 + 0xc0) - iVar8);
    piStack00000000 = (int *)0x1;
    FUN_0c30bd24();
    FUN_0c307b8a();
  }
  iVar8 = unaff_r7[1];
  *(int *)(unaff_r4 + 0x84) = iVar8;
  *(undefined4 *)(unaff_r4 + 0x88) = unaff_r9;
  *(undefined4 *)(unaff_r4 + 0x80) = unaff_r9;
  *(int *)(unaff_r4 + 0x8c) = iVar8;
  if (0 < *(int *)(unaff_r4 + 0x98)) {
    uVar2 = FUN_0c3074a4();
    *(undefined4 *)(unaff_r4 + 0x9c) = uVar2;
    while (*(int *)(unaff_r4 + 0x98) != 0) {
      piVar5 = *(int **)(unaff_r4 + 0x9c);
      iVar8 = 0;
      piVar7 = piVar5;
      do {
        while (piVar7 = piVar7 + 1, *piVar7 != 0) {
          iVar8 = iVar8 + 1;
          if (piVar7 == piVar5 + 7) {
            return;
          }
        }
      } while (piVar7 != piVar5 + 7);
      if (iVar8 != 0) {
        return;
      }
      *(int *)(unaff_r4 + 0x9c) = *piVar5;
      *(int *)(unaff_r4 + 0x98) = *(int *)(unaff_r4 + 0x98) + -1;
      FUN_0c307468();
    }
  }
  return;
}


