// FUN_0c5e9284 @ 0xc5e9284  (thumb)

void FUN_0c5e9284(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined1 auStack_50 [8];
  ushort uStack_48;
  uint uStack_44;
  
  uVar1 = uRam2cdbc564;
  *(undefined1 *)(param_1 + 0xcf9) = 0;
  FUN_0c54f124(param_1,uVar1,0x32,0);
  FUN_0c54f124(param_1,0x2cd93e0c,0x19,0);
  func_0x0c596e18(auStack_50,0,0x40);
  uStack_48 = *(ushort *)(param_1 + 0xcfc);
  uVar2 = (uint)uStack_48;
  if (uVar2 == 0) {
    uStack_60 = uVar2;
    uStack_5c = uVar2;
    uStack_58 = uVar2;
    uStack_54 = uVar2;
    FUN_0ca61a5c(1,&uStack_60);
    uStack_44 = uStack_60;
  }
  else {
    uStack_44 = *(uint *)(param_1 + 0xd00);
  }
  if (-1 < *(int *)(param_1 + 0x28)) {
    FUN_0c287554(*(int *)(param_1 + 0x28),auStack_50,uRam2cdbc248);
  }
  FUN_0ca4ef40(6,0,0x2cc3ef00,0x2cc3eeac,uStack_48,uStack_44);
  *(undefined1 *)(param_1 + 0xcfa) = 0;
  *(undefined2 *)(param_1 + 0xcfc) = 0;
  *(undefined4 *)(param_1 + 0xd00) = 0;
  FUN_0cb16a24();
  return;
}


