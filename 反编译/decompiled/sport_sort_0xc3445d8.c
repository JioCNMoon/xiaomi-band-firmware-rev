/* sport_sort @ 0xc3445d8 */

void sport_sort(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int unaff_r5;
  int aiStack_14 [2];
  uint uStack_c;
  
  uVar2 = (uint)*(ushort *)(unaff_r5 + 0x2e);
  if ((param_1 != 0) || (uVar1 = 0, uVar2 == 0)) {
    aiStack_14[0] = param_1;
    uStack_c = uVar2;
    uVar1 = func_0x0c110aec(uRam0c344624,0x41);
    if ((int)uVar1 < 0) {
      func_0x0c130d74(6,uRam0c344628);
      return;
    }
    param_3 = aiStack_14;
    uVar2 = uVar1;
  }
  func_0x0c1101f8(uVar1,0xe05,param_3);
  func_0x0c0f9e9c(uVar2);
  return;
}

