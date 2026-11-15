/* list_view_destory @ 0xc720fb4 */

undefined4 list_view_destory(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r6;
  
  *(char *)(unaff_r4 + 0x11) = (char)unaff_r4;
  *(char *)(unaff_r6 + 0x10) = (char)param_1;
  *(char *)(param_4 + 0x12) = (char)param_1;
  if ((*(ushort *)(param_1 + 0x10) & 0xf) != 0) {
    return 0x12;
  }
  iVar2 = *(int *)(param_1 + 0x274);
  if (iVar2 == 0) {
    iVar2 = func_0x0c5f9d2c(0x80);
    if (iVar2 == 0) {
      return 0x12;
    }
    *(int *)(param_1 + 0x274) = iVar2;
  }
  func_0x0c4c89d4(iVar2,0,0x80);
  func_0x0c721700(iVar2,iVar2);
  uVar1 = func_0x0c722618();
  *(int *)(iVar2 + 0x78) = param_1;
  *(undefined1 *)(iVar2 + 0x7c) = 1;
  return uVar1;
}

