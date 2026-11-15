/* JPh @ 0xc2f1410 */

int * JPh(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 in_r3;
  undefined4 uVar4;
  int iVar5;
  int *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x4c) = in_r3;
  if (unaff_r5 != (undefined4 *)0x0) {
    uVar2 = unaff_r5[1];
    uVar3 = unaff_r5[2];
    uVar4 = unaff_r5[3];
    *(undefined4 *)(unaff_r7 + 0x50) = *unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x54) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x58) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar4;
  }
  cVar1 = func_0x0c2ec4d0();
  if (cVar1 == '\0') {
    iVar5 = *(int *)(unaff_r7 + 0x14);
    if (*(int *)(unaff_r7 + 0x10) != 0 || iVar5 != 0) {
      *unaff_r4 = *(int *)(unaff_r7 + 0x10);
      unaff_r4[1] = iVar5;
      return unaff_r4;
    }
  }
  func_0x0c13904c();
  return (int *)0x0;
}

