/* Ro @ 0xc0bb642 */

void Ro(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  if ((param_4 << 0x19 < 0) && (*(int *)(param_2 + 0x38) != 0)) {
    func_0x0c0adb38();
  }
  *(undefined4 *)(param_2 + 0x38) = 0;
  uVar1 = *(byte *)(param_2 + 0x6c) & 0xffffffbf;
  *(char *)(param_2 + 0x6c) = (char)uVar1;
  if ((int)(uVar1 << 0x1c) < 0) {
    *(undefined4 *)(param_2 + 0x34) = 0;
    return;
  }
  func_0x0c0adb38(*(undefined4 *)(param_2 + 0x34));
  *(undefined4 *)(param_2 + 0x34) = 0;
  return;
}

