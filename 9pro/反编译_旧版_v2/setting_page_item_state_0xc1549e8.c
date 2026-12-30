// setting_page_item_state @ 0xc1549e8  (thumb)

void setting_page_item_state(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int unaff_r6;
  int unaff_r7;
  char in_CY;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  while( true ) {
    uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
    uVar1 = (uint)uVar3;
    *(char *)(unaff_r6 + -1) = (char)param_3;
    if (in_CY == '\0') break;
    param_3 = *(int *)(unaff_r7 + 0x1c0);
    uVar3 = func_0x0c486a24(uVar1,uVar2,param_3,0);
    if (param_3 < 10) {
      param_3 = param_3 + 0x30;
    }
    else {
      param_3 = param_3 + 0x57;
    }
    in_CY = uVar2 != 0 || uVar2 < (*(uint *)(unaff_r7 + 0x1c0) <= uVar1);
    unaff_r6 = unaff_r6 + -1;
  }
  if (*(int *)(unaff_r7 + 0x1c8) != 0) {
    *(undefined1 *)(unaff_r6 + -2) = 0x2d;
  }
  func_0x0c0669b4();
  return;
}


