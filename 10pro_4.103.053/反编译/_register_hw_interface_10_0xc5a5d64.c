// _register_hw_interface_10 @ 0xc5a5d64  (thumb)

void _register_hw_interface_10(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x17) == '\0') {
    FUN_0ca4ef40(6,0,0x2cc376bc,0x2cc37010,0x2cc373a4);
    return;
  }
  cVar1 = *(char *)(param_2 + 0x1a);
  uStack_1c = uRam2cdbe4a0;
  uStack_20 = uRam2cdbe49c;
  uStack_24 = uRam2cdbe498;
  uStack_28 = uRam2cdbe494;
  if ((byte)(cVar1 - 1) < 8) {
    uVar2 = *(ushort *)((int)&uStack_28 + (uint)(byte)(cVar1 - 1) * 2);
    *(uint *)(param_1 + 0x1c) =
         (*(int *)(param_1 + 0x1c) - (uint)*(ushort *)(param_1 + 0x18)) + (uint)uVar2;
    *(ushort *)(param_1 + 0x18) = uVar2;
    FUN_0ca4ef40(6,0,0x2cc376f0,0x2cc37010,0x2cc373a4,cVar1,(uint)uVar2);
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc37718,0x2cc37010,0x2cc373a4,cVar1);
  return;
}


