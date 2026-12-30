// FUN_0c3bf390 @ 0xc3bf390  (thumb)

void FUN_0c3bf390(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar2 = FUN_0c3bef88();
    *(undefined1 *)(unaff_r4 + 0x48) = uVar2;
    *(undefined2 *)(unaff_r4 + 0x9c) = 0;
  }
  iVar3 = *(int *)(unaff_r6 + 0x24);
  if (iVar3 != 0) {
    *(int *)(unaff_r4 + 0x98) = *(int *)(unaff_r4 + 0x98) + iVar3;
  }
  uVar4 = (uint)(iVar3 != 0);
  if (*(int *)(unaff_r6 + 0x34) == 0) {
    iVar3 = *(int *)(unaff_r6 + 0x44);
    if (iVar3 != 0) {
      uVar5 = *(uint *)(unaff_r4 + 0x98);
      goto LAB_0c3bf3c0;
    }
    iVar3 = *(int *)(unaff_r6 + 0x54);
    if (iVar3 != 0) {
      uVar5 = *(uint *)(unaff_r4 + 0x98);
      goto LAB_0c3bf3ce;
    }
    if (uVar4 == 0) goto LAB_0c3bf22e;
    uVar5 = *(uint *)(unaff_r4 + 0x98);
  }
  else {
    uVar4 = uVar4 + 1;
    uVar5 = *(int *)(unaff_r4 + 0x98) + *(int *)(unaff_r6 + 0x34);
    *(uint *)(unaff_r4 + 0x98) = uVar5;
    iVar3 = *(int *)(unaff_r6 + 0x44);
    if (iVar3 == 0) {
      iVar3 = *(int *)(unaff_r6 + 0x54);
    }
    else {
LAB_0c3bf3c0:
      uVar5 = uVar5 + iVar3;
      *(uint *)(unaff_r4 + 0x98) = uVar5;
      iVar3 = *(int *)(unaff_r6 + 0x54);
      uVar4 = uVar4 + 1;
    }
    if (iVar3 != 0) {
LAB_0c3bf3ce:
      uVar5 = uVar5 + iVar3;
      uVar4 = uVar4 + 1;
      *(uint *)(unaff_r4 + 0x98) = uVar5;
    }
  }
  *(uint *)(unaff_r4 + 0x98) = uVar5 / uVar4;
LAB_0c3bf22e:
  iVar3 = FUN_0c39d68c();
  cVar1 = *(char *)(unaff_r4 + 0x48);
  if (((*(char *)(unaff_r4 + 0x9e) != cVar1) && (cVar1 != '\x01')) &&
     ((2 < *(ushort *)(iVar3 + 4) - 0x2c4 || (cVar1 != '\x02')))) {
    FUN_0c130d20(6,0x2cb7b398,0x2cb7aefc,*(undefined4 *)(unaff_r4 + 0xa4));
    *(undefined1 *)(unaff_r4 + 0x9e) = *(undefined1 *)(unaff_r4 + 0x48);
    if (*(int *)(unaff_r4 + 0xa8) != 0) {
      FUN_0c12a8bc();
      FUN_0c31ad64(0x2cb616f8);
      *(undefined4 *)(unaff_r4 + 0xa8) = 0;
      FUN_0c130d20(6,0x2cb7afac,0x2cb7aefc);
    }
    if ((int)(uint)(*(int *)(unaff_r4 + 0xd8) == 0) <= *(int *)(unaff_r4 + 0xdc)) {
      *(int *)(unaff_r4 + 0xe0) = *(int *)(unaff_r4 + 0xe0) + 1;
    }
  }
  return;
}


