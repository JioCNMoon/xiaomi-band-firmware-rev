/* widget_update @ 0xc3363ec */

void widget_update(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  int unaff_r10;
  
  *(undefined1 *)(unaff_r7 + 0x11) = param_3;
  *(undefined2 *)(unaff_r7 + 0x1a) = 6;
  func_0x0c0e2124(*(undefined4 *)(unaff_r4 + 0x60),unaff_r7 + 8);
  (**(code **)(unaff_r10 + 0x18))();
  uVar1 = *puRam0c33641c;
  *(undefined2 *)(unaff_r7 + 0x28) = 3;
  iVar2 = func_0x0c335910(uVar1);
  if (iVar2 != 0) {
    func_0x0c130d74(3,uRam0c336420);
  }
  return;
}

