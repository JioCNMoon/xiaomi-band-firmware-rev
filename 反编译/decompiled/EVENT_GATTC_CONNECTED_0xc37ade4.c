/* EVENT_GATTC_CONNECTED @ 0xc37ade4 */

void EVENT_GATTC_CONNECTED(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  char in_ZR;
  
  if (in_ZR != '\0') {
    uVar1 = func_0x0c67e84c(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),uRam0c37ae34
                            ,0);
    *(undefined4 *)(param_1 + 0x948) = uVar1;
    uVar1 = func_0x0c67e84c(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
                            uRam0c37ae34,0);
    *(undefined4 *)(param_1 + 0x94c) = uVar1;
    *(undefined1 *)(param_1 + 0x93d) = 1;
    func_0x0c37a498(param_1,6);
    return;
  }
  if (param_4 != 2) {
    if (param_4 != 1) {
      return;
    }
    func_0x0c37abf8();
    return;
  }
  func_0x0c37acf0();
  return;
}

