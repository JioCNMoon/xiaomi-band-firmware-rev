// FUN_0c016608 @ 0xc016608  (FUN_0c3a2658)

void FUN_0c016608(int param_1,short *param_2,int param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    func_0x0c0295c4(4,0x2009ef00,0x200a167d,(int)cRam2cd5489c,0x2009ef00);
  }
  else {
    func_0x0c02958c(param_3,param_1,4,param_4,param_1,param_2);
    *(undefined1 *)(param_3 + 4) = *(undefined1 *)(param_1 + 4);
    func_0x0c02958c(param_3 + 5,param_1 + 5,8);
    *(undefined1 *)(param_3 + 0xd) = *(undefined1 *)(param_1 + 0xd);
    *(undefined1 *)(param_3 + 0xe) = *(undefined1 *)(param_1 + 0xe);
    *(undefined1 *)(param_3 + 0xf) = *(undefined1 *)(param_1 + 0xf);
    *(undefined1 *)(param_3 + 0x10) = *(undefined1 *)(param_1 + 0x10);
    *param_2 = (ushort)*(byte *)(param_3 + 4) + *param_2;
  }
  return;
}


