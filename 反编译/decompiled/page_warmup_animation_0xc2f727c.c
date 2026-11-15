/* page_warmup_animation @ 0xc2f727c */

void page_warmup_animation(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = func_0x0c3042f8(7);
  if (iVar2 != 0) {
    func_0x0c2ea154(param_1);
    uVar3 = func_0x0c2ea178();
    uVar4 = func_0x0c2ea164(param_1);
    func_0x0c130d74(7,uRam0c2f72cc,uVar3,uVar4);
  }
  func_0x0c2ea154(param_1);
  uVar1 = func_0x0c2ea188();
  func_0x0c2f48d4(uVar1,2);
  *(undefined1 *)(param_1 + 0x10) = 1;
  func_0x0c2f4a3c(*(undefined1 *)(param_1 + 0x11));
  *(undefined1 *)(param_1 + 0x11) = 0;
  return;
}

