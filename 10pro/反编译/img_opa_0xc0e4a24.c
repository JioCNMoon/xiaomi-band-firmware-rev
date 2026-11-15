// img_opa @ 0xc0e4a24  (FUN_0c3a2658)

undefined4 img_opa(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_3 & 3) != 1) {
    func_0x0c130d20(3,0x2cb248b0,0x2ccbe4ec,param_4,param_4);
    return 0xfffffff3;
  }
  iVar1 = func_0x0c1390bc(8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = uRam200ee8a4;
    *(int *)(param_1 + 0x14) = iVar1;
    return 0;
  }
  func_0x0c130d20(3,0x2cb248d4,0x2ccbe4ec,0,param_4);
  return 0xfffffff4;
}


