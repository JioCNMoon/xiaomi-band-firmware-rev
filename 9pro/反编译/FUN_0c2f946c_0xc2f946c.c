// FUN_0c2f946c @ 0xc2f946c  (thumb)

undefined4 FUN_0c2f946c(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined2 uVar4;
  int unaff_r4;
  
  if ((param_1 == 0) || (unaff_r4 = *(int *)(param_1 + 4), unaff_r4 == 0)) {
    FUN_0c064b8a(0x2c6f02de,0xfb,0);
  }
  FUN_0c46a920();
  cVar1 = *(char *)(unaff_r4 + 0x34);
  if (cVar1 == '\x03') {
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x1d) << 0x1c)) {
LAB_0c2f9492:
      FUN_0c45e964(unaff_r4);
      if ((*(char *)(unaff_r4 + 0x34) != '\0') && (*(char *)(unaff_r4 + 0x34) != '\t')) {
        FUN_0c2f76e4();
        return 0xffffff95;
      }
      goto LAB_0c2f94a2;
    }
    bVar2 = true;
  }
  else {
    if ((cVar1 != '\x04') && (cVar1 != '\x02')) goto LAB_0c2f9492;
    bVar2 = false;
  }
  iVar3 = FUN_0c2f7a88(*(undefined4 *)(unaff_r4 + 0x90),unaff_r4 + 0xc0,unaff_r4 + 0xc4);
  if (iVar3 != 0) {
    *(undefined **)(iVar3 + 0xc) = &UNK_0c3762fd;
    *(int *)(iVar3 + 0x10) = unaff_r4;
    if (bVar2) {
      uVar4 = 0x13c0;
    }
    else {
      uVar4 = 0x12c0;
    }
    *(undefined2 *)(iVar3 + 0x14) = uVar4;
  }
LAB_0c2f94a2:
  FUN_0c2f76e4();
  return 0;
}


