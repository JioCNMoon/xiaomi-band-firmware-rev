// FUN_0c6cea4e @ 0xc6cea4e  (thumb)

/* WARNING: Possible PIC construction at 0x0c6cebbe: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6cebc2) */

void FUN_0c6cea4e(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar6;
  undefined4 *unaff_r9;
  undefined4 *puVar7;
  int unaff_r10;
  undefined4 *unaff_r11;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  do {
    uVar9 = *unaff_r6;
    uVar11 = unaff_r6[1];
    puVar1 = (undefined4 *)FUN_0c6cfff8(uVar9,*unaff_r11,uVar11,unaff_r11[1]);
    uVar3 = puVar1[1];
    *(undefined4 *)(unaff_r5 + 0x764) = *puVar1;
    *(undefined4 *)(unaff_r5 + 0x768) = uVar3;
    uVar10 = *unaff_r9;
    uVar12 = unaff_r9[1];
    puVar1 = (undefined4 *)FUN_0c6cfff8(uVar9,uVar10,uVar11,uVar12);
    uVar3 = puVar1[1];
    *(undefined4 *)(unaff_r5 + 0x79c) = *puVar1;
    *(undefined4 *)(unaff_r5 + 0x7a0) = uVar3;
    puVar1 = (undefined4 *)FUN_0c6cfff8(uVar10,*unaff_r8,uVar12,unaff_r8[1]);
    iVar4 = unaff_r5 + 8;
    unaff_r6 = unaff_r6 + 1;
    unaff_r11 = unaff_r11 + 1;
    uVar3 = puVar1[1];
    *(undefined4 *)(unaff_r5 + 0x7d4) = *puVar1;
    *(undefined4 *)(unaff_r5 + 0x7d8) = uVar3;
    if (iVar4 == unaff_r4 + 0x38) {
      puVar1 = *(undefined4 **)(unaff_r7 + 0x1c);
      goto LAB_0c6ceafa;
    }
    unaff_r5 = iVar4;
    unaff_r8 = unaff_r8 + 1;
    unaff_r9 = unaff_r9 + 1;
  } while (iVar4 != unaff_r10);
  iVar4 = *(int *)(unaff_r7 + 0x18);
  puVar1 = *(undefined4 **)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar4 + 0x7cc) = *(undefined4 *)(iVar4 + 0x7c4);
  *(undefined4 *)(iVar4 + 2000) = *(undefined4 *)(iVar4 + 0x7c8);
  *(undefined4 *)(iVar4 + 0x794) = *(undefined4 *)(iVar4 + 0x78c);
  *(undefined4 *)(iVar4 + 0x798) = *(undefined4 *)(iVar4 + 0x790);
LAB_0c6ceafa:
  puVar7 = (undefined4 *)0x2cdd2288;
  puVar5 = (undefined4 *)0x2cdd2250;
  puVar6 = (undefined4 *)0x2cdd226c;
  iVar4 = *(int *)(unaff_r7 + 4);
  do {
    if (unaff_r10 == iVar4) {
      iVar4 = *(int *)(unaff_r7 + 0x18);
      *(undefined4 *)(iVar4 + 0x874) = *(undefined4 *)(iVar4 + 0x86c);
      *(undefined4 *)(iVar4 + 0x878) = *(undefined4 *)(iVar4 + 0x870);
      *(undefined4 *)(iVar4 + 0x83c) = *(undefined4 *)(iVar4 + 0x834);
      *(undefined4 *)(iVar4 + 0x840) = *(undefined4 *)(iVar4 + 0x838);
      break;
    }
    uVar9 = *puVar1;
    uVar11 = puVar1[1];
    puVar2 = (undefined4 *)FUN_0c6cfff8(uVar9,*puVar7,uVar11,puVar7[1]);
    uVar3 = puVar2[1];
    *(undefined4 *)(iVar4 + 0x80c) = *puVar2;
    *(undefined4 *)(iVar4 + 0x810) = uVar3;
    uVar10 = *puVar6;
    uVar12 = puVar6[1];
    puVar2 = (undefined4 *)FUN_0c6cfff8(uVar9,uVar10,uVar11,uVar12);
    uVar3 = puVar2[1];
    *(undefined4 *)(iVar4 + 0x844) = *puVar2;
    *(undefined4 *)(iVar4 + 0x848) = uVar3;
    puVar2 = (undefined4 *)FUN_0c6cfff8(uVar10,*puVar5,uVar12,puVar5[1]);
    iVar8 = iVar4 + 8;
    puVar1 = puVar1 + 1;
    puVar7 = puVar7 + 1;
    uVar3 = puVar2[1];
    *(undefined4 *)(iVar4 + 0x87c) = *puVar2;
    *(undefined4 *)(iVar4 + 0x880) = uVar3;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
    iVar4 = iVar8;
  } while (iVar8 != unaff_r4 + 0x38);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x18);
  func_0x0c595b40(uVar3,0);
  (*(code *)0x1c029345)(uVar3,0x10);
  return;
}


