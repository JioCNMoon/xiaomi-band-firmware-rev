// FUN_0c5785bc @ 0xc5785bc  (thumb)

void FUN_0c5785bc(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  int iStack_3c;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar6 = *(char *)(param_1 + 0x13) * 900;
  iStack_30 = uVar6 + *(uint *)(param_1 + 0xc);
  iStack_2c = ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,*(uint *)(param_1 + 0xc));
  piVar2 = (int *)FUN_0c1349c4(&iStack_30);
  iVar9 = *(char *)(param_1 + 0x13) * 900;
  iVar4 = iStack_30 - (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2);
  uVar6 = iVar4 + 0xfd20;
  uVar14 = iVar4 - 0x5460;
  iStack_3c = param_2;
  iStack_34 = param_2;
  if ((uint)(*(int *)(param_1 + 0xc) + iVar9) < uVar6) {
    uVar10 = iVar9 + *(int *)(param_1 + 8);
    if (uVar10 < uVar14) {
      iStack_34 = param_2 - ((uVar14 - uVar10) / 0x15180 + 1);
      if (param_2 < iStack_34) {
        return;
      }
    }
    else if (param_2 == 6) goto LAB_0c57891c;
    if (param_2 == -1) {
      return;
    }
    iVar4 = param_2 << 2;
  }
  else {
    if (param_2 < 6) {
      iStack_3c = param_2 + 1;
      iVar9 = *(int *)(iStack_3c * 0x14 + 0x2011d438) + 1;
      *(int *)(iStack_3c * 0x14 + 0x2011d438) = iVar9;
      iVar4 = iStack_3c * 4;
      uVar7 = func_0x0c4c8478(*(undefined4 *)(iStack_3c * 0x14 + 0x2011d42c),iVar9 * 0xc);
      *(undefined4 *)(iStack_3c * 0x14 + 0x2011d42c) = uVar7;
      uVar6 = *(char *)(param_1 + 0x13) * 900 + *(int *)(param_1 + 8);
      if ((uVar6 < uVar14) &&
         (iStack_34 = param_2 - ((uVar14 - uVar6) / 0x15180 + 1), iStack_3c < iStack_34)) {
        return;
      }
      goto LAB_0c57868a;
    }
    uVar10 = iVar9 + *(int *)(param_1 + 8);
    if (uVar10 < uVar14) {
      iStack_34 = param_2 - ((uVar14 - uVar10) / 0x15180 + 1);
      iVar4 = param_2 << 2;
      goto LAB_0c57868a;
    }
    if (param_2 != 6) {
      iVar4 = 0x1c;
      iStack_3c = 7;
      iStack_34 = 7;
      goto LAB_0c57868a;
    }
LAB_0c57891c:
    iStack_34 = 6 - (uint)(uVar10 < uVar6);
    iVar4 = 0x18;
    iStack_3c = 6;
  }
LAB_0c57868a:
  iVar9 = param_3 * 0xc;
  piVar2 = (int *)((iVar4 + iStack_3c) * 4 + 0x2011d438);
  iVar4 = iStack_3c;
  do {
    iVar16 = iRam2011d4b8;
    if (iVar4 == iStack_3c) {
      iStack_30 = *(char *)(param_1 + 0x13) * 900 + *(int *)(param_1 + 0xc);
      iStack_2c = 0;
      piVar3 = (int *)FUN_0c1349c4(&iStack_30);
      iVar11 = piVar3[1];
      iVar8 = *piVar2;
      iVar5 = piVar2[-3];
      iVar12 = piVar3[2];
      iVar13 = *piVar3;
      uVar7 = FUN_0c67e758((int)((longlong)iVar16 * 0x74),
                           (int)((ulonglong)((longlong)iVar16 * 0x74) >> 0x20),uRam2011d4c0,0);
      *(undefined4 *)(iVar5 + iVar8 * 0xc + -0xc) = uVar7;
      lVar1 = (longlong)((iVar12 * 0xe10 + iVar11 * 0x3c + iVar13 + 0x5460) % 0x15180) * 0x74;
      iVar16 = piVar2[-3] + *piVar2 * 0xc;
LAB_0c5786f2:
      uVar7 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uRam2011d4c0,0);
      *(undefined4 *)(iVar16 + -8) = uVar7;
      iVar16 = *piVar2 * 0xc + -0xc;
      FUN_0c130d20(6,0x2cbdcc08,0x2cbdcbf4,0x2cd3878c,iVar4,*piVar2 + -1,
                   *(undefined4 *)(piVar2[-3] + iVar16),*(undefined4 *)(piVar2[-3] + iVar16 + 4));
    }
    else {
      if (iVar4 == iStack_34) {
        iStack_2c = 0;
        iStack_30 = *(char *)(param_1 + 0x13) * 900 + *(int *)(param_1 + 8);
        piVar3 = (int *)FUN_0c1349c4(&iStack_30);
        iVar16 = (piVar3[2] * 0xe10 + piVar3[1] * 0x3c + *piVar3 + 0x5460) % 0x15180;
      }
      uVar7 = (undefined4)((longlong)iVar16 * 0x74);
      uVar15 = (undefined4)((ulonglong)((longlong)iVar16 * 0x74) >> 0x20);
      lVar1 = (longlong)iRam2011d4bc * 0x74;
      iVar16 = piVar2[-3];
      if (param_2 != iVar4) {
        iVar5 = *piVar2;
        *piVar2 = iVar5 + 1;
        iVar16 = func_0x0c4c8478(iVar16,(iVar5 + 1) * 0xc);
        iVar5 = *piVar2;
        piVar2[-3] = iVar16;
        uVar7 = FUN_0c67e758(uVar7,uVar15,uRam2011d4c0,0);
        *(undefined4 *)(iVar16 + iVar5 * 0xc + -0xc) = uVar7;
        iVar16 = piVar2[-3] + *piVar2 * 0xc;
        goto LAB_0c5786f2;
      }
      uVar7 = FUN_0c67e758(uVar7,uVar15,uRam2011d4c0,0);
      *(undefined4 *)(iVar16 + iVar9) = uVar7;
      iVar16 = piVar2[-3];
      uVar7 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uRam2011d4c0,0);
      *(undefined4 *)(iVar16 + iVar9 + 4) = uVar7;
      FUN_0c130d20(6,0x2cbdcc08,0x2cbdcbf4,0x2cd3878c,param_2,param_3,
                   *(undefined4 *)(piVar2[-3] + iVar9),*(undefined4 *)(piVar2[-3] + iVar9 + 4));
    }
    if (iVar4 + -1 < iStack_34) {
      return;
    }
    iVar4 = iVar4 + -1;
    piVar2 = piVar2 + -5;
    if (iVar4 == -1) {
      return;
    }
  } while( true );
}


