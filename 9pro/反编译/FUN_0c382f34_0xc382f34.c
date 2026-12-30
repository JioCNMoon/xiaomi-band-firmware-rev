// FUN_0c382f34 @ 0xc382f34  (thumb)

void FUN_0c382f34(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_2 + 4);
  func_0x0c434c78(puVar2[2],0x2c67cf2a);
  uVar1 = *(byte *)(param_1 + 600) & 0xfd;
  if ((*(byte *)(param_1 + 600) & 0xfd) != 0) {
    uVar1 = (uint)(short)-(short)*puVar2;
  }
  FUN_0c1c25d8(*(undefined4 *)(param_1 + 0x14),uVar1);
  return;
}


