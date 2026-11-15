//  @ 0xc425ba4  (thumb)

void FUN_0c425ba4(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_r3;
  int unaff_r4;
  int *unaff_r5;
  int *piVar4;
  int *unaff_r6;
  int unaff_r7;
  bool bVar5;
  
  do {
    if (in_r3 == 3) {
      *(undefined4 *)(unaff_r4 + 0x10) = 1;
      *(undefined1 *)(unaff_r4 + 0x18) = *(undefined1 *)(unaff_r7 + 0x18);
    }
    else if (in_r3 == 5) {
      iVar2 = *(int *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r4 + 0x10) = 8;
      if (iVar2 == 0) goto LAB_0c425b58;
      func_0x0c361790();
    }
    while( true ) {
      while( true ) {
        while( true ) {
          func_0x0c36de14();
          piVar1 = (int *)unaff_r5[1];
          piVar4 = unaff_r5;
          if ((int *)unaff_r5[1] == (int *)0x0) {
            do {
              unaff_r5 = (int *)piVar4[2];
              bVar5 = piVar4 != (int *)*unaff_r5;
              piVar4 = unaff_r5;
            } while (bVar5);
          }
          else {
            do {
              unaff_r5 = piVar1;
              piVar1 = (int *)*unaff_r5;
            } while ((int *)*unaff_r5 != (int *)0x0);
          }
          if (unaff_r6 == unaff_r5) {
            return;
          }
          func_0x0c4695f0();
          if (*(char *)(unaff_r7 + 4) != '\0') break;
LAB_0c425b58:
          func_0x0c35e5e0(3);
        }
        if ((*(int *)(unaff_r4 + 0x10) == 8) && (*(int *)(unaff_r4 + 0x18) != 0)) {
          func_0x0c070790();
          *(undefined4 *)(unaff_r4 + 0x18) = 0;
        }
        in_r3 = (uint)*(byte *)(unaff_r7 + 4);
        if (in_r3 != 1) break;
        *(undefined4 *)(unaff_r4 + 0x10) = 2;
        *(undefined4 *)(unaff_r4 + 0x18) = *(undefined4 *)(unaff_r7 + 0x18);
      }
      if (in_r3 != 4) break;
      *(undefined4 *)(unaff_r4 + 0x10) = 4;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r4 + 0x18) = *(undefined4 *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r4 + 0x1c) = uVar3;
    }
  } while( true );
}


