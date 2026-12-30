// FUN_0c1c76e8 @ 0xc1c76e8  (thumb)

undefined4 FUN_0c1c76e8(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  int iVar6;
  int in_r3;
  int iVar7;
  int unaff_r4;
  int *unaff_r5;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  FUN_0c124180(0x2cb3a3ec);
  uVar5 = (uint)*(byte *)((int)unaff_r5 + 0x11);
  if (uVar5 == 0x30) {
    if (in_r3 == 2) {
      return 1;
    }
LAB_0c1c762e:
    *unaff_r5 = *unaff_r5 + 1;
    uVar8 = FUN_0c1c4fdc();
    iVar1 = (int)(uVar8 >> 0x20);
    piVar2 = (int *)uVar8;
    if (iVar1 != 6) {
      uVar9 = FUN_0c1bdc28();
      iVar7 = (int)(uVar9 >> 0x20);
      piVar3 = (int *)uVar9;
      if (iVar7 != 6) {
        uVar10 = FUN_0c1b53fc();
        uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
        if ((0xfffffff4ffffffff < uVar9) && (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1))
        {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar4,piVar3,iVar7);
          uVar4 = extraout_r1_00;
        }
        if ((int)uVar10 == 0) {
          if (iVar1 != 3) {
            if ((0xfffffff4ffffffff < uVar8) &&
               (iVar7 = *piVar2, *piVar2 = iVar7 + -1, iVar7 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar4,piVar2,iVar1);
            }
            return 1;
          }
        }
        else if ((0xfffffff4ffffffff < uVar8) &&
                (iVar7 = *piVar2, *piVar2 = iVar7 + -1, iVar7 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar4,piVar2,iVar1);
        }
        goto LAB_0c1c7688;
      }
      if ((0xfffffff4ffffffff < uVar8) && (iVar7 = *piVar2, *piVar2 = iVar7 + -1, iVar7 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),6,piVar2,iVar1);
      }
    }
    uVar4 = 0xffffffff;
  }
  else {
    if ((uVar5 - 0x30 < 10) ||
       (((uVar5 == 0x49 && (extraout_r1 - ((int)unaff_r5 + 0x11) == 8)) &&
        (iVar1 = FUN_0c130b48((int)unaff_r5 + 0x12,0x2cb3accc,7), iVar1 == 0)))) goto LAB_0c1c762e;
LAB_0c1c7688:
    uVar4 = 0;
  }
  return uVar4;
}


