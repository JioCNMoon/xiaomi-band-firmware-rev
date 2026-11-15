/* USER_3 @ 0xc3f3fb0 */

void USER_3(int param_1,undefined1 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined2 unaff_r6;
  int unaff_r7;
  int unaff_r11;
  
  *(undefined1 *)(param_1 + unaff_r11 + 0x62) = param_2;
  uVar1 = *(undefined4 *)(unaff_r4 + 0x18);
  iVar2 = unaff_r7 + 0x18;
  *(undefined2 *)(unaff_r7 + 0x78) = unaff_r6;
  *(undefined1 *)(param_4 + iVar2 + 0x62) = 0xc;
  *(undefined1 *)(iVar2 + param_3 + 0x62) = 0xd;
  func_0x0c3f35d4(uVar1,0,iVar2);
  return;
}

