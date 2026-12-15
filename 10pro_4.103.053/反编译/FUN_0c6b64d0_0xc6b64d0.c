// FUN_0c6b64d0 @ 0xc6b64d0  (thumb)

void FUN_0c6b64d0(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 100) = 0xa2008b;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0x460018;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined1 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  *(undefined4 *)(param_2 + 0x80) = 0;
  *(undefined4 *)(param_2 + 0x84) = 0;
  *(undefined4 *)(param_2 + 0x88) = 0;
  *(undefined1 *)(param_2 + 0x6c) = 1;
  *(byte *)(param_2 + 0x74) = *(byte *)(param_2 + 0x74) & 0xf2;
  FUN_0c8749c4(param_2);
  if (cRam20108d04 == '\0') {
    cRam20108d04 = '\x01';
    func_0x0c5960a0(0x20108cf8);
    func_0x0c597088(0x20108cf8,0xff);
    func_0x0c596de0(0x20108cf8,0);
    func_0x0c597218(0x20108cf8,0);
    func_0x0c597358(0x20108cf8,0);
  }
  func_0x0c596cf0(param_2,0x4000);
  func_0x0c596930(param_2,0x20108cf8,0);
  func_0x0c5964b8(param_2,2);
  (*(code *)0x2c578d)(param_2,0);
  return;
}


