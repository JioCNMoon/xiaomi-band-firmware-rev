// FUN_0c1ddc02 @ 0xc1ddc02  (thumb)

void FUN_0c1ddc02(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sStack_28;
  short sStack_26;
  short sStack_24;
  ushort uStack_22;
  short sStack_20;
  short sStack_1e;
  
  if ((param_2 != param_4) && (param_2 < *(ushort *)(param_1 + 0x30))) {
    FUN_0c1ba580(&sStack_28,*(int *)(param_1 + 0x28) + param_2 * 8);
    FUN_0c1ba580(&sStack_20,param_1 + 0x14);
    iVar1 = FUN_0c434ef0(param_1);
    iVar2 = FUN_0c1c96b0(param_1,0);
    send_search_devices_cmd(param_1);
    iVar3 = FUN_0c1d7944();
    iVar3 = (int)(short)(iVar3 / 10);
    if (iVar1 < iVar3) {
      iVar1 = iVar3;
    }
    if (iVar2 < iVar3) {
      iVar2 = iVar3;
    }
    sStack_28 = (sStack_28 + sStack_20) - (short)iVar1;
    sStack_24 = (short)iVar1 + sStack_20 + sStack_24;
    sStack_26 = (sStack_26 + sStack_1e) - (short)iVar2;
    uStack_22 = (short)iVar2 + sStack_1e + uStack_22;
    if ((*(ushort *)(param_1 + 0x34) == param_2) &&
       ((int)((uint)*(ushort *)(*(int *)(param_1 + 0x2c) + (uint)*(ushort *)(param_1 + 0x34) * 2) <<
             0x16) < 0)) {
      sStack_26 = ~uStack_22 + sStack_26 * 2;
    }
    FUN_0c1bb34e(param_1,&sStack_28);
  }
  return;
}


