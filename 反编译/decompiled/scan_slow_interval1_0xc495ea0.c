/* scan_slow_interval1 @ 0xc495ea0 */

void scan_slow_interval1(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r8;
  undefined4 in_cr15;
  
  coprocessor_loadlong(8,in_cr15,param_2 + 0x37c);
  *(short *)(param_2 + 0x37e) = (short)unaff_r4;
  func_0x0c4c89d4(*unaff_r4,0,0x58);
  puVar1 = puRam0c495eec;
  uVar2 = *unaff_r8;
  *puRam0c495ee8 = unaff_r6;
  *puVar1 = unaff_r6;
  func_0x0c99f4ec(uVar2);
  *unaff_r8 = unaff_r6;
  if (*unaff_r4 != 0) {
    func_0x0c4c7afc();
    *unaff_r4 = 0;
  }
  *unaff_r5 = 0;
  return;
}

