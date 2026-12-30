// CURLOPT_SSH_PUBLIC_KEYFILE @ 0xc0497cc  (thumb)

undefined4 CURLOPT_SSH_PUBLIC_KEYFILE(int param_1)

{
  undefined4 *puVar1;
  
  if (*(short *)(param_1 + 8) == 0xe) {
    puVar1 = (undefined4 *)FUN_0c049be4();
    if (puVar1 != (undefined4 *)0x0) {
      return *puVar1;
    }
  }
  else {
    func_0x0c04cfd4(2,0x2cb34828,0xf2,0x2cce03e4,0x2cb34860);
  }
  return 0;
}


