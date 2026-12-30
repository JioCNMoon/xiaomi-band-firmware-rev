// FUN_0c9d63b0 @ 0xc9d63b0  (thumb)

void FUN_0c9d63b0(void)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  
  FUN_0c9bb0c0();
  iVar3 = func_0x0ca00c88(unaff_r7 + 0x100);
  puVar4 = (undefined4 *)
           FUN_0c130c04(iVar3 + unaff_r7 + 0x100,
                        *(undefined4 *)
                         (*(int *)(unaff_r5 + 0x28) + *(int *)(unaff_r5 + 0x1c) * 0x10 + 8));
  uVar5 = *unaff_r6;
  *(undefined1 *)(puVar4 + 1) = unaff_r8;
  *puVar4 = uVar5;
  setpause(*(undefined4 *)(unaff_r4 + 0x4c));
  if (*(int *)(unaff_r5 + 0x2c) != 0) {
    iVar6 = 0;
    iVar3 = *(int *)(unaff_r5 + 0x28);
    do {
      iVar6 = iVar6 + 1;
      if (*(int *)(iVar3 + 8) != 0) {
LAB_0c9d640e:
        uVar7 = *(uint *)(unaff_r5 + 8);
        bVar2 = *(byte *)(*(int *)(unaff_r5 + 0x28) + *(int *)(unaff_r5 + 0x1c) * 0x10 + 0xc);
        goto LAB_0c9d6418;
      }
      pcVar1 = (char *)(iVar3 + 0xc);
      iVar3 = iVar3 + 0x10;
      if (*pcVar1 != '\0') goto LAB_0c9d640e;
    } while (iVar6 != *(int *)(unaff_r5 + 0x2c));
  }
  uVar7 = *(uint *)(unaff_r5 + 8);
  bVar2 = (byte)uVar7;
LAB_0c9d6418:
  uVar8 = (uint)bVar2;
  if (uVar8 != uVar7) {
    if (*(uint *)(unaff_r5 + 4) <= uVar8) {
      uVar8 = 0;
    }
    *(uint *)(unaff_r5 + 8) = uVar8;
    FUN_0c9b9200();
    OPEN_ACTIVITY_GOAL(*(undefined4 *)(unaff_r4 + 0x4c),*(undefined4 *)(unaff_r5 + 8));
  }
  FUN_0c9b91f0();
  return;
}


