/* Vela_bt @ 0xc9c862c */

void Vela_bt(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 uVar3;
  int unaff_r5;
  int iVar4;
  
  iVar4 = *(int *)(unaff_r5 + 0x78);
  do {
    iVar1 = func_0x0ca0030c();
    if (iVar1 == 0) {
      return;
    }
  } while (unaff_r4 != iVar1);
  if (*(int *)(unaff_r5 + 0x5c) != 0) {
    func_0x0ca0126c(unaff_r5 + 0x5c);
    func_0x0ca00e0c(*(undefined4 *)(unaff_r5 + 0x5c));
    *(undefined4 *)(unaff_r5 + 0x5c) = 0;
  }
  if (iVar4 == 0) {
    return;
  }
  uVar3 = *(undefined4 *)(iVar4 + 0x90);
  func_0x0ca008f4();
  uVar2 = func_0x0ca00b6c();
  func_0x0ca0079c(uVar3,uVar2);
  func_0x0ca00114(*(undefined4 *)(iVar4 + 0x90),1);
  func_0x0c9f3144(iVar4);
  return;
}

