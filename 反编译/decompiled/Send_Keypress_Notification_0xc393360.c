/* Send_Keypress_Notification @ 0xc393360 */

undefined1 Send_Keypress_Notification(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 7) = *(undefined1 *)(param_4 + 7);
  func_0x0c367470((int)unaff_r5 + *(int *)(param_2 + 0xc) + 0x30,unaff_r7 + 7);
  iVar1 = *(int *)(unaff_r5[0x60] + -0xc) + unaff_r4;
  func_0x0c367470((int)unaff_r5 + *(int *)(*unaff_r5 + -0xc) + 0x30,*(int *)(iVar1 + 0xc0) + 1,
                  *(ushort *)(iVar1 + 0x96) - 1);
  func_0x0c38624c();
  return (char)unaff_r5[0x173];
}

