// FUN_0c3b2000 @ 0xc3b2000  (thumb)

bool FUN_0c3b2000(int param_1,short param_2)

{
  ushort uVar1;
  
  uVar1 = param_2 + *(short *)(param_1 + 0x22);
  *(ushort *)(param_1 + 0x22) = uVar1;
  return *(ushort *)(param_1 + 0x20) <= uVar1;
}


