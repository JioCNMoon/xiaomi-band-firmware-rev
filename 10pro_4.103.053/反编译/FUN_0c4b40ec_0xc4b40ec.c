// FUN_0c4b40ec @ 0xc4b40ec  (thumb)

void FUN_0c4b40ec(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_stack_00000000;
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined4 *puStack_28;
  int iStack_14;
  
  uVar4 = *(undefined4 *)*in_stack_00000000;
  iVar1 = FUN_0c3a0a48(param_1,0x2cc39684);
  if (iVar1 == 0) {
    FUN_0ca3dfe4(0x2cc1df54,0x15f,0);
    software_interrupt(0x54);
    uVar4 = FUN_0c4bb018();
    *puStack_28 = uVar4;
    return;
  }
  uVar2 = FUN_0c3a09f4(param_1);
  func_0x0c596e18(auStack_30,0,0x20);
  iVar3 = FUN_0c4b9448(uVar2,uVar4,auStack_30);
  if (iVar3 == 0) {
    FUN_0c53361c(iVar1,auStack_30);
    if (iStack_2c != 0) {
      FUN_0ca57f88();
    }
    if (iStack_14 != 0) {
      FUN_0ca57f88();
      return;
    }
  }
  return;
}


