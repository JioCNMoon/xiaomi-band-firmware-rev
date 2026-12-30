// FUN_0c610afc @ 0xc610afc  (thumb)

void FUN_0c610afc(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int in_r3;
  uint uVar5;
  char *unaff_r4;
  int iVar6;
  int unaff_r6;
  int unaff_r7;
  char *unaff_r10;
  
  if ((((in_r3 == 5) &&
       (iVar1 = FUN_0c62002c((int)*(undefined8 *)(unaff_r4 + 8),unaff_r7 + 0x10,0), iVar1 != 0)) &&
      (*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14))) &&
     (uVar5 = *(uint *)(unaff_r7 + 0x10) + 0x7f,
     uVar4 = *(int *)(unaff_r7 + 0x14) + (uint)(0xffffff80 < *(uint *)(unaff_r7 + 0x10)),
     uVar4 == 0 && (0xff < uVar5) <= uVar4)) {
    *(uint *)(unaff_r7 + 8) = uVar5;
    *(undefined4 *)(unaff_r7 + 4) = 0x3d;
  }
  else {
    iVar1 = FUN_0c60f55c();
    if (iVar1 == 0) {
      uVar3 = FUN_0c60e950();
      *(undefined4 *)(unaff_r7 + 4) = 0x39;
      *(undefined4 *)(unaff_r7 + 8) = uVar3;
    }
    else {
      *(undefined4 *)(unaff_r7 + 4) = 0x3c;
      *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + 8);
    }
  }
  if (*unaff_r10 == '\b') {
    iVar1 = *(int *)(unaff_r10 + 8);
    if (*unaff_r4 == '\b') goto LAB_0c611044;
    iVar6 = -1;
LAB_0c611018:
    if (iVar1 <= iVar6) goto LAB_0c610b34;
    iVar2 = FUN_0c61c914();
    if (iVar2 <= iVar1) {
      *(char *)(unaff_r6 + 0x34) = *(char *)(unaff_r6 + 0x34) + -1;
    }
    iVar1 = FUN_0c61c914();
    if (iVar6 < iVar1) goto FUN_0c610b5c;
  }
  else {
    if (*unaff_r4 == '\b') {
      iVar1 = -1;
LAB_0c611044:
      iVar6 = *(int *)(unaff_r4 + 8);
      goto LAB_0c611018;
    }
    iVar6 = -1;
    iVar1 = -1;
LAB_0c610b34:
    iVar2 = FUN_0c61c914();
    if (iVar2 <= iVar6) {
      *(char *)(unaff_r6 + 0x34) = *(char *)(unaff_r6 + 0x34) + -1;
    }
    iVar6 = FUN_0c61c914();
    if (iVar1 < iVar6) goto FUN_0c610b5c;
  }
  *(char *)(unaff_r6 + 0x34) = *(char *)(unaff_r6 + 0x34) + -1;
FUN_0c610b5c:
  FUN_0c60d9bc();
  uVar3 = FUN_0c60d9bc();
  *(undefined4 *)(unaff_r10 + 8) = uVar3;
  *unaff_r10 = '\x10';
  return;
}


