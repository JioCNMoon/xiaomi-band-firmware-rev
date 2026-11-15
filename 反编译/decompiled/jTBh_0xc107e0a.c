/* jTBh @ 0xc107e0a */

void jTBh(uint param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_r6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    func_0x0c10948c();
    iVar1 = func_0x0c10944c();
    param_1 = iVar1 + param_1;
  }
  if (0 < (int)param_1) {
    uVar2 = *(uint *)(unaff_r6 + 8);
    *(uint *)(unaff_r6 + 8) = uVar2 + param_1;
    *(uint *)(unaff_r6 + 0xc) =
         *(int *)(unaff_r6 + 0xc) + ((int)param_1 >> 0x1f) + (uint)CARRY4(uVar2,param_1);
  }
  return;
}

