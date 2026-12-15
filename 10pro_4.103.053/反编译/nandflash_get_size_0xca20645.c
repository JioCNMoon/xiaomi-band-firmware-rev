// nandflash_get_size @ 0xca20645  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nandflash_get_size(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 == (int *)0x0) {
    func_0x0ca3dfe4(_DAT_0ca20698,0x283,0,param_4,param_4);
  }
  else {
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + 0x30);
    if (iVar5 != 0) {
      uVar4 = *(uint *)(param_2 + 0x10);
      iVar2 = *(int *)(param_2 + 0x14);
      if ((((-1 < iVar2) && (uVar6 = piVar1[2], iVar2 < (int)(uint)(uVar4 < uVar6))) &&
          (uVar3 = *(uint *)(param_2 + 8), uVar3 != 0)) &&
         (iVar2 = iVar2 + (uint)CARRY4(uVar3,uVar4), bVar7 = uVar6 < uVar3 + uVar4,
         (int)(-(uint)bVar7 - iVar2) < 0 == (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)bVar7)))) {
        *(uint *)(param_2 + 4) = iVar5 + *piVar1 + uVar4;
        return 0;
      }
    }
  }
  return 0xffffffe7;
}


