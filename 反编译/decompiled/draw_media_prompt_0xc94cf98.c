/* draw_media_prompt @ 0xc94cf98 */

undefined4 draw_media_prompt(void)

{
  undefined4 uVar1;
  code *in_r3;
  int unaff_r4;
  undefined4 uVar2;
  int *unaff_r5;
  
  (*in_r3)();
  uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
  uVar1 = func_0x0c8ce024();
  func_0x0ca0079c(uVar2,uVar1);
  (**(code **)(*unaff_r5 + 0xdc))();
  return 0;
}

