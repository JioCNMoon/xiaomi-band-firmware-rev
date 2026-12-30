// FUN_0c7f5164 @ 0xc7f5164  (thumb)

undefined8 FUN_0c7f5164(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  code *pcVar5;
  int unaff_r4;
  int *unaff_r7;
  int unaff_r8;
  
  uVar1 = FUN_0c7d7604();
  *(uint *)(unaff_r4 + 8) = uVar1;
  if (uVar1 == 0) {
    FUN_0c7d63f8();
    FUN_0c85475c(3,0x2cc99604,0x2cc99578,0x35e);
    return 0x100000000;
  }
  if (uVar1 < 0x1fffffff) {
    iVar2 = uVar1 << 2;
  }
  else {
    iVar2 = -1;
  }
  uVar3 = FUN_0c6896b4(iVar2);
  *(undefined4 *)(unaff_r4 + 4) = uVar3;
  if (0 < *(int *)(unaff_r4 + 8)) {
    iVar2 = 0;
    do {
      FUN_0c7d7714();
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(unaff_r4 + 8));
  }
  FUN_0c7d63f8();
  piVar4 = (int *)FUN_0c851a40();
  pcVar5 = *(code **)(*piVar4 + 0x58);
  unaff_r7[1] = unaff_r8;
  unaff_r7[2] = unaff_r4;
  *unaff_r7 = 0x2cda712c;
  unaff_r7[4] = (int)unaff_r7;
  if (pcVar5 == (code *)&UNK_0c8b3f1d) {
    pcVar5 = (code *)&UNK_0c8b403d;
  }
  else {
    (*pcVar5)();
    piVar4 = (int *)unaff_r7[4];
    if (piVar4 != unaff_r7) {
      if (piVar4 == (int *)0x0) {
        return 0x100000001;
      }
      (**(code **)(*piVar4 + 0x14))();
      return 0x100000001;
    }
    pcVar5 = *(code **)(*unaff_r7 + 0x10);
  }
  (*pcVar5)();
  return 0x100000001;
}


