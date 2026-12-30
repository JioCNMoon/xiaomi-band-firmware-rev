// set_def_settings @ 0xc192680  (thumb)

void set_def_settings(undefined4 param_1,int param_2)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined2 *)((int)unaff_r4 + 0x19) = *(undefined2 *)(unaff_r5 + 0x1c);
  iVar1 = on_signal((int)unaff_r4 + *(int *)(param_2 + -0xc) + 4,(int)unaff_r4 + 0x15);
  if (iVar1 != 7) {
    *(undefined4 *)(unaff_r7 + 4) =
         *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x540);
    func_0x0c064120();
    func_0x0c06b0e8(3,0x2c6731d2,0x2c670e35,*(undefined4 *)(unaff_r7 + 4));
  }
  unaff_r4[2] = unaff_r4[2] + 1;
  return;
}


