/* h0FI @ 0xc149edc */

int h0FI(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  undefined4 uStack00000000;
  
  uStack00000000 = uRam0c149f34;
  *(uint *)(unaff_r4 + 0x20) = param_1 + param_3;
  *(uint *)(unaff_r4 + 0x24) = param_2 + (uint)CARRY4(param_1,param_3) + 8;
  iVar1 = func_0x0c14a124();
  if (iVar1 < 0) {
    piVar2 = (int *)func_0x0c124610();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}

