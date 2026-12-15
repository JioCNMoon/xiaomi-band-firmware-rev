// FUN_0c3d75cc @ 0xc3d75cc  (thumb)

void FUN_0c3d75cc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *in_stack_00000000;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_44 [40];
  
  piVar3 = *(int **)*in_stack_00000000;
  uVar1 = FUN_0c3a09f4();
  func_0x0c596e18(auStack_44,0,0x21);
  iVar2 = FUN_0c2813e8(auStack_44,0x21,0xd);
  if (iVar2 == 0) {
    FUN_0c3a0218(&uStack_50,uVar1);
    FUN_0c3a0150(auStack_58,uVar1,auStack_44);
    FUN_0c3a0240(uVar1,0x2cc18970,uStack_50,uStack_4c,0x2cc18970);
    uVar4 = extraout_r1;
    if (piVar3 != (int *)0x0) {
      iVar2 = *piVar3;
      iVar6 = piVar3[1];
      iVar5 = piVar3[2];
      if (iVar2 == 0) {
        if (iVar6 != 0) {
          FUN_0c3a0bd0(param_1,iVar6,0x2cc18a10,0);
        }
      }
      else {
        FUN_0c3a0bd0(param_1,iVar2,&uStack_50);
      }
      FUN_0c3a0bd0(param_1,iVar5);
      FUN_0c3a0c34(param_1,iVar2);
      FUN_0c3a0c34(param_1,iVar6);
      FUN_0c3a0c34(param_1,iVar5);
      uVar4 = extraout_r1_00;
    }
    FUN_0c3a0250(uVar1,uVar4,uStack_50,uStack_4c);
  }
  else {
    FUN_0c3d76c0(3,0x2cc189b8,0x2cc18a24,0xe4);
    if (piVar3 != (int *)0x0) {
      iVar7 = *piVar3;
      iVar5 = piVar3[1];
      iVar6 = piVar3[2];
      if (iVar5 != 0) {
        FUN_0c3a0bd0(param_1,iVar5,0x2cc18a40,iVar2);
      }
      FUN_0c3a0bd0(param_1,iVar6);
      FUN_0c3a0c34(param_1,iVar7);
      FUN_0c3a0c34(param_1,iVar5);
      FUN_0c3a0c34(param_1,iVar6);
      return;
    }
  }
  return;
}


