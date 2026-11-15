/* q8F @ 0xc107086 */

undefined4 q8F(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((*(short *)(iVar1 + 0xc) < 2) && (*(int *)(iVar1 + 0x18) != 0)) {
    func_0x0c144a3c();
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return 0;
  }
  return 0;
}

