// FUN_0c3d7ca8 @ 0xc3d7ca8  (thumb)

void FUN_0c3d7ca8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *in_stack_00000000;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_44 [40];
  
  uVar1 = FUN_0c3a09f4();
  func_0x0c596e18(auStack_44,0,0x21);
  iVar2 = FUN_0c2813e8(auStack_44,0x21,0xd);
  if (iVar2 == 0) {
    FUN_0c3a0218(&uStack_50,uVar1);
    FUN_0c3a0150(auStack_58,uVar1,auStack_44);
    FUN_0c3a0240(uVar1,0x2cc18970,uStack_50,uStack_4c,0x2cc18970);
    uVar3 = extraout_r1;
    if (in_stack_00000000 != (int *)0x0) {
      iVar2 = *in_stack_00000000;
      iVar5 = in_stack_00000000[1];
      iVar4 = in_stack_00000000[2];
      if (iVar2 == 0) {
        if (iVar5 != 0) {
          FUN_0c3a0bd0(param_1,iVar5,0x2cc18a10,0);
        }
      }
      else {
        FUN_0c3a0bd0(param_1,iVar2,&uStack_50);
      }
      FUN_0c3a0bd0(param_1,iVar4);
      FUN_0c3a0c34(param_1,iVar2);
      FUN_0c3a0c34(param_1,iVar5);
      FUN_0c3a0c34(param_1,iVar4);
      uVar3 = extraout_r1_00;
    }
    FUN_0c3a0250(uVar1,uVar3,uStack_50,uStack_4c);
  }
  else {
    FUN_0c3d76c0(3,0x2cc189b8,0x2cc18a24,0xe4);
    if (in_stack_00000000 != (int *)0x0) {
      iVar6 = *in_stack_00000000;
      iVar4 = in_stack_00000000[1];
      iVar5 = in_stack_00000000[2];
      if (iVar4 != 0) {
        FUN_0c3a0bd0(param_1,iVar4,0x2cc18a40,iVar2);
      }
      FUN_0c3a0bd0(param_1,iVar5);
      FUN_0c3a0c34(param_1,iVar6);
      FUN_0c3a0c34(param_1,iVar4);
      FUN_0c3a0c34(param_1,iVar5);
      return;
    }
  }
  return;
}


