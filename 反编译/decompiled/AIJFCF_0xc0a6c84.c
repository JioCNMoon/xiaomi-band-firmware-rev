/* AIJFCF @ 0xc0a6c84 */

void AIJFCF(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int unaff_r7;
  int iStack000001b0;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_c;
  
  iStack_c = (int)*(char *)(param_4 + *(char *)(param_3 + unaff_r7));
  iStack000001b0 = param_4;
  if (param_1 != 0) {
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    iStack_28 = param_1;
    uVar1 = func_0x0c07fca8();
    uStack_24 = CONCAT31(uStack_24._1_3_,uVar1);
    func_0x0c0a6830(*(undefined4 *)(iRam0c0a6cd4 + 300),&iStack_28,0);
    return;
  }
  func_0x0c0a68dc(*(undefined4 *)(iRam0c0a6cd4 + 300),0);
  return;
}

