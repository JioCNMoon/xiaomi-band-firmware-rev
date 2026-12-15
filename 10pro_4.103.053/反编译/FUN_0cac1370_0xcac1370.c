// FUN_0cac1370 @ 0xcac1370  (thumb)

uint FUN_0cac1370(undefined2 *param_1,ushort *param_2,uint param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_2 + 0x16) + 0x2f4) + 0xe);
  if ((param_3 <= *param_2) && (param_3 != 0)) {
    *param_1 = (short)param_3;
    iVar6 = *(int *)(param_2 + 0x16);
    uVar5 = (uint)param_2[6];
    FUN_0c1e80b8(*(undefined4 *)(iVar6 + 0x2f0));
    iVar3 = *(int *)(param_2 + 0x14);
    if (iVar3 != 0) {
      if (param_3 < *param_2) {
        func_0x0cbbb388(param_1 + 1,uVar5 * (param_3 - 1) + iVar3,uVar5);
      }
      else {
        iVar2 = uVar5 * (*param_2 - 1);
        uVar4 = (uint)param_2[2] - uVar5 * (param_2[2] / uVar5) & 0xffff;
        if (uVar4 != 0) {
          uVar5 = uVar4;
        }
        func_0x0cbbb388(param_1 + 1,iVar2 + iVar3,uVar5,uVar4,param_4);
      }
      FUN_0c1e80ec(*(undefined4 *)(iVar6 + 0x2f0));
      return uVar5 + 2 & 0xffff;
    }
    FUN_0c1e80ec(*(undefined4 *)(iVar6 + 0x2f0));
    iVar3 = FUN_0caaf2b4(0x2cd0f060);
    if (iVar3 != 0) {
      FUN_0c1e805c(0x2cd0f3d0,0x2ce47608,uVar1);
    }
  }
  return 0;
}


