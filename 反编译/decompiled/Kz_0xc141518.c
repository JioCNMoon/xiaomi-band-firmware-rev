/* Kz @ 0xc141518 */

undefined4 Kz(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined2 unaff_r8;
  
  *(uint *)(unaff_r4 + 0x34) = *(byte *)(param_3 + 5) + 0xc + unaff_r5 + param_3;
  *(undefined2 *)(unaff_r4 + 0x3a) = unaff_r8;
  iVar1 = func_0x0c1415b8();
  if (iVar1 << 0x1e < 0) {
    uVar2 = 0xfffffff5;
    *(undefined2 *)(unaff_r4 + 0x38) = unaff_r8;
  }
  else if (*(short *)(unaff_r4 + 0x3a) == 0) {
    uVar2 = 0;
  }
  else {
    func_0x0c141444();
    uVar2 = 0;
  }
  return uVar2;
}

