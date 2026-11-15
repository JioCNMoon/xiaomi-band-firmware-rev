/* handle_sport_response @ 0xc74c2d8 */

void handle_sport_response(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined2 *in_r3;
  undefined4 *unaff_r6;
  int unaff_r8;
  
  uVar2 = *unaff_r6;
  uVar1 = *(undefined1 *)(in_r3 + 1);
  *(undefined2 *)(unaff_r8 + 0x43) = *in_r3;
  *(ushort *)(unaff_r8 + 0x48) = *(ushort *)(unaff_r8 + 0x48) | 4;
  *(undefined1 *)(unaff_r8 + 0x45) = uVar1;
  func_0x0c780cfc(uVar2);
  func_0x0c74b040();
  func_0x0c780cb4();
  func_0x0c780cb4(0);
  return;
}

