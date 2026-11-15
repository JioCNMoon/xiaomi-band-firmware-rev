/* FBFKF @ 0xc0a4410 */

void FBFKF(int *param_1)

{
  undefined2 uVar1;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  undefined8 uVar2;
  
  *(short *)(unaff_r7 + 0x34) = (short)param_1;
  if (*param_1 == iRam0c0a4448) {
    param_1[1] = iRam0c0a444c;
    return;
  }
  func_0x0c0a9ff4(3,uRam0c0a4460,0x47,uRam0c0a445c,uRam0c0a4458,uRam0c0a4454,uRam0c0a4450);
  uVar2 = func_0x0c0a84d4();
  uVar1 = (undefined2)uVar2;
  *(undefined2 *)(unaff_r6 + 0x2e) = uVar1;
  *(undefined2 *)((int)((ulonglong)uVar2 >> 0x20) + 0x30) = uVar1;
  *(int *)(unaff_r6 + unaff_r10) = unaff_r10;
  *(undefined2 *)(unaff_r6 + 0x30) = uVar1;
  func_0x0c07ee58(*(undefined4 *)((int)uVar2 + 8));
  return;
}

