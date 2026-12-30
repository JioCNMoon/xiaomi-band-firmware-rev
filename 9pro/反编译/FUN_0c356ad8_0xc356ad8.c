// FUN_0c356ad8 @ 0xc356ad8  (thumb)

void FUN_0c356ad8(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  FUN_0c35c634();
  uVar1 = *(undefined4 *)(unaff_r4 + 0x44);
  *unaff_r7 = unaff_r7[2];
  unaff_r7[1] = unaff_r7[3];
  FUN_0c090b8c(uVar1);
  FUN_0c14ea7a();
  FUN_0c35c634();
  resource_manager_process_filerecord(*(undefined4 *)(unaff_r4 + 0x68),1,unaff_r7 + 2);
  if (*(int *)(unaff_r4 + 0x4c) != 4) {
    FUN_0c356930(*(undefined4 *)(unaff_r6 + 0x18));
  }
  return;
}


