// _register_hw_interface @ 0xc5a5d65  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _register_hw_interface(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar3 = _DAT_0c5a5df0;
  if (*(char *)(*(int *)(param_1 + 4) + 0x17) == '\0') {
    func_0x0ca4ef40(6,0,_DAT_0c5a5e00,_DAT_0c5a5df4,_DAT_0c5a5df0);
    return;
  }
  cVar1 = *(char *)(param_2 + 0x1a);
  uStack_1c = _DAT_0c5a5dec[3];
  uStack_20 = _DAT_0c5a5dec[2];
  uStack_24 = _DAT_0c5a5dec[1];
  uStack_28 = *_DAT_0c5a5dec;
  if ((byte)(cVar1 - 1) < 8) {
    uVar2 = *(ushort *)((int)&uStack_28 + (uint)(byte)(cVar1 - 1) * 2);
    *(uint *)(param_1 + 0x1c) =
         (*(int *)(param_1 + 0x1c) - (uint)*(ushort *)(param_1 + 0x18)) + (uint)uVar2;
    *(ushort *)(param_1 + 0x18) = uVar2;
    func_0x0ca4ef40(6,0,_DAT_0c5a5df8,_DAT_0c5a5df4,uVar3,cVar1,(uint)uVar2);
    return;
  }
  func_0x0ca4ef40(4,0,_DAT_0c5a5dfc,_DAT_0c5a5df4,_DAT_0c5a5df0,cVar1);
  return;
}


