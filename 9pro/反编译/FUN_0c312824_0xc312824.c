// FUN_0c312824 @ 0xc312824  (thumb)

void FUN_0c312824(void)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined1 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  
  do {
    *(undefined1 *)(unaff_r5 + 2) = *unaff_r4;
    FUN_0c310fb4();
    puVar1 = (undefined2 *)FUN_0c071170(8);
    func_0x0c4349c0(puVar1,0,8);
    *puVar1 = 0x101;
    *(undefined1 *)(puVar1 + 1) = *unaff_r4;
    FUN_0c310fb4();
    do {
      FUN_0c070790(unaff_r4 + -8);
      unaff_r4 = (undefined1 *)FUN_0c30e8ce(unaff_r7 + 8);
      if (unaff_r4 == (undefined1 *)0x0) {
        return;
      }
      if (*(int *)(unaff_r4 + 4) == 0) {
        uVar2 = ((uint)(byte)unaff_r4[1] << 0x1d) >> 0x1f;
      }
      else {
        uVar2 = (uint)**(byte **)(unaff_r9 + 4);
      }
    } while (uVar2 == 0);
    unaff_r5 = FUN_0c071170(8);
    func_0x0c4349c0(unaff_r5,0,8);
    *(undefined1 *)(unaff_r5 + 1) = 1;
  } while( true );
}


