/* is_visible @ 0xc3fe250 */

void is_visible(undefined4 param_1,char *param_2,int param_3)

{
  undefined4 uStack_b4;
  undefined2 uStack_b0;
  uint uStack_c;
  
  uStack_c = (uint)*(byte *)(*(byte *)(param_3 + 0xf9) + 0xd);
  if ((*(char *)(param_3 + 0xfa) == '\x01') && (*param_2 == '\x01')) {
    func_0x0c4c89d4(&uStack_b4,0,0xa4);
    uStack_b4 = uRam0c3fe2a0;
    uStack_b0 = 0x901;
    func_0x0c9e5330(&uStack_b4,0);
    return;
  }
  return;
}

