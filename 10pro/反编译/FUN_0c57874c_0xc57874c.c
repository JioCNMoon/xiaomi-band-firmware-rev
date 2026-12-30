// FUN_0c57874c @ 0xc57874c  (thumb)

void FUN_0c57874c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_r7;
  undefined4 uVar9;
  int iVar10;
  int unaff_r11;
  
  while( true ) {
    uVar4 = (undefined4)((longlong)param_4 * (longlong)unaff_r6);
    uVar9 = (undefined4)((ulonglong)((longlong)param_4 * (longlong)unaff_r6) >> 0x20);
    lVar1 = (longlong)param_2 * (longlong)unaff_r6;
    iVar10 = unaff_r4[-3];
    if (*(int *)(unaff_r7 + 0x18) != unaff_r5) {
      iVar5 = *unaff_r4;
      *unaff_r4 = iVar5 + 1;
      *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
      iVar10 = func_0x0c4c8478(iVar10,(iVar5 + 1) * 0xc);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
      iVar5 = *unaff_r4;
      unaff_r4[-3] = iVar10;
      uVar4 = FUN_0c67e758(uVar4,uVar9,*(undefined4 *)(unaff_r11 + 0x94),0);
      *(undefined4 *)(iVar10 + iVar5 * 0xc + -0xc) = uVar4;
      iVar10 = unaff_r4[-3] + *unaff_r4 * 0xc;
      goto LAB_0c5786f2;
    }
    uVar4 = FUN_0c67e758(uVar4,uVar9,*(undefined4 *)(unaff_r11 + 0x94),0);
    iVar5 = *(int *)(unaff_r7 + 0xc);
    *(undefined4 *)(iVar10 + iVar5) = uVar4;
    iVar10 = unaff_r4[-3];
    uVar4 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                         *(undefined4 *)(unaff_r11 + 0x94),0);
    *(undefined4 *)(iVar10 + iVar5 + 4) = uVar4;
    unaff_r5 = unaff_r5 + -1;
    FUN_0c130d20(6,0x2cbdcc08,0x2cbdcbf4,0x2cd3878c);
    piVar3 = unaff_r4;
    if (unaff_r5 < *(int *)(unaff_r7 + 0x1c)) break;
    while( true ) {
      unaff_r4 = piVar3 + -5;
      if (unaff_r5 == -1) {
        return;
      }
      if (unaff_r5 != *(int *)(unaff_r7 + 0x14)) break;
      iVar10 = *(int *)(unaff_r11 + 0x8c);
      *(int *)(unaff_r7 + 0x20) =
           *(char *)(*(int *)(unaff_r7 + 4) + 0x13) * 900 + *(int *)(*(int *)(unaff_r7 + 4) + 0xc);
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x20);
      lVar1 = (longlong)iVar10 * 0x74;
      iVar6 = piVar2[1];
      iVar5 = *unaff_r4;
      iVar10 = piVar3[-8];
      iVar7 = piVar2[2];
      iVar8 = *piVar2;
      uVar4 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                           *(undefined4 *)(unaff_r11 + 0x94),0);
      *(undefined4 *)(iVar10 + iVar5 * 0xc + -0xc) = uVar4;
      lVar1 = (longlong)((iVar7 * 0xe10 + iVar6 * 0x3c + iVar8 + 0x5460) % 0x15180) * 0x74;
      iVar10 = piVar3[-8] + *unaff_r4 * 0xc;
LAB_0c5786f2:
      uVar4 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                           *(undefined4 *)(unaff_r11 + 0x94),0);
      *(undefined4 *)(iVar10 + -8) = uVar4;
      FUN_0c130d20(6,0x2cbdcc08,0x2cbdcbf4,0x2cd3878c);
      unaff_r5 = unaff_r5 + -1;
      piVar3 = unaff_r4;
      if (unaff_r5 < *(int *)(unaff_r7 + 0x1c)) {
        return;
      }
    }
    if (unaff_r5 == *(int *)(unaff_r7 + 0x1c)) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(int *)(unaff_r7 + 0x20) =
           *(char *)(*(int *)(unaff_r7 + 4) + 0x13) * 900 + *(int *)(*(int *)(unaff_r7 + 4) + 8);
      piVar3 = (int *)FUN_0c1349c4(unaff_r7 + 0x20);
      param_2 = *(int *)(unaff_r11 + 0x90);
      param_4 = (piVar3[2] * 0xe10 + piVar3[1] * 0x3c + *piVar3 + 0x5460) % 0x15180;
    }
    else {
      param_4 = *(int *)(unaff_r11 + 0x8c);
      param_2 = *(int *)(unaff_r11 + 0x90);
    }
    unaff_r6 = 0x74;
  }
  return;
}


