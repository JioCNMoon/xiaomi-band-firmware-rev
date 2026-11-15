/* CURLOPT_TIMEOUT_MS @ 0xc4ca5e8 */

void CURLOPT_TIMEOUT_MS(int param_1)

{
  undefined2 uVar1;
  int unaff_r9;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  
  param_1 = param_1 + unaff_r9;
  if (*(int *)(param_1 + 8) != *(int *)(param_1 + 0xc)) {
    return;
  }
  uVar1 = *(undefined2 *)(*(int *)(param_1 + 4) + 0x14);
  func_0x0c130d74(6,uRam0c4ca634,uRam0c4ca630,uRam0c4ca62c,uVar1);
  func_0x0c4c89d4(auStack_3c,0,0x2c);
  uStack_36 = 0xf;
  uStack_38 = uVar1;
  (*(code *)*puRam0c4ca638)(auStack_3c);
  return;
}

