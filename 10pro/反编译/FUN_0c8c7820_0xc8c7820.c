// FUN_0c8c7820 @ 0xc8c7820  (thumb)

void FUN_0c8c7820(int param_1)

{
  undefined4 uVar1;
  
  func_0x0ca00498(*(undefined4 *)(param_1 + 0x14),1,0);
  if (*(char *)(param_1 + 0x234) != '\0') {
    func_0x0ca00190(*(undefined4 *)(param_1 + 0x14),0);
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    func_0x0ca00e48(uVar1,0);
    func_0x0ca001e0(uVar1,0);
    func_0x0ca00d10(uVar1,0);
    func_0x0ca01198(uVar1,0);
  }
  func_0x0ca000c0(*(undefined4 *)(param_1 + 0x14),0x20000);
  func_0x0ca00540(*(undefined4 *)(param_1 + 0x14),0x30);
  uVar1 = func_0x0ca00890(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  uVar1 = func_0x0ca010c8(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0xb8) = uVar1;
  uVar1 = func_0x0ca00438(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0xbc) = uVar1;
  uVar1 = func_0x0ca009b8(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0xc0) = uVar1;
  return;
}


