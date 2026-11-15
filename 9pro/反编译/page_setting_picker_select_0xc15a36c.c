// page_setting_picker_select @ 0xc15a36c  (thumb)

void page_setting_picker_select
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  byte *unaff_r10;
  
  *(undefined4 *)(unaff_r4 + -0x18) = param_1;
  *(undefined4 *)(unaff_r4 + -0x14) = param_2;
  uVar1 = *(undefined4 *)(unaff_r4 + -0x28);
  uVar2 = *(undefined4 *)(unaff_r4 + -0x24);
  *(undefined4 *)(unaff_r4 + -0x28) = param_3;
  *(undefined4 *)(unaff_r4 + -0x24) = param_4;
  *(undefined4 *)(unaff_r4 + -0x20) = uVar1;
  *(undefined4 *)(unaff_r4 + -0x1c) = uVar2;
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uint)*unaff_r10 * 4 + 0x2c662160))(uVar1,uVar2,unaff_r10 + 1);
  return;
}


