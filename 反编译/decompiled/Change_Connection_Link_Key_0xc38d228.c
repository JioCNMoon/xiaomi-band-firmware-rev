/* Change_Connection_Link_Key @ 0xc38d228 */

void Change_Connection_Link_Key(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar2;
  
  iVar1 = func_0x0c367470();
  if (iVar1 != 0x1a) {
    uVar2 = *(undefined4 *)(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + unaff_r4 + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c38d278,uRam0c38d274,uVar2);
  }
  *(undefined1 *)(unaff_r4 + 9) = 0;
  *(undefined1 *)(unaff_r4 + 10) = 0;
  *(undefined1 *)(unaff_r4 + 0xb) = 0;
  *(undefined1 *)(unaff_r4 + 0xc) = 0;
  *(undefined4 *)(unaff_r4 + 0x17c) = 0;
  return;
}

