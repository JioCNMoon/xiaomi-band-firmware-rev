/* ActivateHandle @ 0xc88ccd0 */

void ActivateHandle(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char in_NG;
  
  *param_1 = param_3;
  if (in_NG == '\0') {
    return;
  }
  func_0x0c6888b8(param_1[4],param_1[2] & 0xfffffffe);
  return;
}

