// FUN_0c1ddce4 @ 0xc1ddce4  (thumb)

void FUN_0c1ddce4(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < *(ushort *)(param_1 + 0x30)) {
    iVar1 = (uint)*(byte *)(param_1 + 0x36) << 0x1f;
    if ((iVar1 < 0) && (param_3 << 0x18 < 0)) {
      pt_PT(param_1,0x80,iVar1,param_3 << 0x18,param_4);
    }
    *(ushort *)(*(int *)(param_1 + 0x2c) + param_2 * 2) =
         (ushort)param_3 | *(ushort *)(*(int *)(param_1 + 0x2c) + param_2 * 2);
    FUN_0c1ddbfe(param_1,param_2);
  }
  return;
}


