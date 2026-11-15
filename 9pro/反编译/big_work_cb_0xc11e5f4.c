// big_work_cb @ 0xc11e5f4  (thumb)

undefined4 big_work_cb(undefined4 param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  
  *(undefined2 *)(unaff_r4 + 0x34) = param_2;
  if (param_4 == 0) {
    uRam200a19d4 = *(undefined1 *)(unaff_r4 + 10);
    *(undefined1 *)(unaff_r4 + 0xb) = 0;
  }
  *(undefined1 *)(unaff_r4 + 0x24) = 1;
  func_0x0c480384(*(undefined4 *)(unaff_r4 + 0x48));
  return 0xd;
}


