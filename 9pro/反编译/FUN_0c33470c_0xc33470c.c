// FUN_0c33470c @ 0xc33470c  (thumb)

void FUN_0c33470c(void)

{
  byte bVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *in_r3;
  uint uVar6;
  uint uVar7;
  uint unaff_r4;
  char *pcVar8;
  undefined1 *unaff_r5;
  int unaff_r6;
  int iVar9;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  iVar9 = unaff_r6;
  do {
    iVar9 = iVar9 + 1;
    *in_r3 = (char)unaff_r6;
    in_r3 = in_r3 + 1;
  } while (iVar9 != 0x10);
  FUN_0c331318();
  if (*(char *)(unaff_r7 + 0x20) < '\0') {
    FUN_0c330dfa(unaff_r7 + 0x20);
    FUN_0c330de4();
  }
  else {
    FUN_0c330dfa(unaff_r7 + 0x20,unaff_r7 + 0x50);
  }
  if (*(char *)(unaff_r7 + 0x50) < '\0') {
    FUN_0c330dfa(unaff_r7 + 0x50);
    FUN_0c330de4();
  }
  else {
    FUN_0c330dfa(unaff_r7 + 0x50,unaff_r7 + 0x60);
  }
  iVar9 = unaff_r4 + 0xf;
  if (iVar9 < 0) {
    iVar9 = unaff_r4 + 0x1e;
  }
  iVar9 = iVar9 >> 4;
  uVar6 = unaff_r4 & 0xf;
  if (iVar9 == 0) {
    iVar9 = 1;
  }
  else if (uVar6 == 0) {
    iVar4 = unaff_r7 + 0x50;
    pcVar2 = (char *)(unaff_r8 + (iVar9 + -1) * 0x10);
    goto LAB_0c334772;
  }
  if ((int)unaff_r4 < 1) {
    uVar6 = -(-unaff_r4 & 0xf);
  }
  pcVar2 = (char *)(unaff_r7 + 0x40);
  uVar7 = 0;
  pcVar8 = pcVar2;
  do {
    if ((int)uVar7 < (int)uVar6) {
      cVar3 = *(char *)(unaff_r8 + (iVar9 + -1) * 0x10 + uVar7);
    }
    else {
      cVar3 = (uVar6 == uVar7) << 7;
    }
    uVar7 = uVar7 + 1;
    *pcVar8 = cVar3;
    pcVar8 = pcVar8 + 1;
  } while (uVar7 != 0x10);
  iVar4 = unaff_r7 + 0x60;
LAB_0c334772:
  FUN_0c330de4(pcVar2,iVar4,unaff_r7 + 0x30,0x10);
  iVar4 = 0;
  puVar5 = unaff_r5;
  do {
    iVar4 = iVar4 + 1;
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  } while (iVar4 != 0x10);
  for (iVar4 = 0; iVar4 < iVar9 + -1; iVar4 = iVar4 + 1) {
    FUN_0c330de4(unaff_r7 + 0x10,unaff_r8 + iVar4 * 0x10,unaff_r7 + 0x20);
    FUN_0c331318();
  }
  FUN_0c330de4();
  FUN_0c331318();
  bVar1 = *(byte *)(unaff_r7 + 0x90);
  for (iVar9 = 0; iVar9 < (int)(0x10 - (uint)bVar1); iVar9 = iVar9 + 1) {
    *(undefined1 *)(unaff_r9 + iVar9) = *unaff_r5;
    unaff_r5 = unaff_r5 + 1;
  }
  FUN_0c070790();
  FUN_0c330dc6();
  return;
}


