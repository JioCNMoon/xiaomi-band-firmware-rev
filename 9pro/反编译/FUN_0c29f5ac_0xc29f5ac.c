//  @ 0xc29f5ac  (thumb)

void FUN_0c29f5ac(void)

{
  int iVar1;
  int unaff_r6;
  int unaff_r7;
  int iVar2;
  
  iVar1 = func_0x0c1d78e8();
  *(int *)(unaff_r7 + 0x14) = iVar1;
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6cd7b6,0x2c6cd783,0x2c6cf1e1);
  }
  else {
    iVar1 = 0;
    iVar2 = unaff_r6 + 0x58;
    while( true ) {
      if (*(int *)(unaff_r6 + 4) <= iVar1) break;
      func_0x0c4349f0(iVar1 * 0x14 + *(int *)(unaff_r7 + 0x14),iVar2);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x14;
      func_0x0c06b0e8(6,0x2c6cd7df,0x2c6d1b07,0x2c6cf1e1);
    }
    func_0x0c44f53e();
  }
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    func_0x0c1d8498();
  }
  return;
}


