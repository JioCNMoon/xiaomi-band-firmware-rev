/* smooth @ 0xc3f069c */

void smooth(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined2 *)(param_4 + 0x14) = unaff_r4;
  uRam0000001c = SUB42(param_1,0);
  *(undefined2 *)(param_3 + 0x1a) = uRam0000001c;
  *(undefined2 *)(unaff_r7 + 0x1c) = unaff_r4;
  *(undefined2 *)(unaff_r6 + 0x1a) = unaff_r4;
  *(undefined2 *)(param_3 + 0x12) = unaff_r4;
  func_0x0c3f0504();
  (**(code **)(*param_1 + 4))(param_1);
  return;
}

