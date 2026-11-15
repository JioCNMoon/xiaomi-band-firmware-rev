/* CURLOPT_REQUEST_TARGET @ 0xc4c9ce0 */

void CURLOPT_REQUEST_TARGET(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  *(undefined1 *)(param_1 + param_4 * 4 + 0x30) = param_3;
  func_0x0c4c519c(param_1 + -8);
  return;
}

