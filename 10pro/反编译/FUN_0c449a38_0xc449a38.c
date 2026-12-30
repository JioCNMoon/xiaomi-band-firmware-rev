// FUN_0c449a38 @ 0xc449a38  (thumb)

void FUN_0c449a38(void)

{
  int iVar1;
  int in_r3;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int unaff_r7;
  undefined4 *unaff_r9;
  
  *(int *)(unaff_r7 + 4) = in_r3 + 0x20110069;
  puVar3 = (undefined1 *)0x2011006b;
  do {
    while( true ) {
      *(undefined1 *)(unaff_r7 + 0xf) = 0;
      iVar1 = FUN_0c4498cc();
      if (iVar1 == 0) break;
      puVar2 = puVar3 + 1;
      *puVar3 = *(undefined1 *)(unaff_r7 + 0xf);
      puVar3 = puVar2;
      if (puVar2 == *(undefined1 **)(unaff_r7 + 4)) goto LAB_0c449a6e;
    }
    puVar3 = puVar3 + 1;
  } while (puVar3 != *(undefined1 **)(unaff_r7 + 4));
LAB_0c449a6e:
  func_0x0c4c8c08();
  *unaff_r9 = 0;
  uRam20110074 = 0;
  return;
}


