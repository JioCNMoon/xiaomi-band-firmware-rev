// FUN_0c66bbd8 @ 0xc66bbd8  (thumb)

undefined4 FUN_0c66bbd8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int in_r12;
  int in_lr;
  
  for (; unaff_r5 != param_4; param_4 = param_4 + 1) {
    *(undefined1 *)(param_3 + param_4 * 2) = *(undefined1 *)(unaff_r4 + param_4 * 2);
    *(undefined1 *)(in_lr + param_4 * 2) = *(undefined1 *)(unaff_r8 + param_4 * 2);
  }
  iVar1 = (param_3 + unaff_r6) - in_r12;
  *(char *)(param_1 + 0xb) = (char)iVar1;
  *(ushort *)(param_1 + 2) = ((ushort)iVar1 & 0xff) + 3;
  FUN_0c66d788();
  return 0;
}


