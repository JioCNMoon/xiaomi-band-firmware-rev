// nb_NO @ 0xc1dece6  (thumb)

void nb_NO(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  while( true ) {
    uVar2 = uVar1 & 0xffff;
    if ((int)((uint)*(ushort *)(param_2 + 0x26) * (uint)*(ushort *)(param_2 + 0x24)) <= (int)uVar2)
    break;
    if (*(int *)(*(int *)(param_2 + 0x28) + uVar2 * 4) != 0) {
      func_0x0c1d8498();
      *(undefined4 *)(*(int *)(param_2 + 0x28) + uVar2 * 4) = 0;
    }
    uVar1 = uVar1 + 1;
  }
  if (*(int *)(param_2 + 0x28) != 0) {
    func_0x0c1d8498();
  }
  if (*(int *)(param_2 + 0x2c) != 0) {
    func_0x0c1d8498();
  }
  if (*(int *)(param_2 + 0x30) != 0) {
    func_0x0c1d8498();
  }
  return;
}


