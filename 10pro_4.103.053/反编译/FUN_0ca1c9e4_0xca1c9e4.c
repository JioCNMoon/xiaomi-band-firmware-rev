// FUN_0ca1c9e4 @ 0xca1c9e4  (thumb)

uint FUN_0ca1c9e4(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  
  if (((param_1 != 0) && (param_3 != (int *)0x0)) && (*param_3 != 0)) {
    if ((*(ushort *)(param_1 + 0x10) & 0xf) == 3) {
      iVar1 = FUN_0ca4ed4c(param_2,0x100);
      iVar2 = FUN_0ca4ed4c(param_1 + 0x24,0x100);
      if (iVar2 + 1 + iVar1 < 0x101) {
        FUN_0ca46938(param_2 + iVar1,0x100 - iVar1,0x2cbee124,param_1 + 0x24);
        uVar3 = (*(code *)*param_3)(param_2,param_3[1]);
        *(undefined1 *)(param_2 + iVar1) = 0;
        return uVar3;
      }
    }
    return 0;
  }
  FUN_0ca3dfe4(0x2ccf8f4c,0x48,0);
  FUN_0ca1ca80();
  return (uint)(*(uint *)(unaff_r4 + 0xc) <= *(uint *)(unaff_r4 + 0x14));
}


