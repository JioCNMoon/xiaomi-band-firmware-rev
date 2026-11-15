// left_btn @ 0xc3b3560  (FUN_0c3a2658)

undefined4 left_btn(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  if (param_2 != 0x2cd464bc) {
    if (param_2 == 0x2cd4643c) {
      func_0x0c130d20(6,0x2cb79b08,0x2cb79840);
      if (*param_4 == '\x03') {
        *(undefined1 *)(param_1 + 0x21) = 1;
      }
      else if (*param_4 == '\x04') {
        *(undefined1 *)(param_1 + 0x21) = 0;
      }
    }
    return 0;
  }
  func_0x0c130d20(6,0x2cb79ae4,0x2cb79840);
  func_0x0c3b33ac(param_1,param_4);
  return 0;
}


