// FUN_0c8b4590 @ 0xc8b4590  (thumb)

undefined4 FUN_0c8b4590(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  int iStack_12c;
  undefined1 auStack_128 [260];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc602c,0x2cc66bd0,0x2cdfbe68);
    return 0xffffffff;
  }
  piVar7 = *(int **)(iRam20116fbc + 0x70);
  piVar12 = (int *)(iRam20116fbc + 0x70);
  if (piVar12 == piVar7) {
    uVar9 = 3;
  }
  else {
    do {
      iVar1 = func_0x0c597140(piVar7 + 2,param_1);
      if (iVar1 == 0) {
        uVar9 = (uint)*(byte *)(piVar7 + 0x22);
        if (2 < uVar9) goto LAB_0c8b4900;
        iVar1 = FUN_0c8aebfc(param_1);
        if (iVar1 == 0) {
          FUN_0ca4ef40(3,0,0x2ccb02fc,0x2cc66bd0,0x2cdfbe68);
          return 0xffffffff;
        }
        iVar2 = *(int *)(iVar1 + 0x80);
        iVar5 = *(int *)(param_2 + 4);
        if (iVar2 == 0) {
          puVar15 = (undefined4 *)FUN_0ca57fd4(iVar5 * 0x14 + 8);
          *(undefined4 **)(iVar1 + 0x80) = puVar15;
          if (puVar15 == (undefined4 *)0x0) goto LAB_0c8b4926;
          *puVar15 = 0;
          *(undefined4 *)(*(int *)(iVar1 + 0x80) + 4) = 0;
          iVar5 = *(int *)(iVar1 + 0x80);
          iVar2 = 0;
        }
        else {
          if (iVar5 <= *(int *)(iVar2 + 4)) goto LAB_0c8b45fe;
          iVar5 = norflash_calib_magic_word_valid_3(iVar2,iVar5 * 0x14 + 8);
          *(int *)(iVar1 + 0x80) = iVar5;
          if (iVar5 == 0) {
LAB_0c8b4926:
            FUN_0ca4ef40(3,0,0x2ccc78b4,0x2cc66bd0,0x2cdfbe68);
            goto LAB_0c8b46d8;
          }
          iVar2 = *(int *)(iVar5 + 4);
        }
        iVar6 = *(int *)(param_2 + 4);
        if (iVar2 < iVar6) {
          iVar4 = iVar2 * 0x14 + 8;
          do {
            iVar6 = iVar5 + iVar4;
            *(undefined4 *)(iVar5 + iVar4) = 0;
            *(undefined4 *)(iVar6 + 4) = 0;
            *(undefined4 *)(iVar6 + 8) = 0;
            *(undefined4 *)(iVar6 + 0xc) = 0;
            *(undefined4 *)(iVar6 + 0x10) = 0;
            iVar6 = *(int *)(param_2 + 4);
            iVar2 = iVar2 + 1;
            iVar5 = *(int *)(iVar1 + 0x80);
            iVar4 = iVar4 + 0x14;
          } while (iVar2 < iVar6);
        }
        *(int *)(iVar5 + 4) = iVar6;
        iVar5 = *(int *)(param_2 + 4);
LAB_0c8b45fe:
        if (0 < iVar5) {
          iStack_12c = 0;
          iVar2 = param_2;
          do {
            iVar6 = *(int *)(iVar1 + 0x80);
            iVar5 = *(int *)(iVar6 + 4);
            if (iVar5 < 1) goto LAB_0c8b46d8;
            iVar10 = 0;
            iVar4 = iVar6;
            while( true ) {
              piVar7 = (int *)(iVar4 + 8);
              iVar4 = iVar4 + 0x14;
              if ((*(int *)(iVar2 + 8) == *piVar7) || (*piVar7 == 0)) break;
              iVar10 = iVar10 + 1;
              if (iVar10 == iVar5) goto LAB_0c8b46d8;
            }
            iVar14 = iVar6 + iVar10 * 0x14;
            iVar4 = *(int *)(iVar14 + 0x18);
            if (iVar4 != 0) {
              uVar8 = *(uint *)(iVar14 + 0x14);
              if (uVar8 != 0) {
                uVar13 = 0;
                do {
                  while (*(int *)(iVar4 + uVar13 * 4) == 0) {
                    uVar13 = uVar13 + 1;
                    if (uVar8 <= uVar13) goto LAB_0c8b484a;
                  }
                  FUN_0ca57f88();
                  *(undefined4 *)(*(int *)(iVar14 + 0x18) + uVar13 * 4) = 0;
                  uVar8 = *(uint *)(iVar14 + 0x14);
                  uVar13 = uVar13 + 1;
                  iVar4 = *(int *)(iVar14 + 0x18);
                } while (uVar13 < uVar8);
              }
LAB_0c8b484a:
              FUN_0ca57f88(iVar4);
              iVar6 = *(int *)(iVar1 + 0x80);
              iVar5 = *(int *)(iVar6 + 4);
            }
            if (iVar5 <= iVar10) goto LAB_0c8b46d8;
            iVar6 = iVar6 + iVar10 * 0x14;
            *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar2 + 8);
            *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
            iVar4 = *(int *)(iVar2 + 0x14);
            *(int *)(iVar6 + 0x14) = iVar4;
            iVar5 = ps_record_2(iVar4,4);
            *(int *)(iVar6 + 0x18) = iVar5;
            if (iVar5 == 0) {
LAB_0c8b46c8:
              FUN_0ca4ef40(3,0,0x2ccb02dc,0x2cc66bd0,0x2cdfbe68);
              goto LAB_0c8b46d8;
            }
            if (iVar4 != 0) {
              uVar8 = 0;
              do {
                uVar11 = *(undefined4 *)(*(int *)(iVar2 + 0x18) + uVar8 * 4);
                iVar5 = func_0x0c5975d8(uVar11);
                iVar4 = *(int *)(iVar6 + 0x18);
                uVar3 = ps_record_2(iVar5 + 1);
                *(undefined4 *)(iVar4 + uVar8 * 4) = uVar3;
                iVar5 = *(int *)(*(int *)(iVar6 + 0x18) + uVar8 * 4);
                if (iVar5 == 0) goto LAB_0c8b46c8;
                iVar4 = func_0x0c5975d8(uVar11);
                func_0x0c595e30(iVar5,uVar11,iVar4 + 1);
                uVar8 = uVar8 + 1;
              } while (uVar8 < *(uint *)(iVar6 + 0x14));
            }
            iStack_12c = iStack_12c + 1;
            iVar2 = iVar2 + 0x14;
          } while (iStack_12c < *(int *)(param_2 + 4));
        }
        if ((param_3 == 0) || (param_4 == 0)) {
LAB_0c8b4802:
          *(undefined1 *)(iVar1 + 0x7c) = 1;
          FUN_0c8af6f4(param_1,iVar1);
          FUN_0c8adf90(iVar1);
          return 0;
        }
        func_0x0c596e18(auStack_128,0,0x100);
        FUN_0ca46938(auStack_128,0x100,0x2ccc5be8,*(undefined4 *)(uVar9 * 4 + 0x20116f94),param_1,
                     0x2ccc5ffc);
        iVar2 = FUN_0c9136f0(auStack_128);
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cc7368c,0x2cc66bd0,0x2cdfc458,auStack_128);
          FUN_0ca4ef40(3,0,0x2ccc68fc,0x2cc66bd0,0x2cdfbe68);
        }
        else {
          func_0x0c596e18(auStack_128,0,0x100);
          FUN_0ca46938(auStack_128,0x100,0x2ccc5be8,*(undefined4 *)(uVar9 * 4 + 0x20116f94),param_1,
                       0x2ccc5ffc);
          iVar2 = func_0x0c5975d8(auStack_128);
          iVar5 = func_0x0c5975d8(param_4);
          if ((uint)(iVar5 + iVar2) < 0xff) {
            FUN_0ca4ee80(auStack_128,param_4);
            iVar2 = FUN_0ca28f60(param_3,auStack_128);
            if (iVar2 < 0) {
              FUN_0ca4ef40(3,0,0x2ccc7004,0x2cc66bd0,0x2cdfbe68,param_3,auStack_128);
            }
            else {
              puVar16 = auStack_128;
              FUN_0ca4ef40(6,0,0x2ccc7128,0x2cc66bd0,0x2cdfbe68,param_3,puVar16);
              if (**(int **)(iVar1 + 0x80) != 0) {
                FUN_0ca57f88();
                **(undefined4 **)(iVar1 + 0x80) = 0;
              }
              iVar2 = func_0x0c5975d8(param_4);
              puVar15 = *(undefined4 **)(iVar1 + 0x80);
              uVar3 = ps_record_2(iVar2 + 1);
              *puVar15 = uVar3;
              if (**(int **)(iVar1 + 0x80) != 0) {
                func_0x0c595e30(**(int **)(iVar1 + 0x80),param_4,iVar2 + 1);
                goto LAB_0c8b4802;
              }
              FUN_0ca4ef40(3,0,0x2ccc790c,0x2cc66bd0,0x2cdfbe68,param_3,puVar16);
            }
          }
          else {
            FUN_0ca4ef40(3,0,0x2ccc78d8,0x2cc66bd0,0x2cdfbe68,param_4);
          }
        }
LAB_0c8b46d8:
        FUN_0c8adf90(iVar1);
        return 0xffffffff;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar12 != piVar7);
    uVar9 = 3;
  }
LAB_0c8b4900:
  FUN_0ca4ef40(3,0,0x2ccc6274,0x2cc66bd0,0x2cdfbe68,uVar9);
  return 0xffffffff;
}


