/* USER_4 @ 0xc3f3fe8 */

void USER_4(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  int unaff_r4;
  undefined1 unaff_r5;
  int unaff_r7;
  undefined2 unaff_r10;
  int unaff_r11;
  int in_r12;
  
  *(undefined1 *)(in_r3 * 0x1001 + 0x62) = unaff_r5;
  *(undefined1 *)(*(int *)(unaff_r7 + 0xc) + in_r3 + 0x62) = 10;
  uVar1 = *(undefined4 *)(unaff_r4 + 0x18);
  iVar2 = unaff_r7 + 0x18;
  *(undefined2 *)(unaff_r7 + 0x78) = unaff_r10;
  *(undefined1 *)(in_r12 + iVar2 + 0x62) = 0xc;
  *(undefined1 *)(iVar2 + unaff_r11 + 0x62) = 0xd;
  func_0x0c3f35d4(uVar1,0,iVar2);
  return;
}

