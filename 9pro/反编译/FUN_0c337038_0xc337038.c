// FUN_0c337038 @ 0xc337038  (thumb)

void FUN_0c337038(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  param_4 = param_4 - param_2 * param_1;
  unaff_r5[3] = 0;
  unaff_r5[2] = (char)((uint)param_4 >> 0x10);
  unaff_r5[1] = (char)((uint)param_4 >> 8);
  *unaff_r5 = (char)param_4;
  *(int *)(unaff_r7 + 4) = param_3;
  FUN_0c330f58(param_3 + 8);
  FUN_0c330e1e(*(undefined4 *)(*(int *)*unaff_r6 + 0x18),1,*(undefined4 *)(unaff_r7 + 4));
  FUN_0c334a44();
  return;
}


