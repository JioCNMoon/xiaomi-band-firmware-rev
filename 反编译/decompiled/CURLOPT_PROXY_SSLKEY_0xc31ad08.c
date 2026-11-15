/* CURLOPT_PROXY_SSLKEY @ 0xc31ad08 */

int CURLOPT_PROXY_SSLKEY(int param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  
  *(undefined1 *)(param_1 + 0xc) = param_2;
  *unaff_r7 = param_3;
  *(undefined4 *)(unaff_r7 + 0x20) = param_4;
  *(int *)(unaff_r7 + 0x14) = unaff_r5;
  *(int *)(unaff_r7 + 0x18) = unaff_r5;
  *(int *)(unaff_r7 + 0x24) = unaff_r5;
  *(int *)(unaff_r7 + 0x28) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r6;
  unaff_r7[1] = (char)unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r8;
  *(int *)(unaff_r7 + 0x2c) = unaff_r5;
  *(undefined1 **)(unaff_r7 + 0x1c) = unaff_r7 + 4;
  iVar1 = func_0x0c13d934(param_1,unaff_r7 + 0x14);
  if (iVar1 <= unaff_r5) {
    piVar2 = (int *)func_0x0c124610();
    unaff_r5 = -*piVar2;
  }
  func_0x0c0f9e9c();
  return unaff_r5;
}

