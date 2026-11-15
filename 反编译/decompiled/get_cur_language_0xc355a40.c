/* get_cur_language @ 0xc355a40 */

void get_cur_language(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 1) = param_3;
  func_0x0c135d60();
  uVar2 = *unaff_r4;
  *(undefined1 *)(unaff_r7 + 7) = 0x10;
  func_0x0c354508(uVar2,0x1b,unaff_r7 + 7);
  func_0x0c135d60(1000);
  uVar2 = *unaff_r4;
  *(undefined1 *)(unaff_r7 + 7) = 0x90;
  func_0x0c354508(uVar2,0x1b,unaff_r7 + 7);
  uVar2 = *unaff_r4;
  *(undefined1 *)(unaff_r7 + 7) = 0;
  func_0x0c354508(uVar2,0x5c,unaff_r7 + 7);
  puVar1 = puRam0c355a8c;
  *puRam0c355a90 = 0;
  *puVar1 = 1;
  return;
}

