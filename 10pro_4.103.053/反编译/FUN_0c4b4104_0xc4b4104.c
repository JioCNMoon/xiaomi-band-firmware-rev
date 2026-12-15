// FUN_0c4b4104 @ 0xc4b4104  (thumb)

void FUN_0c4b4104(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_stack_00000000;
  undefined1 auStack_60 [4];
  int iStack_5c;
  undefined4 *puStack_58;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_14;
  
  uVar4 = *(undefined4 *)*in_stack_00000000;
  iVar1 = FUN_0c3a0a48(param_1,0x2cc39684);
  if (iVar1 == 0) {
    uVar2 = 0xc4ba76b;
    uVar4 = FUN_0ca3dfe4(0x2cc1df54,0x14a,0);
    software_interrupt(0x54);
    iStack_40 = iVar1;
    uStack_3c = param_1;
    puStack_38 = (undefined1 *)&uStack_30;
    uStack_34 = uVar2;
    iVar1 = FUN_0c3a0a48(uVar4,0x2cc39684);
    if (iVar1 == 0) {
      FUN_0ca3dfe4(0x2cc1df54,0x15f,0);
      software_interrupt(0x54);
      uVar4 = FUN_0c4bb018();
      *puStack_58 = uVar4;
      return;
    }
    uVar4 = FUN_0c3a09f4(uVar4);
    func_0x0c596e18(auStack_60,0,0x20);
    iVar3 = FUN_0c4b9448(uVar4,uStack_30,auStack_60);
    if (iVar3 == 0) {
      FUN_0c53361c(iVar1,auStack_60);
      if (iStack_5c != 0) {
        FUN_0ca57f88();
      }
      if (iStack_44 != 0) {
        FUN_0ca57f88();
        return;
      }
    }
    return;
  }
  uVar2 = FUN_0c3a09f4(param_1);
  func_0x0c596e18(&uStack_30,0,0x20);
  iVar3 = FUN_0c4b9448(uVar2,uVar4,&uStack_30);
  if (iVar3 == 0) {
    FUN_0c533768(iVar1,&uStack_30);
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


