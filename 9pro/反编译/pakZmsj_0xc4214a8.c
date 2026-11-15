// pakZmsj @ 0xc4214a8  (thumb)

uint pakZmsj(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_r3;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int iVar3;
  uint unaff_r9;
  int unaff_r10;
  uint uVar4;
  bool bVar5;
  undefined8 unaff_d8;
  
  if (in_r3 == 0) {
    iVar3 = unaff_r4;
    for (uVar4 = 0; uVar4 < *(uint *)(unaff_r4 + 0x134); uVar4 = uVar4 + 1) {
      iVar1 = func_0x0c3ef2ac(*(undefined4 *)(iVar3 + 0x138));
      if (((iVar1 != 0) && (iVar1 = func_0x0c3ef2ac(*(undefined4 *)(iVar3 + 0x13c)), iVar1 != 0)) &&
         ((*(byte *)(iVar3 + 0x140) == unaff_r5 && (*(byte *)(iVar3 + 0x141) == unaff_r6)))) {
        iVar3 = uVar4 * 0x14 + unaff_r4 + 0x138;
        goto LAB_0c421346;
      }
      iVar3 = iVar3 + 0x14;
    }
LAB_0c421410:
    iVar3 = 0;
LAB_0c421414:
    FUN_0c41f040();
    *(char *)(unaff_r4 + 0x130) = (char)*unaff_r7;
    if (iVar3 == 0) {
      uVar4 = *(int *)(unaff_r4 + 0x134) + 1;
      if (*(uint *)(unaff_r10 + 8) < uVar4) {
        *(uint *)(unaff_r10 + 8) = uVar4;
      }
      iVar1 = *(int *)(unaff_r4 + 0x134);
      bVar5 = iVar1 == 8;
      if (bVar5) {
        iVar1 = 0;
      }
      if (bVar5) {
        *(int *)(unaff_r4 + 0x134) = iVar1;
      }
      if (unaff_r7[1] == 0) {
        puVar2 = (undefined4 *)(*(int *)(unaff_r4 + 0x134) * 0x14 + unaff_r4 + 0x138);
        *(int *)(unaff_r4 + 0x134) = *(int *)(unaff_r4 + 0x134) + 1;
      }
      else {
        puVar2 = (undefined4 *)(unaff_r4 + 0x1e0);
      }
      *puVar2 = (int)unaff_d8;
      puVar2[1] = (int)((ulonglong)unaff_d8 >> 0x20);
      *(char *)(puVar2 + 2) = (char)unaff_r5;
      *(char *)((int)puVar2 + 9) = (char)unaff_r6;
      puVar2[3] = *(undefined4 *)(unaff_r4 + 0x1d8);
      puVar2[4] = *(undefined4 *)(unaff_r4 + 0x1dc);
    }
    if (unaff_r7[1] == 0) goto LAB_0c42152c;
  }
  else {
    iVar3 = func_0x0c3ef2ac(*(undefined4 *)(unaff_r4 + 0x1e0));
    if ((((iVar3 == 0) || (iVar3 = func_0x0c3ef2ac(*(undefined4 *)(unaff_r4 + 0x1e4)), iVar3 == 0))
        || (*(byte *)(unaff_r4 + 0x1e8) != unaff_r5)) || (*(byte *)(unaff_r4 + 0x1e9) != unaff_r6))
    goto LAB_0c421410;
    iVar3 = unaff_r4 + 0x1e0;
LAB_0c421346:
    if (unaff_r9 != 0) goto LAB_0c421414;
    *(undefined4 *)(unaff_r4 + 0x1d8) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(unaff_r4 + 0x1dc) = *(undefined4 *)(iVar3 + 0x10);
    if (unaff_r7[1] == 0) {
      *(int *)(unaff_r10 + 0x10) = *(int *)(unaff_r10 + 0x10) + 1;
      goto LAB_0c42152c;
    }
    *(int *)(unaff_r10 + 0xc) = *(int *)(unaff_r10 + 0xc) + 1;
  }
  *(undefined4 *)(unaff_r4 + 0xe8) = *(undefined4 *)(unaff_r4 + 0x1d8);
  *(undefined4 *)(unaff_r4 + 0xec) = *(undefined4 *)(unaff_r4 + 0x1dc);
  *(byte *)(unaff_r4 + 4) = *(byte *)(unaff_r4 + 4) | 1;
  func_0x0c3ef6c4();
LAB_0c42152c:
  *(undefined4 *)(unaff_r4 + 300) = unaff_r7[0x17];
  if (unaff_r9 == 0) {
    unaff_r9 = (uint)(iVar3 == 0);
  }
  return unaff_r9;
}


