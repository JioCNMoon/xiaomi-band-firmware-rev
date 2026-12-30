// on_destroy @ 0xc19c0a0  (thumb)

void on_destroy(int param_1,int param_2)

{
  char cVar1;
  int unaff_r4;
  int unaff_r5;
  char in_ZR;
  int in_stack_0000000c;
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  if (in_ZR == '\0') {
    return;
  }
  cVar1 = *(char *)(unaff_r5 + 8);
  if (cVar1 == '\x01') {
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  else if (cVar1 == '\x02') {
    func_0x0c06b0e8(6,0x2c6755e6,0x2c675111,*(undefined1 *)(param_2 + 9));
    if (*(char *)(unaff_r5 + 9) != '\0') {
      if (*(char *)(unaff_r5 + 9) != '\x01') {
        return;
      }
      fail_page();
      if (*(short *)(unaff_r5 + 8) != 0x102) {
        return;
      }
      in_stack_0000000c = *(int *)(unaff_r5 + 0xc);
      in_stack_00000010 = *(int *)(unaff_r5 + 0x10);
      if (in_stack_0000000c == 0) {
        return;
      }
      if (99 < in_stack_00000010 - 1U) {
        return;
      }
      in_stack_00000018 = 0;
      in_stack_0000001c = 0;
      in_stack_00000014 = 0x1030002;
      FUN_0c187aaa(0x2c63c578,*(undefined4 *)(unaff_r4 + 0xac),&stack0x0000000c);
      func_0x0c19fb2c();
      return;
    }
  }
  else if ((cVar1 != '\x03') && (cVar1 != '\x05')) {
    return;
  }
  fail_page();
  return;
}


