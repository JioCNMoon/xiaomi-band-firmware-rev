/* CURLSSLOPT_AUTO_CLIENT_CERT @ 0xc2ef83e */

undefined4
CURLSSLOPT_AUTO_CLIENT_CERT
          (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined1 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  uVar1 = *(undefined2 *)(unaff_r7 + 0x44);
  *unaff_r4 = param_2;
  *unaff_r5 = param_1;
  *(undefined2 *)(unaff_r5 + 1) = uVar1;
  return param_4;
}

