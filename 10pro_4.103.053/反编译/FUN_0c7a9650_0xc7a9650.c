// FUN_0c7a9650 @ 0xc7a9650  (thumb)

void FUN_0c7a9650(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 auStack_58 [68];
  
  piVar5 = *(int **)(param_1 + 4);
  func_0x0c596e18(auStack_58,0,0x40);
  if ((((piVar5 != (int *)0x0) && (piVar5[0xd] != 0)) && (*piVar5 == 0xd0)) &&
     (iVar1 = FUN_0c7a03ac(piVar5[0xd],0x45), iVar1 != 0)) {
    uVar2 = FUN_0c7a0e3c(iVar1,0x45,4);
    uVar3 = FUN_0ca41990(0x2cc98e40,0x2cc98e20,uVar2);
    uVar4 = FUN_0c79f580(uVar2);
    FUN_0ca46938(auStack_58,0x40,uVar3,uVar2,uVar4);
  }
  func_0x0c595ce8(param_1 + 0x124,auStack_58);
  return;
}


