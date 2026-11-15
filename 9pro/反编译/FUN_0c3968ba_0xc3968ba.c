//  @ 0xc3968ba  (thumb)

void FUN_0c3968ba(undefined4 param_1,short param_2,short param_3,short param_4)

{
  short sVar1;
  short unaff_r5;
  int iStack00000000;
  
  sVar1 = unaff_r5 - (param_4 - param_3 * param_2);
  iStack00000000 = (int)sVar1;
  if (iStack00000000 < 0) {
    iStack00000000 = (int)(short)(sVar1 + 0x168);
  }
  func_0x0c1d8286(param_1,0,100);
  func_0x0c1dc7ac();
  func_0x0c1dc728();
  return;
}


