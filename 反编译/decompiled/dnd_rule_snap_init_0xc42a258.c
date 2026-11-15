/* dnd_rule_snap_init @ 0xc42a258 */

void dnd_rule_snap_init(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  func_0x0c12a910((undefined2 *)(unaff_r7 + 0x50),0x13);
  uVar2 = func_0x0c125c8c();
  func_0x0c12a910(unaff_r7 + 0xe8,0x80,uRam0c42a134,uVar2);
  *(undefined2 *)(unaff_r7 + 0x50) = 0x7af7;
  *(undefined1 *)(unaff_r7 + 0x52) = 0x27;
  func_0x0c4c8ac4();
  func_0x0c4c94e4();
  func_0x0c4c80e4();
  iVar1 = func_0x0c4c7a04();
  if ((((0x30 < iVar1) && (*(int *)(unaff_r7 + 0x9c) == *(int *)(unaff_r7 + 0x70))) &&
      (*(int *)(unaff_r7 + 0xa0) == *(int *)(unaff_r7 + 0x74))) &&
     (*(int *)(unaff_r7 + 0xa4) == *(int *)(unaff_r7 + 0x78))) {
    func_0x0c4c867c();
  }
  return;
}

