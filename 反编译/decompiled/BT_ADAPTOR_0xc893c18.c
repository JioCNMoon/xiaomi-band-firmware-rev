/* BT_ADAPTOR @ 0xc893c18 */

/* WARNING: Control flow encountered bad instruction data */

void BT_ADAPTOR(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  int unaff_r4;
  int *piVar5;
  uint unaff_r5;
  int unaff_r7;
  int unaff_r11;
  char in_ZR;
  bool bVar6;
  
  if (in_ZR != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar2 = func_0x0c6896b8(unaff_r5 & 0xfffffff0);
  *(uint *)(unaff_r7 + 0x18) = unaff_r5 & 0xfffffff0 | 1;
  *(int *)(unaff_r7 + 0x1c) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
  iVar3 = func_0x0c4c7dd4(uVar2);
  *(undefined1 *)(iVar3 + unaff_r4) = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r7 + 0x20);
  }
  else {
    iVar3 = unaff_r7 + 0x19;
  }
  iVar3 = func_0x0c96fc40(iVar3);
  if (iVar3 == 0x5a) {
    uVar4 = 0xc;
  }
  else {
    bVar6 = iVar3 == 0x10e;
    if (bVar6) {
      iVar3 = 0xc;
    }
    uVar4 = (undefined1)iVar3;
    if (!bVar6) {
      uVar4 = 3;
    }
  }
  bVar1 = *(byte *)(unaff_r7 + 0x18);
  *(undefined1 *)(unaff_r11 + 0x280) = uVar4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
  piVar5 = *(int **)(unaff_r7 + 0x4c);
  if (piVar5 != (int *)0x0) {
    iVar3 = *piVar5;
    while (iVar3 != 0) {
      if (iVar3 == piVar5[2]) {
        *(undefined4 *)(iVar3 + 4) = 0;
        break;
      }
      iVar3 = *(int *)(iVar3 + 8);
      func_0x0c13904c();
      *piVar5 = iVar3;
    }
    if (piVar5[4] != 0) {
      func_0x0c6888b8(piVar5[4],1);
    }
    func_0x0c6888b8(piVar5,0x14);
  }
  func_0x0c13904c(*(undefined4 *)(unaff_r7 + 0x58));
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    func_0x0c6888b8(*(int *)(unaff_r7 + 0x54),1);
  }
  return;
}

