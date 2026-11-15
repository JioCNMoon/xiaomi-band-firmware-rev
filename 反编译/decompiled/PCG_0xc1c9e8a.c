/* PCG @ 0xc1c9e8a */

undefined4 PCG(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r6;
  
  if (param_3 < 0) {
    uVar2 = (uint)*(ushort *)(unaff_r6 + 0x10);
  }
  else {
    uVar2 = (uint)*(byte *)(unaff_r6 + 0x10);
  }
  if (uVar2 == param_4) {
    return 1;
  }
  uVar1 = func_0x0c1c9dc4(param_1,param_2,uRam0c1c9ed8);
  return uVar1;
}

