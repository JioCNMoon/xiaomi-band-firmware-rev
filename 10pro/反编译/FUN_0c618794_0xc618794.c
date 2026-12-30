// FUN_0c618794 @ 0xc618794  (thumb)

void FUN_0c618794(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *puVar3;
  int unaff_r5;
  code *pcVar4;
  undefined4 *puVar5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  uint uVar6;
  
  if (unaff_r6 < 4) {
    unaff_r6 = 4;
  }
  uVar6 = unaff_r5 * unaff_r4;
  puVar3 = *(undefined4 **)(unaff_r10 + 0x10);
  pcVar4 = (code *)*puVar3;
  uVar1 = puVar3[1];
  *(int *)(unaff_r7 + 4) = unaff_r6 * unaff_r5;
  iVar2 = (*pcVar4)(uVar1);
  if (iVar2 == 0) {
    if (*(uint *)(unaff_r7 + 4) != 0) {
      if ((uVar6 < *(uint *)(unaff_r7 + 4)) &&
         (puVar5 = *(undefined4 **)(unaff_r10 + 0x10), (*(byte *)(puVar5 + 0x10) & 0xf) == 0)) {
        FUN_0c616b98();
        iVar2 = (*(code *)*puVar5)(puVar5[1]);
        if (iVar2 != 0) goto LAB_0c6187b4;
      }
      FUN_0c61230c();
    }
    iVar2 = puVar3[3] - uVar6;
  }
  else {
LAB_0c6187b4:
    iVar2 = *(int *)(unaff_r7 + 4) + (puVar3[3] - uVar6);
  }
  puVar3[3] = iVar2;
  *unaff_r8 = unaff_r6;
  return;
}


