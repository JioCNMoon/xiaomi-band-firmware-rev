// FUN_0c450e88 @ 0xc450e88  (thumb)

void FUN_0c450e88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *unaff_r4;
  undefined4 uVar5;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x10) = param_4;
  *(int *)(unaff_r7 + 8) = unaff_r4[1];
  func_0x0c4c8870(param_1,0x47);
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


