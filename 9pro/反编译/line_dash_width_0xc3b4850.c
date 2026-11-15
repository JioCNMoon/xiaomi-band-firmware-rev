// line_dash_width @ 0xc3b4850  (thumb)

void line_dash_width(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  
  shadow_color(param_2);
  if (*(int *)(param_2 + 0x40) != 0) {
    func_0x0c3b3586(param_2);
  }
  iVar2 = *(int *)(param_2 + 0x70);
  if (iVar2 != 0) {
    bVar1 = *(byte *)(iVar2 + 0x130);
    if ((bVar1 & 4) == 0) {
      func_0x0c1d8498(*(undefined4 *)(iVar2 + 0x13c));
      func_0x0c1d8498(*(undefined4 *)(*(int *)(param_2 + 0x70) + 300));
      func_0x0c1d8498(*(undefined4 *)(param_2 + 0x70));
      *(uint *)(param_2 + 0x70) = bVar1 & 4;
    }
    else {
      *(undefined4 *)(iVar2 + 0x140) = 0;
    }
  }
  if (*(int *)(param_2 + 0x6c) != 0) {
    func_0x0c1c1c88(*(int *)(param_2 + 0x6c) + 0x134);
    func_0x0c1d8498(*(undefined4 *)(*(int *)(param_2 + 0x6c) + 0x13c));
    func_0x0c1d8498(*(undefined4 *)(*(int *)(param_2 + 0x6c) + 300));
    func_0x0c1d8498(*(undefined4 *)(param_2 + 0x6c));
    *(undefined4 *)(param_2 + 0x6c) = 0;
  }
  return;
}


