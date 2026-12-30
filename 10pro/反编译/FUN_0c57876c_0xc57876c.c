// FUN_0c57876c @ 0xc57876c  (thumb)

void FUN_0c57876c(undefined4 param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_r7;
  undefined4 uVar10;
  undefined4 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  lVar1 = CONCAT44(unaff_r9,unaff_r6);
code_r0x0c57876c:
  iVar4 = *(int *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r10 + iVar4) = param_1;
  iVar6 = unaff_r4[-3];
  uVar2 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),*(undefined4 *)(unaff_r11 + 0x94),
                       0);
  *(undefined4 *)(iVar6 + iVar4 + 4) = uVar2;
  unaff_r5 = unaff_r5 + -1;
  FUN_0c130d20(6,0x2cbdcc08,0x2cbdcbf4,0x2cd3878c);
  piVar5 = unaff_r4;
  if (unaff_r5 < *(int *)(unaff_r7 + 0x1c)) {
    return;
  }
  do {
    unaff_r4 = piVar5 + -5;
    if (unaff_r5 == -1) {
      return;
    }
    if (unaff_r5 == *(int *)(unaff_r7 + 0x14)) {
      iVar4 = *(int *)(unaff_r11 + 0x8c);
      *(int *)(unaff_r7 + 0x20) =
           *(char *)(*(int *)(unaff_r7 + 4) + 0x13) * 900 + *(int *)(*(int *)(unaff_r7 + 4) + 0xc);
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      piVar3 = (int *)FUN_0c1349c4(unaff_r7 + 0x20);
      lVar1 = (longlong)iVar4 * 0x74;
      iVar7 = piVar3[1];
      iVar6 = *unaff_r4;
      iVar4 = piVar5[-8];
      iVar8 = piVar3[2];
      iVar9 = *piVar3;
      uVar2 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                           *(undefined4 *)(unaff_r11 + 0x94),0);
      *(undefined4 *)(iVar4 + iVar6 * 0xc + -0xc) = uVar2;
      lVar1 = (longlong)((iVar8 * 0xe10 + iVar7 * 0x3c + iVar9 + 0x5460) % 0x15180) * 0x74;
      iVar4 = piVar5[-8] + *unaff_r4 * 0xc;
    }
    else {
      if (unaff_r5 == *(int *)(unaff_r7 + 0x1c)) {
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(int *)(unaff_r7 + 0x20) =
             *(char *)(*(int *)(unaff_r7 + 4) + 0x13) * 900 + *(int *)(*(int *)(unaff_r7 + 4) + 8);
        piVar3 = (int *)FUN_0c1349c4(unaff_r7 + 0x20);
        iVar4 = *(int *)(unaff_r11 + 0x90);
        iVar6 = (piVar3[2] * 0xe10 + piVar3[1] * 0x3c + *piVar3 + 0x5460) % 0x15180;
      }
      else {
        iVar6 = *(int *)(unaff_r11 + 0x8c);
        iVar4 = *(int *)(unaff_r11 + 0x90);
      }
      uVar2 = (undefined4)((longlong)iVar6 * 0x74);
      uVar10 = (undefined4)((ulonglong)((longlong)iVar6 * 0x74) >> 0x20);
      lVar1 = (longlong)iVar4 * 0x74;
      unaff_r10 = piVar5[-8];
      if (*(int *)(unaff_r7 + 0x18) == unaff_r5) break;
      iVar4 = *unaff_r4;
      *unaff_r4 = iVar4 + 1;
      *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
      iVar4 = func_0x0c4c8478(unaff_r10,(iVar4 + 1) * 0xc);
      uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
      iVar6 = *unaff_r4;
      piVar5[-8] = iVar4;
      uVar2 = FUN_0c67e758(uVar2,uVar10,*(undefined4 *)(unaff_r11 + 0x94),0);
      *(undefined4 *)(iVar4 + iVar6 * 0xc + -0xc) = uVar2;
      iVar4 = piVar5[-8] + *unaff_r4 * 0xc;
    }
    uVar2 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                         *(undefined4 *)(unaff_r11 + 0x94),0);
    *(undefined4 *)(iVar4 + -8) = uVar2;
    FUN_0c130d20(6,0x2cbdcc08,0x2cbdcbf4,0x2cd3878c);
    unaff_r5 = unaff_r5 + -1;
    piVar5 = unaff_r4;
    if (unaff_r5 < *(int *)(unaff_r7 + 0x1c)) {
      return;
    }
  } while( true );
  param_1 = FUN_0c67e758(uVar2,uVar10,*(undefined4 *)(unaff_r11 + 0x94),0);
  goto code_r0x0c57876c;
}


