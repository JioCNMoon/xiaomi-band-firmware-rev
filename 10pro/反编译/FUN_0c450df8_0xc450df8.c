// FUN_0c450df8 @ 0xc450df8  (thumb)

void FUN_0c450df8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_r3;
  int *unaff_r4;
  char *pcVar4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar5;
  
  *(undefined4 *)(unaff_r7 + 8) = in_r3;
  func_0x0c4c8870();
  uVar5 = *(undefined4 *)(*unaff_r4 + 4);
  iVar1 = FUN_0c9d5b40();
  iVar2 = FUN_0c9d5c0c(iVar1 + 8);
  uVar3 = *(uint *)(iVar2 + 100);
  pcVar4 = *(char **)(iVar2 + 0x68);
  if (uVar3 != 0) {
    do {
      while (*pcVar4 != '\0') {
        *(undefined4 *)(pcVar4 + 0xc) = uVar5;
        FUN_0c9d5c24(iVar1 + 8,iVar2);
        uVar3 = *(uint *)(iVar2 + 100);
        unaff_r5 = unaff_r5 + 1;
        pcVar4 = pcVar4 + 0x10;
        if (uVar3 <= unaff_r5) goto LAB_0c450dae;
      }
      unaff_r5 = unaff_r5 + 1;
      pcVar4 = pcVar4 + 0x10;
    } while (unaff_r5 < uVar3);
  }
LAB_0c450dae:
  (*pcRam200eb69c)(*(undefined4 *)(*(int *)(unaff_r6 + 0x10) + 0x14));
  return;
}


