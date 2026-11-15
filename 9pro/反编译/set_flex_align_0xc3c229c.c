// set_flex_align @ 0xc3c229c  (thumb)

void set_flex_align(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined2 uStack_c;
  undefined2 uStack_a;
  
  bVar1 = *(byte *)(param_1 + 199);
  if ((int)((uint)bVar1 << 0x1b) < 0) {
    if (*(short *)(param_1 + 0xb8) < param_2) {
      bVar1 = bVar1 & 2;
    }
    else {
      if (*(short *)(param_1 + 0xb8) <= param_2) goto LAB_0c3c22d0;
      bVar1 = bVar1 & 4;
    }
    if (bVar1 != 0) {
      iVar2 = func_0x0c1d7994(param_1,&UNK_0c44229d);
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      return;
    }
  }
LAB_0c3c22d0:
  uStack_a = (undefined2)param_2;
  uStack_c = 0;
  scroll_by_raw(param_1,&uStack_c);
  func_0x0c1c0ad4(param_1,0x35,param_1);
  return;
}


