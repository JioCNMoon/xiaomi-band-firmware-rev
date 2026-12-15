// FUN_0c9e91f4 @ 0xc9e91f4  (thumb)

undefined4 FUN_0c9e91f4(int param_1,int param_2,int param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0x3e);
  uVar2 = (uint)*(ushort *)(param_1 + 0x48);
  iVar6 = (uVar3 - *(ushort *)(param_1 + 0x3c)) + uVar2;
  if (uVar2 <= (iVar6 - uVar2 * (iVar6 / (int)uVar2)) + param_4) {
    return 0xfffffff4;
  }
  uVar4 = uVar2 - uVar3;
  if (param_4 <= uVar2 - uVar3) {
    uVar4 = param_4;
  }
  iVar5 = uVar4 * 4;
  iVar6 = param_4 - uVar4;
  uVar2 = param_4;
  func_0x0cbbb388(*(int *)(param_1 + 0x44) + uVar3 * 4,param_3,iVar5,uVar3,param_4);
  if (param_2 == 0) {
    if (iVar6 != 0) {
      func_0x0cbbb388(*(undefined4 *)(param_1 + 0x44),param_3 + iVar5,iVar6 * 4);
    }
  }
  else {
    func_0x0cbbb388(*(int *)(param_1 + 0x40) + (uint)*(ushort *)(param_1 + 0x3e),param_2,uVar4,
                    (uint)*(ushort *)(param_1 + 0x3e),uVar2);
    if (iVar6 != 0) {
      func_0x0cbbb388(*(undefined4 *)(param_1 + 0x44),param_3 + iVar5,iVar6 * 4);
      func_0x0cbbb388(*(undefined4 *)(param_1 + 0x40),param_2 + uVar4,iVar6);
    }
  }
  param_4 = *(ushort *)(param_1 + 0x3e) + param_4;
  *(ushort *)(param_1 + 0x3e) =
       (short)param_4 - *(ushort *)(param_1 + 0x48) * (short)(param_4 / *(ushort *)(param_1 + 0x48))
  ;
  FUN_0ca28594(param_1 + 0x50,2,1);
  if (*(char *)(param_1 + 9) == '\0') {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x2c);
  iVar6 = *piVar1;
  if (*(int *)(param_1 + 0x30) << 0x1d < 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    return 0xfffffff4;
  }
  if (-1 < iVar6) {
    if (iVar6 == 0x7fffffff) {
      return 0;
    }
    ExclusiveAccess(piVar1);
    iVar5 = *piVar1;
    if (iVar5 == iVar6) {
      *piVar1 = iVar6 + 1;
      param_1 = 0;
    }
    if (iVar5 == iVar6 && param_1 == 0) {
      return 0;
    }
  }
  FUN_0ca67ffc();
  return 0;
}


