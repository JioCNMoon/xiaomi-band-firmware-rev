/* h8K @ 0xc083198 */

void h8K(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x114) = param_4;
  uVar1 = func_0x0c0a95b4(param_2,0xff);
  *(char *)(param_1 + 0x115) = (char)uVar1;
  *(char *)(param_1 + 0x116) = (char)((uint)uVar1 >> 8);
  *(char *)(param_1 + 0x117) = (char)((uint)uVar1 >> 0x10);
  *(char *)(param_1 + 0x118) = (char)((uint)uVar1 >> 0x18);
  return;
}

