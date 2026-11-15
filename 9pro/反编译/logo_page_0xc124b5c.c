// logo_page @ 0xc124b5c  (thumb)

void logo_page(int param_1,int param_2)

{
  uint uVar1;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *(byte *)(param_2 + 0x10) = (byte)(((uint)*(byte *)(param_1 + 0x66d) << 0x1e) >> 0x1f);
  uVar1 = *(byte *)(param_1 + 0x66d) & 2;
  if ((*(byte *)(param_1 + 0x66d) & 2) == 0) {
    func_0x0c4349c0(param_2,uVar1,0x10);
    func_0x0c03c26c(0xd,uVar1,param_2);
    uStack_24 = *(undefined4 *)(param_2 + 4);
    uStack_20 = *(undefined4 *)(param_2 + 8);
    uStack_1c = *(undefined4 *)(param_2 + 0xc);
    uStack_28 = uVar1;
    func_0x0c03c26c(0xd,&uStack_28,uVar1);
  }
  return;
}


