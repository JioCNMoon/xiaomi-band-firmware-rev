/* verify_device_key_signature @ 0xc91e5b4 */

void verify_device_key_signature(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  int *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 in_cr13;
  undefined4 in_cr14;
  
  coprocessor_movefromRt(0xd,7,1,in_cr13,in_cr14);
  func_0x0c971834();
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar1 = unaff_r6[1];
  uVar2 = unaff_r6[2];
  *(undefined4 *)(unaff_r4 + 0xd0) = *unaff_r6;
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar1;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar2;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar3 = unaff_r4 + 0xd1;
  }
  *unaff_r5 = iVar3;
  return;
}

