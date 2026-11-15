/* AlgoSnap @ 0xc326294 */

void AlgoSnap(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *unaff_r4;
  int unaff_r7;
  
  if (param_2 == 0 && param_3 == 0) {
    *unaff_r4 = param_4;
    unaff_r4[1] = param_1;
    param_3 = param_4;
  }
  func_0x0c12a890(unaff_r7 + 8,uRam0c3262dc,param_4 - param_3);
  uVar1 = uRam0c3262e0;
  *(int *)(unaff_r7 + 4) = unaff_r7 + 0x124;
  func_0x0c12a950(unaff_r7 + 0x1e,uVar1);
  func_0x0c130d74(6,uRam0c3262e4,unaff_r7 + 8);
  return;
}

