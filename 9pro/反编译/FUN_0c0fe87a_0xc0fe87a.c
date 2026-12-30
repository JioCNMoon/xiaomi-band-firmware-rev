// FUN_0c0fe87a @ 0xc0fe87a  (thumb)

void FUN_0c0fe87a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  undefined1 unaff_r9;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = param_4;
  uStack00000004 = param_3;
  iVar1 = confirm_btn_click_handler
                    (*(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x34),*(undefined4 *)(unaff_r5 + 0x40)
                    );
  *(int *)(unaff_r5 + 0x40) = iVar1;
  *(undefined1 *)(iVar1 + unaff_r8) = unaff_r9;
  *(undefined4 *)(unaff_r4 + 0x18) = unaff_r6;
  return;
}


