// FUN_0c3bdd64 @ 0xc3bdd64  (thumb)

undefined4 FUN_0c3bdd64(int param_1,int param_2,short param_3,short param_4)

{
  int unaff_r5;
  int unaff_r6;
  int in_r12;
  
  while ((param_1 <= unaff_r5 && (param_4 < in_r12))) {
    if (param_2 == (short)(param_4 + param_3)) {
      return *(undefined4 *)(*(int *)(unaff_r6 + 0x94) + param_4 * 0x14 + 8);
    }
    param_4 = param_4 + 1;
    param_1 = (int)(short)(param_3 + param_4);
  }
  return 0;
}


