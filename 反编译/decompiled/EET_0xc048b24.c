/* EET @ 0xc048b24 */

undefined4 EET(int param_1,uint param_2,int param_3,byte *param_4)

{
  uint unaff_r4;
  int unaff_r5;
  int unaff_r8;
  int in_lr;
  
  do {
    *(undefined4 *)(param_1 + param_3 * 4) = *(undefined4 *)(unaff_r8 + param_2 * 4);
    *(byte *)(in_lr + param_3) = *param_4;
    param_3 = param_3 + 1;
    do {
      param_2 = param_2 + 1;
      if (*(byte *)(unaff_r5 + 8) < param_2) {
        func_0x0c04cc00();
        return 1;
      }
      param_4 = param_4 + 1;
    } while (*param_4 == unaff_r4);
  } while( true );
}

