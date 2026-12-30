// FUN_0c334324 @ 0xc334324  (thumb)

void FUN_0c334324(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;
  ushort uVar3;
  
  iVar1 = FUN_0c333e84(*(undefined2 *)(param_3 + 0x6c));
  if (iVar1 != 0) {
    if (*(ushort *)(param_3 + 0x72) == 0) {
      uVar3 = *(ushort *)(param_3 + 0x48);
      if (*(ushort *)(param_3 + 0x1c) <= *(ushort *)(param_3 + 0x48)) {
        uVar3 = *(ushort *)(param_3 + 0x1c);
      }
      *(ushort *)(iVar1 + 0x12) = uVar3;
      if ((int)((uint)*(byte *)(iVar1 + 0x15) << 0x1f) < 0) {
        FUN_0c333e0e(iVar1,0x3f);
        *(byte *)(iVar1 + 0x15) = *(byte *)(iVar1 + 0x15) | 2;
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      *(undefined1 *)(iVar1 + 0x14) = uVar2;
    }
    else {
      FUN_0c334294(iVar1,(uint)*(ushort *)(param_3 + 0x72) << 8 | 1);
    }
  }
  FUN_0c070790(param_3);
  return;
}


