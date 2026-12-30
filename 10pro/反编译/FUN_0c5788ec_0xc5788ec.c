// FUN_0c5788ec @ 0xc5788ec  (thumb)

void FUN_0c5788ec(undefined4 param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int unaff_r5;
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar12;
  uint unaff_r8;
  int unaff_r11;
  
  *(int *)(param_3 + 0xc) = param_2 + 1;
  uVar3 = *(undefined4 *)(unaff_r11 + unaff_r6);
  *(int *)(unaff_r7 + 0x14) = param_4;
  uVar3 = func_0x0c4c8478(uVar3,(param_2 + 1) * 0xc);
  iVar6 = *(int *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r11 + unaff_r6) = uVar3;
  uVar4 = unaff_r5 * *(char *)(iVar6 + 0x13) + *(int *)(iVar6 + 8);
  if (uVar4 < unaff_r8) {
    iVar8 = *(int *)(unaff_r7 + 0x18) - ((unaff_r8 - uVar4) / 0x15180 + 1);
    *(int *)(unaff_r7 + 0x1c) = iVar8;
    if (*(int *)(unaff_r7 + 0x14) < iVar8) {
      return;
    }
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x18);
  }
  iVar8 = *(int *)(unaff_r7 + 0x14);
  piVar7 = (int *)(unaff_r11 + (param_4 * 4 + iVar8) * 4 + 0xc);
  *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 8) * 0xc;
  *(int *)(unaff_r7 + 4) = iVar6;
  do {
    if (iVar8 == *(int *)(unaff_r7 + 0x14)) {
      iVar6 = *(int *)(unaff_r11 + 0x8c);
      *(int *)(unaff_r7 + 0x20) =
           *(char *)(*(int *)(unaff_r7 + 4) + 0x13) * 900 + *(int *)(*(int *)(unaff_r7 + 4) + 0xc);
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x20);
      lVar1 = (longlong)iVar6 * 0x74;
      iVar9 = piVar2[1];
      iVar5 = *piVar7;
      iVar6 = piVar7[-3];
      iVar10 = piVar2[2];
      iVar11 = *piVar2;
      uVar3 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                           *(undefined4 *)(unaff_r11 + 0x94),0);
      *(undefined4 *)(iVar6 + iVar5 * 0xc + -0xc) = uVar3;
      lVar1 = (longlong)((iVar10 * 0xe10 + iVar9 * 0x3c + iVar11 + 0x5460) % 0x15180) * 0x74;
      iVar6 = piVar7[-3] + *piVar7 * 0xc;
LAB_0c5786f2:
      uVar3 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                           *(undefined4 *)(unaff_r11 + 0x94),0);
      *(undefined4 *)(iVar6 + -8) = uVar3;
      FUN_0c130d20(6,0x2cbdcc08,0x2cbdcbf4,0x2cd3878c);
      if (iVar8 + -1 < *(int *)(unaff_r7 + 0x1c)) {
        return;
      }
    }
    else {
      if (iVar8 == *(int *)(unaff_r7 + 0x1c)) {
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(int *)(unaff_r7 + 0x20) =
             *(char *)(*(int *)(unaff_r7 + 4) + 0x13) * 900 + *(int *)(*(int *)(unaff_r7 + 4) + 8);
        piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x20);
        iVar6 = *(int *)(unaff_r11 + 0x90);
        iVar5 = (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2 + 0x5460) % 0x15180;
      }
      else {
        iVar5 = *(int *)(unaff_r11 + 0x8c);
        iVar6 = *(int *)(unaff_r11 + 0x90);
      }
      uVar3 = (undefined4)((longlong)iVar5 * 0x74);
      uVar12 = (undefined4)((ulonglong)((longlong)iVar5 * 0x74) >> 0x20);
      lVar1 = (longlong)iVar6 * 0x74;
      iVar6 = piVar7[-3];
      if (*(int *)(unaff_r7 + 0x18) != iVar8) {
        iVar5 = *piVar7;
        *piVar7 = iVar5 + 1;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
        iVar6 = func_0x0c4c8478(iVar6,(iVar5 + 1) * 0xc);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
        iVar5 = *piVar7;
        piVar7[-3] = iVar6;
        uVar3 = FUN_0c67e758(uVar3,uVar12,*(undefined4 *)(unaff_r11 + 0x94),0);
        *(undefined4 *)(iVar6 + iVar5 * 0xc + -0xc) = uVar3;
        iVar6 = piVar7[-3] + *piVar7 * 0xc;
        goto LAB_0c5786f2;
      }
      uVar3 = FUN_0c67e758(uVar3,uVar12,*(undefined4 *)(unaff_r11 + 0x94),0);
      iVar5 = *(int *)(unaff_r7 + 0xc);
      *(undefined4 *)(iVar6 + iVar5) = uVar3;
      iVar6 = piVar7[-3];
      uVar3 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                           *(undefined4 *)(unaff_r11 + 0x94),0);
      *(undefined4 *)(iVar6 + iVar5 + 4) = uVar3;
      FUN_0c130d20(6,0x2cbdcc08,0x2cbdcbf4,0x2cd3878c);
      if (iVar8 + -1 < *(int *)(unaff_r7 + 0x1c)) {
        return;
      }
    }
    iVar8 = iVar8 + -1;
    piVar7 = piVar7 + -5;
    if (iVar8 == -1) {
      return;
    }
  } while( true );
}


