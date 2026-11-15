//  @ 0xc3db5a0  (thumb)

void FUN_0c3db5a0(void)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar2;
  int unaff_r9;
  undefined4 unaff_r10;
  
  do {
    func_0x0c070790();
    *(undefined4 *)(unaff_r6 + 4) = unaff_r10;
    iVar2 = unaff_r6;
    do {
      unaff_r5 = unaff_r5 + 1;
      unaff_r6 = iVar2 + 8;
      if (unaff_r9 <= unaff_r5) {
        func_0x0c070790();
        if (*(int *)(unaff_r4 + 0xa8) != 0) {
          func_0x0c070790();
          *(undefined4 *)(unaff_r4 + 0xa8) = 0;
        }
        if (*(int *)(unaff_r4 + 0x98) != 0) {
          func_0x0c070790();
          *(undefined4 *)(unaff_r4 + 0x98) = 0;
        }
        if (*(int *)(unaff_r4 + 0xa4) != 0) {
          func_0x0c070790();
          *(undefined4 *)(unaff_r4 + 0xa4) = 0;
        }
        if (*(int *)(unaff_r4 + 0xa0) != 0) {
          func_0x0c070790();
          *(undefined4 *)(unaff_r4 + 0xa0) = 0;
        }
        func_0x0c070790();
        return;
      }
      piVar1 = (int *)(iVar2 + 0xc);
      iVar2 = unaff_r6;
    } while (*piVar1 == 0);
  } while( true );
}


