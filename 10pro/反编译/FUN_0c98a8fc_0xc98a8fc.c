// FUN_0c98a8fc @ 0xc98a8fc  (thumb)

void FUN_0c98a8fc(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar2;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int in_r12;
  
  unaff_r7[6] = param_1;
  unaff_r7[7] = param_3 - param_2;
  unaff_r7[9] = param_4 + param_2;
  if (unaff_r6 < in_r12) {
    unaff_r7[6] = (((unaff_r6 * unaff_r5) / in_r12 + unaff_r9) - unaff_r8) - param_1;
    unaff_r7[8] = (unaff_r5 + unaff_r6 * unaff_r5) / in_r12 + unaff_r9 + unaff_r8 + param_1;
    func_0x0ca00978();
  }
  if (unaff_r6 != 0) {
    iVar2 = unaff_r5 * (unaff_r6 + -1);
    iVar1 = *(ushort *)(unaff_r4 + 0xb2) - 1;
    unaff_r7[6] = ((iVar2 / iVar1 + unaff_r9) - unaff_r8) - param_1;
    unaff_r7[8] = (unaff_r5 + iVar2) / iVar1 + unaff_r9 + unaff_r8 + param_1;
    func_0x0ca00978();
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0xcc) << 0x1f)) {
    func_0x0ca01028();
    return;
  }
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  unaff_r7[7] = unaff_r4;
  unaff_r7[6] = 0;
  *unaff_r7 = unaff_r7[6];
  unaff_r7[1] = unaff_r7[7];
  unaff_r7[2] = unaff_r7[8];
  unaff_r7[3] = unaff_r7[9];
  unaff_r7[4] = unaff_r7[10];
  unaff_r7[5] = unaff_r7[0xb];
  func_0x0ca00580(uRam2010329c);
  func_0x0ca01028();
  return;
}


