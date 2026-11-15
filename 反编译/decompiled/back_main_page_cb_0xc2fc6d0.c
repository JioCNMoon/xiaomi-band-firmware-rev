/* back_main_page_cb @ 0xc2fc6d0 */

void back_main_page_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_18 = **(undefined4 **)(unaff_r7 + unaff_r5);
  uStack_14 = *(undefined2 *)(*(undefined4 **)(unaff_r7 + unaff_r5) + 1);
  switch(param_3) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    break;
  default:
    iVar1 = func_0x0c3042f8(3);
    if (iVar1 != 0) {
      func_0x0c130d74(3,uRam0c2fc720,param_3);
    }
    param_3 = 1;
  }
  func_0x0c2ff268(&uStack_18,param_2,param_3);
  return;
}

