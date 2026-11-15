/* detail_top @ 0xc33be88 */

void detail_top(undefined1 param_1,undefined1 *param_2,int param_3,int param_4)

{
  *param_2 = param_1;
  *(undefined4 *)(param_3 + 0x48) = *(undefined4 *)(param_4 + 0x70);
  if (*(int *)(param_4 + 0x74) != 0) {
    func_0x0c14a5f0(1,uRam0c33bed8,uRam0c33bed4,0,uRam0c33becc);
    return;
  }
  func_0x0c14a628(1,uRam0c33bed8);
  return;
}

