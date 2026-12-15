// FUN_0c5788bc @ 0xc5788bc  (thumb)

undefined4 FUN_0c5788bc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if (*(int *)(param_2 + 0x10) != 0 || *(int *)(param_2 + 0x14) != 0) {
    *(undefined2 *)(param_1 + 0xb0) = *(undefined2 *)(param_2 + 0x1a);
    *(undefined2 *)(param_1 + 0xb4) = *(undefined2 *)(param_2 + 0x32);
    *(undefined2 *)(param_1 + 0xb2) = *(undefined2 *)(param_2 + 0x30);
    *(undefined1 *)(param_1 + 0xb6) = *(undefined1 *)(param_2 + 0x34);
    *(undefined1 *)(param_1 + 0xb7) = *(undefined1 *)(param_2 + 0x35);
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0x38);
    if (param_3 != 0) {
      func_0x0c595e30(param_1 + 0xbc,param_3,0x120);
    }
    *(undefined1 *)(param_1 + 9) = 1;
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cc3361c,0x2cc331a8,param_4);
  return 0xffffffff;
}


