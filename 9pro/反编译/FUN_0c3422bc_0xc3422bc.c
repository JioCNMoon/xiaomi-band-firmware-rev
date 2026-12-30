// FUN_0c3422bc @ 0xc3422bc  (thumb)

void FUN_0c3422bc(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r4;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  int unaff_r9;
  
  while( true ) {
    *(undefined1 *)(unaff_r7 + 10) = unaff_r6;
    *(undefined1 *)(unaff_r7 + 0xb) = unaff_r8;
    iVar1 = FUN_0c342078(5,unaff_r4,unaff_r7 + 4,in_r3);
    if (iVar1 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c6fe484);
      }
      return;
    }
    FUN_0c341230();
    unaff_r4 = *(int *)(unaff_r4 + 4);
    if (unaff_r4 == unaff_r9) break;
    func_0x0c4349c0(unaff_r7 + 4,0,9);
    func_0x0c4349f0(unaff_r7 + 4);
    in_r3 = 9;
  }
  return;
}


