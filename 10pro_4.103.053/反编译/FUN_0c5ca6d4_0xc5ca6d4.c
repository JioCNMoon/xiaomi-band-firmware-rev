// FUN_0c5ca6d4 @ 0xc5ca6d4  (thumb)

void FUN_0c5ca6d4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_18;
  undefined4 uStack_4;
  
  uVar1 = FUN_0c54f31c(param_1,0x2cdbc224,0,3);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  uVar1 = FUN_0c54f31c(param_1,0x2cdbc224,1,3);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  uStack_18 = func_0x0c5961a8();
  FUN_0ca4ef40(6,0,0x2cc3b3d4,0x2cc3b160);
  uVar1 = func_0x0c597460();
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  iVar2 = func_0x0c597460();
  *(int *)(param_1 + 0x2c) = iVar2;
  if ((*(int *)(param_1 + 0x28) != 0) && (iVar2 != 0)) {
    func_0x0c5963a0(*(int *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x88) = 0;
    FUN_0c5ca2b4(param_1);
    uStack_18 = 0;
    FUN_0c54f0a8(param_1,0x2cd80e58,0,0);
    uStack_18 = 0;
    FUN_0c54f0a8(param_1,0x2ce0a778,0,0);
    uStack_18 = 0;
    FUN_0c54f0a8(param_1,0x2cd80e50,0,0);
    uStack_18 = 0;
    FUN_0c54f0a8(param_1,0x2cd80ea8,0,0);
    uStack_18 = 0;
    FUN_0c54f0a8(param_1,0x2cd93e0c,0x19,400000);
    return;
  }
  uStack_4 = 0x2cc3b160;
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc3b3e8,apuStack_24);
  }
  return;
}


