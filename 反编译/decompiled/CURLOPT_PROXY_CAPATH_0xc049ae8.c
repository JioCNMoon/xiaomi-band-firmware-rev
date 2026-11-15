/* CURLOPT_PROXY_CAPATH @ 0xc049ae8 */

undefined4 *
CURLOPT_PROXY_CAPATH(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)func_0x0c04cd20(0xc);
  *puStack_4 = param_2;
  puStack_4[1] = param_4;
  puStack_4[2] = param_3;
  if (*(int *)(param_1 + 4) == 0) {
    func_0x0c04cc90(param_1,1,4);
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  func_0x0c04cda8(param_1,&puStack_4);
  return puStack_4;
}

