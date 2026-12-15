// FUN_0c4a7bf4 @ 0xc4a7bf4  (thumb)

int FUN_0c4a7bf4(int param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar10;
  int iVar11;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int iVar12;
  uint uVar13;
  undefined4 in_lr;
  
  iVar3 = param_1;
  if (0 < *(short *)(param_1 + 0xb6)) {
    iVar3 = func_0x0c596100(*(undefined4 *)(param_1 + 0xac),0,0x5a);
    iVar3 = (int)*(short *)(param_1 + 0xb6) - *(int *)(iVar3 + 0xc);
    iVar10 = iVar3 >> 1;
    func_0x0c597100(*(undefined4 *)(param_1 + 0xac),iVar3,0);
    func_0x0c596568(*(undefined4 *)(param_1 + 0xac),iVar10,0);
    iVar3 = func_0x0c595d88(*(undefined4 *)(param_1 + 0xac),iVar10,0);
  }
  if (*(short *)(param_1 + 0xb4) < 1) {
    return iVar3;
  }
  iVar3 = func_0x0c596100(*(undefined4 *)(param_1 + 0xac),0,0x5c);
  iVar10 = func_0x0c596100(*(undefined4 *)(param_1 + 0xac),0,0x5a);
  iVar11 = *(int *)(iVar10 + 0xc);
  sVar1 = *(short *)(param_1 + 0xb4);
  iVar10 = func_0x0c596100(*(undefined4 *)(param_1 + 0xac),0,0x10);
  iVar4 = func_0x0c596100(*(undefined4 *)(param_1 + 0xac),0,0x11);
  iVar5 = func_0x0c596100(*(undefined4 *)(param_1 + 0xac),0,0x30);
  iVar12 = param_1 + 0x80;
  iVar6 = FUN_0c453d10(iVar12);
  iVar7 = FUN_0c453d40(iVar12);
  iVar8 = FUN_0c453d70(iVar12);
  iVar12 = FUN_0c453da0(iVar12);
  if (uRam201038e4 != 0) {
    uVar13 = uRam201038e4 - 1;
    if ((uRam201038e4 & uVar13) == 0) {
      uVar2 = uVar13 & 0x49;
    }
    else if (uRam201038e4 < 0x4a) {
      uVar2 = 0x49 - uRam201038e4 * (0x49 / uRam201038e4);
    }
    else {
      uVar2 = 0x49;
    }
    piVar9 = *(int **)(iRam201038e0 + uVar2 * 4);
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      if ((uRam201038e4 & uVar13) == 0) {
        do {
          if (piVar9[1] == 0x49) {
            if (piVar9[2] == 0x49) {
LAB_0c453022:
              (*(code *)piVar9[3])
                        (param_1 + 0x80,
                         iVar12 + iVar6 + iVar7 + iVar8 +
                         ((int)sVar1 * (iVar11 + iVar3) - iVar3) + iVar10 + iVar4 + iVar5 * 2,0,
                         (code *)piVar9[3],unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,in_lr);
              FUN_0c452dd8(*(undefined4 *)(param_1 + 0x84));
              return 0;
            }
          }
          else if (uVar2 != (uVar13 & piVar9[1])) {
            return 1;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
      else {
        uVar13 = piVar9[1];
        if (uVar13 == 0x49) goto LAB_0c453018;
        while( true ) {
          if (uRam201038e4 <= uVar13) {
            uVar13 = uVar13 - uRam201038e4 * (uVar13 / uRam201038e4);
          }
          if (uVar2 != uVar13) break;
          while( true ) {
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) {
              return 1;
            }
            uVar13 = piVar9[1];
            if (uVar13 != 0x49) break;
LAB_0c453018:
            if (piVar9[2] == 0x49) goto LAB_0c453022;
          }
        }
      }
    }
  }
  return 1;
}


