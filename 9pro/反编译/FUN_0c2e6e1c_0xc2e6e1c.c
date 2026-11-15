//  @ 0xc2e6e1c  (thumb)

int FUN_0c2e6e1c(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x0c2fe30c(param_2,0x426,0x1a4,param_4,param_4);
  if (-1 < iVar1) {
    iVar2 = func_0x0c2ff0fc(iVar1,param_1,4);
    if (iVar2 == 4) {
      iVar2 = func_0x0c1e7d80((uint)(*(int *)param_1 << 0xb) >> 0x15,
                              ((uint)*(ushort *)(param_1 + 2) << 0x10) >> 0x15,*param_1 & 0x1f);
      iVar3 = func_0x0c2ff0fc(iVar1,*(undefined4 *)(param_1 + 8),iVar2);
      if (iVar2 == iVar3) {
        func_0x0c2fdba4(iVar1);
        return 0;
      }
    }
    func_0x0c2fdba4(iVar1);
    iVar1 = -1;
  }
  return iVar1;
}


