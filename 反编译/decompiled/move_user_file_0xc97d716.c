/* move_user_file @ 0xc97d716 */

void move_user_file(void)

{
  int in_r3;
  int iVar1;
  uint uStack00000000;
  undefined4 uStack00000004;
  
  iVar1 = *(int *)(in_r3 + 4);
  uStack00000004 = *(undefined4 *)(iVar1 + 0x88);
  uStack00000000 = (uint)*(byte *)(iVar1 + 0x70);
  func_0x0c5dee2c(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x28),
                  *(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x58));
  return;
}

