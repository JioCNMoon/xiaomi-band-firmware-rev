// FUN_0c23d574 @ 0xc23d574  (thumb)

void FUN_0c23d574(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  code *in_r3;
  undefined4 uVar5;
  int iVar6;
  undefined4 *unaff_r4;
  code *pcVar7;
  int iVar8;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  int unaff_r11;
  bool bVar9;
  
  (*in_r3)(unaff_r8[3]);
  (*(code *)*unaff_r4)(unaff_r8[4]);
  uVar1 = unaff_r6[1];
  uVar3 = unaff_r6[2];
  uVar5 = unaff_r6[3];
  *unaff_r8 = *unaff_r6;
  unaff_r8[1] = uVar1;
  unaff_r8[2] = uVar3;
  unaff_r8[3] = uVar5;
  uVar1 = unaff_r6[5];
  uVar3 = unaff_r6[6];
  uVar5 = unaff_r6[7];
  unaff_r8[4] = unaff_r6[4];
  unaff_r8[5] = uVar1;
  unaff_r8[6] = uVar3;
  unaff_r8[7] = uVar5;
  pcVar7 = (code *)*unaff_r4;
  uVar1 = unaff_r6[9];
  uVar3 = unaff_r6[10];
  uVar5 = unaff_r6[0xb];
  unaff_r8[8] = unaff_r6[8];
  unaff_r8[9] = uVar1;
  unaff_r8[10] = uVar3;
  unaff_r8[0xb] = uVar5;
  (*pcVar7)();
  if ((*(char *)(*(int *)(unaff_r7 + 0x18) + 0x110) == '\0') ||
     (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c))) {
    if (unaff_r9 != 0) goto LAB_0c23d5f2;
LAB_0c23d64a:
    *unaff_r5 = unaff_r8;
  }
  else {
    uVar1 = 0x2cb41574;
    if (unaff_r9 != 0) {
      uVar1 = 0x2cb41568;
    }
    FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb416dc,uVar1,unaff_r8[1]);
    if (unaff_r9 != 0) goto LAB_0c23d5f2;
    if (unaff_r5 != (undefined4 *)0x0) goto LAB_0c23d64a;
    *(undefined4 **)(*(int *)(unaff_r7 + 0x18) + unaff_r11 * 4) = unaff_r8;
  }
  *(int *)(*(int *)(unaff_r7 + 0x18) + 0x108) = *(int *)(*(int *)(unaff_r7 + 0x18) + 0x108) + 1;
LAB_0c23d5f2:
  uVar4 = unaff_r8[6];
  iVar6 = unaff_r8[7];
  if (uVar4 != 0 || iVar6 != 0) {
    iVar8 = *(int *)(unaff_r7 + 0x18);
    iVar2 = *(int *)(iVar8 + 0x104);
    bVar9 = uVar4 < *(uint *)(iVar8 + 0x100);
    if ((int)((iVar6 - iVar2) - (uint)bVar9) < 0 !=
        (SBORROW4(iVar6,iVar2) != SBORROW4(iVar6 - iVar2,(uint)bVar9))) {
      *(uint *)(iVar8 + 0x100) = uVar4;
      *(int *)(iVar8 + 0x104) = iVar6;
    }
  }
  return;
}


