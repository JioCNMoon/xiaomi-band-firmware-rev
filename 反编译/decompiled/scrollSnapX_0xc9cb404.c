/* scrollSnapX @ 0xc9cb404 */

void scrollSnapX(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0xac);
  uVar1 = (uint)*(byte *)(iVar2 + 0x14);
  if ((int)(uVar1 << 0x1f) < 0) {
    func_0x0c9c0d60(*(undefined4 *)(param_2 + 0xa8),*(undefined2 *)(iVar2 + 0x18),param_2);
    uVar1 = (uint)*(byte *)(iVar2 + 0x14);
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    func_0x0c9c0d60(*(undefined4 *)(param_2 + 0xa8),*(undefined2 *)(iVar2 + 0x1c),param_2);
  }
  func_0x0ca0126c(param_2 + 100);
  if (*(int *)(param_2 + 0xa4) != 0) {
    func_0x0c9d5548(*(undefined4 *)(param_2 + 0x9c),*(undefined4 *)(param_2 + 0x94),
                    *(undefined4 *)(param_2 + 0x98));
  }
  return;
}

