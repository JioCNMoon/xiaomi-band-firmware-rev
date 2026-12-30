// FUN_0c95b0fc @ 0xc95b0fc  (thumb)

void FUN_0c95b0fc(int param_1,int param_2,int param_3,int param_4)

{
  int unaff_r4;
  undefined1 unaff_r5;
  
  *(int *)(unaff_r4 + 0x2fc) = (param_3 - param_1) - param_2;
  *(int *)(unaff_r4 + 0x300) = (param_4 - param_1) - param_2;
  *(undefined1 *)(unaff_r4 + 0x288) = unaff_r5;
  FUN_0c951cc8();
  *(undefined1 *)(unaff_r4 + 0x288) = 0;
  return;
}


