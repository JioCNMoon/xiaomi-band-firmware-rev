// FUN_0c57870c @ 0xc57870c  (thumb)

void FUN_0c57870c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *unaff_r4;
  int *piVar6;
  int unaff_r5;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_r7;
  undefined4 uVar10;
  int unaff_r11;
  int iStack00000000;
  int iStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  do {
    uStack0000000c = *(undefined4 *)(param_2 + param_4 + 4);
    iStack00000004 = param_3 + -1;
    uStack00000008 = *(undefined4 *)(param_2 + param_4);
    iStack00000000 = unaff_r5;
    FUN_0c130d20(6,0x2cbdcc08,0x2cbdcbf4,0x2cd3878c);
    unaff_r5 = unaff_r5 + -1;
    piVar6 = unaff_r4;
    if (unaff_r5 < *(int *)(unaff_r7 + 0x1c)) {
      return;
    }
    while( true ) {
      unaff_r4 = piVar6 + -5;
      if (unaff_r5 == -1) {
        return;
      }
      if (unaff_r5 == *(int *)(unaff_r7 + 0x14)) {
        iVar3 = *(int *)(unaff_r11 + 0x8c);
        *(int *)(unaff_r7 + 0x20) =
             *(char *)(*(int *)(unaff_r7 + 4) + 0x13) * 900 + *(int *)(*(int *)(unaff_r7 + 4) + 0xc)
        ;
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x20);
        lVar1 = (longlong)iVar3 * 0x74;
        iVar7 = piVar2[1];
        iVar5 = *unaff_r4;
        iVar3 = piVar6[-8];
        iVar8 = piVar2[2];
        iVar9 = *piVar2;
        uVar4 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                             *(undefined4 *)(unaff_r11 + 0x94),0);
        *(undefined4 *)(iVar3 + iVar5 * 0xc + -0xc) = uVar4;
        lVar1 = (longlong)((iVar8 * 0xe10 + iVar7 * 0x3c + iVar9 + 0x5460) % 0x15180) * 0x74;
        iVar3 = piVar6[-8] + *unaff_r4 * 0xc;
        goto LAB_0c5786f2;
      }
      if (unaff_r5 == *(int *)(unaff_r7 + 0x1c)) {
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(int *)(unaff_r7 + 0x20) =
             *(char *)(*(int *)(unaff_r7 + 4) + 0x13) * 900 + *(int *)(*(int *)(unaff_r7 + 4) + 8);
        piVar2 = (int *)FUN_0c1349c4(unaff_r7 + 0x20);
        iVar3 = *(int *)(unaff_r11 + 0x90);
        iVar5 = (piVar2[2] * 0xe10 + piVar2[1] * 0x3c + *piVar2 + 0x5460) % 0x15180;
      }
      else {
        iVar5 = *(int *)(unaff_r11 + 0x8c);
        iVar3 = *(int *)(unaff_r11 + 0x90);
      }
      uVar4 = (undefined4)((longlong)iVar5 * 0x74);
      uVar10 = (undefined4)((ulonglong)((longlong)iVar5 * 0x74) >> 0x20);
      lVar1 = (longlong)iVar3 * 0x74;
      iVar3 = piVar6[-8];
      if (*(int *)(unaff_r7 + 0x18) != unaff_r5) break;
      uVar4 = FUN_0c67e758(uVar4,uVar10,*(undefined4 *)(unaff_r11 + 0x94),0);
      iVar5 = *(int *)(unaff_r7 + 0xc);
      *(undefined4 *)(iVar3 + iVar5) = uVar4;
      iVar3 = piVar6[-8];
      uVar4 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                           *(undefined4 *)(unaff_r11 + 0x94),0);
      *(undefined4 *)(iVar3 + iVar5 + 4) = uVar4;
      uStack0000000c = *(undefined4 *)(piVar6[-8] + *(int *)(unaff_r7 + 0xc) + 4);
      unaff_r5 = unaff_r5 + -1;
      uStack00000008 = *(undefined4 *)(piVar6[-8] + *(int *)(unaff_r7 + 0xc));
      iStack00000004 = *(int *)(unaff_r7 + 8);
      iStack00000000 = *(int *)(unaff_r7 + 0x18);
      FUN_0c130d20(6,0x2cbdcc08,0x2cbdcbf4,0x2cd3878c);
      piVar6 = unaff_r4;
      if (unaff_r5 < *(int *)(unaff_r7 + 0x1c)) {
        return;
      }
    }
    iVar5 = *unaff_r4;
    *unaff_r4 = iVar5 + 1;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
    iVar3 = func_0x0c4c8478(iVar3,(iVar5 + 1) * 0xc);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
    iVar5 = *unaff_r4;
    piVar6[-8] = iVar3;
    uVar4 = FUN_0c67e758(uVar4,uVar10,*(undefined4 *)(unaff_r11 + 0x94),0);
    *(undefined4 *)(iVar3 + iVar5 * 0xc + -0xc) = uVar4;
    iVar3 = piVar6[-8] + *unaff_r4 * 0xc;
LAB_0c5786f2:
    uVar4 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                         *(undefined4 *)(unaff_r11 + 0x94),0);
    *(undefined4 *)(iVar3 + -8) = uVar4;
    param_3 = *unaff_r4;
    param_2 = piVar6[-8];
    param_4 = param_3 * 0xc + -0xc;
  } while( true );
}


