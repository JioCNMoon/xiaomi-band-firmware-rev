// FUN_0c3bf510 @ 0xc3bf510  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bf510(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  cVar1 = *(char *)(unaff_r4 + 0x118);
  *(bool *)(unaff_r7 + 9) = !in_ZR && in_NG == in_OV;
  if (cVar1 != '\x02') {
    FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 0x2c));
  }
  if ((*(char *)(unaff_r4 + 0x9d) != '\0') && (*(char *)(unaff_r4 + 0x9c) != '\0')) {
    uVar2 = FUN_0c3bef88();
    *(undefined1 *)(unaff_r4 + 0x48) = uVar2;
    *(undefined2 *)(unaff_r4 + 0x9c) = 0;
  }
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


