// FUN_0c548ef8 @ 0xc548ef8  (thumb)

void FUN_0c548ef8(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  if ((unaff_r5 != 0) && (iVar1 = func_0x0c4c9578(), iVar1 != 0)) {
    FUN_0c988290();
    *(int *)(unaff_r4 + 0x1c) = iVar1;
  }
  func_0x0c4c8930();
  *(undefined4 *)(unaff_r4 + 0x34) = 0xfffffe0c;
  *(undefined4 *)(unaff_r4 + 0x38) = 1000;
  *(undefined **)(unaff_r4 + 0x10) = &UNK_0c603271;
  *(undefined2 *)(unaff_r4 + 0x44) = 1;
  func_0x0c4c9468(0x40);
  func_0x0c4c7bb8();
  func_0x0c4c8bf8();
  func_0x0c4c7b98();
  func_0x0c4c8420();
  return;
}


