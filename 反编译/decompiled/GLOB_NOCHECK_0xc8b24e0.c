/* GLOB_NOCHECK @ 0xc8b24e0 */

void GLOB_NOCHECK(float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int unaff_r4;
  int iVar3;
  int *unaff_r5;
  int unaff_r7;
  float in_s15;
  
  *(undefined4 *)(unaff_r7 + 4) = in_r3;
  func_0x0c971364(param_1 / in_s15,(undefined4 *)(unaff_r7 + 4),2);
  if ((int)((uint)*(byte *)(unaff_r4 + 700) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r4 + 0x2c4),*(uint *)(unaff_r4 + 700) & 0xfffffffe);
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 8);
  uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r4 + 700) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r4 + 0x2c0) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x2c4) = uVar2;
  if ((int)((uint)*(byte *)(unaff_r4 + 700) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r4 + 0x2c4);
  }
  else {
    iVar3 = unaff_r4 + 0x2bd;
  }
  *unaff_r5 = iVar3;
  return;
}

