// FUN_0c1d22f4 @ 0xc1d22f4  (thumb)

undefined4 FUN_0c1d22f4(int param_1,int param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  
  if (param_4 <= param_3) {
    return 0;
  }
  if (*(char *)(param_2 + 7) < '\0') {
    uVar3 = FUN_0c1d21a4();
    return uVar3;
  }
  iVar5 = param_4 - param_3;
  pbVar6 = (byte *)(param_2 + 0x10 + param_3);
  iVar4 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 0xc) < iVar5 + iVar4) {
    iVar4 = FUN_0c1d20bc(param_1,iVar5 + iVar4,0,iVar4,param_4);
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    iVar4 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_0c1d2324;
LAB_0c1d2380:
    func_0x0c4c8db0(iVar4 + 0x10 + *(int *)(param_1 + 4),pbVar6,iVar5);
  }
  else {
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_0c1d2380;
LAB_0c1d2324:
    if (iVar5 < 1) goto LAB_0c1d235e;
    *(ushort *)(*(int *)(param_1 + 4) + (iVar4 + 8) * 2) =
         (ushort)*(byte *)(param_2 + 0x10 + param_3);
    if (iVar5 != 1) {
      pbVar2 = pbVar6;
      do {
        pbVar1 = pbVar2 + 1;
        *(ushort *)
         (*(int *)(param_1 + 4) + (int)(pbVar2 + (*(int *)(param_1 + 8) - (int)pbVar6) + 9) * 2) =
             (ushort)*pbVar1;
        pbVar2 = pbVar1;
      } while (pbVar1 != pbVar6 + iVar5 + -1);
    }
  }
  iVar4 = *(int *)(param_1 + 8);
LAB_0c1d235e:
  *(int *)(param_1 + 8) = iVar4 + iVar5;
  return 0;
}


