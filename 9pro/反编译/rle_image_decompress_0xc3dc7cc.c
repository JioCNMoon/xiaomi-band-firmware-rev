// rle_image_decompress @ 0xc3dc7cc  (thumb)

void rle_image_decompress(undefined4 *param_1)

{
  if ((code *)param_1[0xb] == (code *)0x0) {
    func_0x0c06b0e8(6,0x2c755131,0x2c6d53ef,0x2c758d71);
  }
  else {
    (*(code *)param_1[0xb])(param_1,param_1[1],param_1[2]);
    func_0x0c06b0e8(6,0x2c75514a,0x2c6d53ef,0x2c758d71,*param_1,*(undefined2 *)(param_1 + 0x24));
    if (iRam200bf38c != 0) {
      func_0x0c1ba14c();
    }
  }
  return;
}


