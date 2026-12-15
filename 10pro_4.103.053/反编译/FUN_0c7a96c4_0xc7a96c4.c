// FUN_0c7a96c4 @ 0xc7a96c4  (thumb)

void FUN_0c7a96c4(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 auStack_58 [72];
  
  puVar6 = *(undefined4 **)(param_1 + 0x8c);
  if (puVar6 != (undefined4 *)0x0) {
    if (puVar6[0xd] != 0) {
      FUN_0ca57f88();
      puVar6[0xd] = 0;
    }
    iVar4 = FUN_0c79f5b8(*puVar6);
    puVar6[0xd] = iVar4;
    if (iVar4 != 0) {
      FUN_0c79edec(*puVar6,iVar4,0x2a,0);
    }
    FUN_0c7a9568(param_1 + 0x88);
    FUN_0c7a95c4(param_1 + 0x88);
    piVar5 = *(int **)(param_1 + 0x8c);
    func_0x0c596e18(auStack_58,0,0x40);
    if ((((piVar5 != (int *)0x0) && (piVar5[0xd] != 0)) && (*piVar5 == 0xd0)) &&
       (iVar4 = FUN_0c7a03ac(piVar5[0xd],0x45), iVar4 != 0)) {
      uVar1 = FUN_0c7a0e3c(iVar4,0x45,4);
      uVar2 = FUN_0ca41990(0x2cc98e40,0x2cc98e20,uVar1);
      uVar3 = FUN_0c79f580(uVar1);
      FUN_0ca46938(auStack_58,0x40,uVar2,uVar1,uVar3);
    }
    func_0x0c595ce8(param_1 + 0x1ac,auStack_58);
    return;
  }
  return;
}


