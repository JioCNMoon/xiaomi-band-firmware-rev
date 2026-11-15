/* Jx @ 0xc107a8c */

uint Jx(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  
  if (param_3 != 0) {
    uVar1 = func_0x0c0dba64(param_1,param_2,*(undefined4 *)(unaff_r4 + 8),
                            *(undefined4 *)(unaff_r4 + 0xc));
    if (0 < (int)uVar1) {
      uVar4 = *(uint *)(unaff_r4 + 8);
      *(uint *)(unaff_r4 + 8) = uVar4 + uVar1;
      *(uint *)(unaff_r4 + 0xc) =
           *(int *)(unaff_r4 + 0xc) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar4,uVar1);
      return uVar1;
    }
    return 0;
  }
  iVar2 = func_0x0c1241d4(uRam0c107ab8,0x9d,0);
  *(int *)(unaff_r4 + 0x48) = unaff_r4;
  if (*(int *)(iVar2 + 0x14) != 0) {
    func_0x0c13904c();
    *(undefined4 *)(iVar2 + 0x14) = 0;
    return 0;
  }
  iVar3 = func_0x0c1241d4(uRam0c107adc,0x88,0);
  *(int *)(iVar2 + 0x48) = iVar2;
  iVar2 = func_0x0c139110(4);
  if (iVar2 != 0) {
    *(int *)(iVar3 + 0x14) = iVar2;
    return 0;
  }
  func_0x0c130d74(3,uRam0c107b0c,uRam0c107b08);
  return 0xfffffff4;
}

