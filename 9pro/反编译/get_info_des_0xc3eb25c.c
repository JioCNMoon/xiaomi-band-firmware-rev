// get_info_des @ 0xc3eb25c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3eb328) */

undefined4 get_info_des(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  uint unaff_r5;
  
  *(undefined2 *)(param_3 + 0xc) = 0xb3ec;
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = (int)&UNK_0c3eb3ec;
  func_0x0c06b0e8(6,0x2c648194,0x2c75a462,0x2c75b4f0,
                  unaff_r5 << 0x18 | (unaff_r5 >> 8 & 0xff) << 0x10 | (unaff_r5 >> 0x10 & 0xff) << 8
                  | unaff_r5 >> 0x18,&UNK_0c3eb3ec,unaff_r5 * param_3 + 1);
  func_0x0c44e9c0(&UNK_0c3eb644);
  func_0x0c109120(&UNK_0c3eb644,0,1);
  func_0x0c1009cc(&UNK_0c3eb644,0x2c75c034,0);
  return 1;
}


