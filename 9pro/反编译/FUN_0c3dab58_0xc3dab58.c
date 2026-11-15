//  @ 0xc3dab58  (thumb)

void FUN_0c3dab58(int param_1)

{
  int unaff_r5;
  undefined4 unaff_r8;
  
  do {
    if (*(int *)(unaff_r5 + 0x10) != 0) {
      func_0x0c070790();
      *(undefined4 *)(unaff_r5 + 0x10) = unaff_r8;
    }
    unaff_r5 = unaff_r5 + 8;
  } while (unaff_r5 != param_1 + 0x50);
  func_0x0c070790();
  return;
}


