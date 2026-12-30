// FUN_0c986250 @ 0xc986250  (thumb)

void FUN_0c986250(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  undefined4 uStack0000000c;
  int iStack00000010;
  undefined4 uStack00000014;
  
  if (param_3 == 0) {
    uStack00000004 = 200;
    iStack00000000 = 0x100;
    uStack00000014 = 0;
    uStack00000008 = 0;
    iStack00000010 = 0;
  }
  else {
    uStack00000004 = *(uint *)(param_3 + 0x2c);
    uStack00000008 = *(uint *)(param_3 + 0x30);
    iStack00000000 = *(int *)(param_3 + 0xc);
    if (uStack00000004 == 0x7fff) {
      uStack00000004 = 200;
    }
    if (uStack00000008 == 0x7fff) {
      uStack00000008 = 0;
    }
    if (iStack00000000 == 0x7fff) {
      iStack00000000 = 0x100;
    }
    uStack00000004 = uStack00000004 & 0xffff;
    uStack00000008 = uStack00000008 & 0xffff;
    if ((*(int *)(param_3 + 0x24) == 0x7fff) || (*(int *)(param_3 + 0x28) == 0x7fff)) {
      iStack00000010 = 0;
    }
    else {
      iStack00000010 = param_3 + 0x24;
    }
    uStack00000014 = *(undefined4 *)(param_3 + 0x34);
  }
  uStack0000000c = param_2;
  FUN_0c985c6c();
  return;
}


