// FUN_0c23f63c @ 0xc23f63c  (thumb)

undefined8
FUN_0c23f63c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 *param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  code *pcVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  longlong lVar14;
  
  uVar12 = FUN_0c21b398(param_1,param_2,*param_6,param_6[1]);
  uVar10 = (uint)uVar12;
  if (uVar10 != 0) {
    uVar13 = FUN_0c23f2f4(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4);
    iVar1 = (int)(uVar13 >> 0x20);
    piVar8 = (int *)uVar13;
    if (iVar1 == 6) {
      if (0xd3 < (int)uVar10) {
        FUN_0c212368(*(undefined4 *)(param_1 + 0x10),uVar10);
      }
      goto LAB_0c23f710;
    }
    iVar5 = piVar8[4];
    uVar3 = *(uint *)(iVar5 + ~((uVar10 & *(uint *)(iVar5 + 0x18)) << 2 ^ 3));
    while (uVar3 != 0) {
      iVar4 = uVar3 + 0x1fffffff;
      iVar6 = iVar5 + 0x30 + iVar4 * 8;
      uVar3 = *(uint *)(iVar6 + 4);
      if (uVar10 == uVar3) {
        if (((((uint)*(byte *)(iVar6 + 3) << 0x18) >> 0x1a & 0x30) == 0x20) &&
           (*(int *)(*(int *)(*(int *)(piVar8[5] + iVar4 * 8) + 0x10) + 4) == 4)) {
          FUN_0c22af2c(param_1,uVar10);
          if (0xd3 < (int)uVar10) {
            uVar9 = 0xffffffff;
            goto LAB_0c23f6da;
          }
          if ((uVar13 < 0xfffffff500000000) ||
             (iVar5 = *piVar8, *piVar8 = iVar5 + -1, 0 < iVar5 + -1)) goto LAB_0c23f70a;
          lVar14 = CONCAT44(extraout_r1_00,0xffffffff);
        }
        else {
          if (0xd3 < (int)uVar10) {
            uVar9 = 1;
            goto LAB_0c23f6da;
          }
          if (uVar13 < 0xfffffff500000000) {
            return 0x100000001;
          }
          iVar5 = *piVar8;
          *piVar8 = iVar5 + -1;
          if (0 < iVar5 + -1) {
            return 0x100000001;
          }
          lVar14 = CONCAT44(uVar3,1);
        }
        goto LAB_0c23f78e;
      }
      uVar3 = *(uint *)(iVar5 + 0x30 + iVar4 * 8) & 0x3ffffff;
    }
    uVar3 = (uint)*(byte *)((int)piVar8 + 5);
    if ((int)(uVar3 << 0x1d) < 0) {
      uVar3 = uVar3 & 8;
      if ((*(byte *)((int)piVar8 + 5) & 8) != 0) {
        if ((int)uVar10 < 0) {
          uVar10 = (uint)((uVar10 & 0x7fffffff) < (uint)piVar8[10]);
          if ((0xfffffff4ffffffff < uVar13) &&
             (iVar5 = *piVar8, *piVar8 = iVar5 + -1, iVar5 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar8,iVar1);
          }
          goto LAB_0c23f79e;
        }
        goto LAB_0c23f73c;
      }
      puVar7 = *(undefined4 **)
                (*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                 (uint)*(ushort *)((int)piVar8 + 6) * 0x18 + 0x14);
      if ((puVar7 == (undefined4 *)0x0) || (pcVar11 = (code *)*puVar7, pcVar11 == (code *)0x0))
      goto LAB_0c23f73c;
      lVar14 = (*pcVar11)(param_1,uVar3,piVar8,0xffffffff,uVar10);
      uVar9 = (undefined4)lVar14;
      if (0xd3 < (int)uVar10) goto LAB_0c23f6da;
LAB_0c23f6f0:
      uVar10 = (uint)lVar14;
      if ((0xfffffff4ffffffff < uVar13) && (iVar5 = *piVar8, *piVar8 = iVar5 + -1, iVar5 + -1 < 1))
      goto LAB_0c23f78e;
    }
    else {
LAB_0c23f73c:
      if (0xd3 < (int)uVar10) {
        uVar9 = 0;
LAB_0c23f6da:
        piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + uVar10 * 4);
        lVar14 = CONCAT44(piVar2,uVar9);
        iVar5 = *piVar2;
        *piVar2 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c210220();
          lVar14 = CONCAT44(extraout_r1,uVar9);
        }
        goto LAB_0c23f6f0;
      }
      if (uVar13 < 0xfffffff500000000) {
        return 0x100000000;
      }
      iVar5 = *piVar8;
      *piVar8 = iVar5 + -1;
      if (0 < iVar5 + -1) {
        return 0x100000000;
      }
      lVar14 = (ulonglong)uVar3 << 0x20;
LAB_0c23f78e:
      uVar10 = (uint)lVar14;
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)lVar14 >> 0x20),piVar8,iVar1);
    }
    if (-1 < (int)uVar10) {
LAB_0c23f79e:
      if (uVar10 == 0) {
        return 0x100000000;
      }
      return 0x100000001;
    }
  }
LAB_0c23f70a:
  piVar8 = (int *)0x0;
LAB_0c23f710:
  return CONCAT44(6,piVar8);
}


