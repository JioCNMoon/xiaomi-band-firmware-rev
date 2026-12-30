// CURLOPT_SSH_HOST_PUBLIC_KEY_MD5 @ 0xc04980c  (thumb)

undefined4 CURLOPT_SSH_HOST_PUBLIC_KEY_MD5(int param_1)

{
  undefined4 *puVar1;
  
  if (*(short *)(param_1 + 8) == 0xf) {
    puVar1 = (undefined4 *)FUN_0c049be4();
    if (puVar1 != (undefined4 *)0x0) {
      return *puVar1;
    }
  }
  else {
    func_0x0c04cfd4(2,0x2cb34828,0xff,0x2cce03c8,0x2cb34860);
  }
  return 0;
}


