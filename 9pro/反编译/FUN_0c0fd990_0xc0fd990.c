//  @ 0xc0fd990  (thumb)

void FUN_0c0fd990(void)

{
  undefined4 uVar1;
  int extraout_r1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r6;
  
  while( true ) {
    uVar1 = func_0x0c0f71f2();
    if (unaff_r5 + 1 == 0x19) break;
    iVar2 = *(int *)(unaff_r4 + 0x10);
    uVar1 = FUN_0c0fd86c();
    *(undefined4 *)(iVar2 + (unaff_r5 + 0x2b) * 4) = uVar1;
    unaff_r5 = unaff_r5 + 1;
  }
  func_0x0c0f8a18(uVar1,0x2c64a72f,4);
  func_0x0c0f71f2();
  iVar2 = 1;
  do {
    FUN_0c0fd86c();
    func_0x0c0f71f2();
    *(char *)(extraout_r1 + 6) = (char)iVar2;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x17);
  *(undefined1 *)(unaff_r6 + 0x51) = 1;
  *(undefined1 *)(unaff_r6 + 0x40) = 0;
  return;
}


