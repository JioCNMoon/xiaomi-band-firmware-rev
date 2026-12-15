// FUN_0c3d7ab8 @ 0xc3d7ab8  (thumb)

void FUN_0c3d7ab8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 in_stack_00000000;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  
  FUN_0c3d76e4(1,0x2cc11cb8,0x2cc18924,0xac,0x2cc18848,0x2cc18924);
  iVar1 = FUN_0c2784a4(0,&uStack_30);
  if (iVar1 == 0) {
    uVar3 = (uint)((ulonglong)uStack_30 * 1000000000);
    uStack_34 = FUN_0ca9dd58(uVar3 + uStack_28,
                             iStack_2c * 1000000000 +
                             (int)((ulonglong)uStack_30 * 1000000000 >> 0x20) +
                             ((int)uStack_28 >> 0x1f) + (uint)CARRY4(uVar3,uStack_28),1000000,0);
    FUN_0c3a0c7c(param_1,in_stack_00000000,&uStack_34);
    return;
  }
  uVar2 = FUN_0c27b2fc();
  FUN_0c3d76c0(3,0x2cc18948,0x2cc18924,0xb5,0x2cc18848,0x2cc18924,uVar2);
  FUN_0c3a0ce0(param_1,in_stack_00000000,iVar1,uVar2);
  return;
}


