// FUN_0c7aa080 @ 0xc7aa080  (thumb)

void FUN_0c7aa080(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 auStack_58 [64];
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  if (param_1 == 0) {
    puVar6 = *(undefined4 **)(param_3 + 0x8c);
    if (puVar6 != (undefined4 *)0x0) {
      if (puVar6[0xd] != 0) {
        FUN_0ca57f88();
        puVar6[0xd] = 0;
      }
      uVar4 = FUN_0c79f5b8(*puVar6);
      puVar6[0xd] = uVar4;
      FUN_0c7a9568(param_3 + 0x88);
      FUN_0c7a95c4(param_3 + 0x88);
      piVar5 = *(int **)(param_3 + 0x8c);
      func_0x0c596e18(auStack_58,0,0x40,uStack_18);
      if ((((piVar5 != (int *)0x0) && (piVar5[0xd] != 0)) && (*piVar5 == 0xd0)) &&
         (iVar1 = FUN_0c7a03ac(piVar5[0xd],0x45), iVar1 != 0)) {
        uVar4 = FUN_0c7a0e3c(iVar1,0x45,4);
        uVar2 = FUN_0ca41990(0x2cc98e40,0x2cc98e20,uVar4);
        uVar3 = FUN_0c79f580(uVar4);
        FUN_0ca46938(auStack_58,0x40,uVar2,uVar4,uVar3);
      }
      func_0x0c595ce8(param_3 + 0x1ac,auStack_58);
      return;
    }
  }
  else if ((param_1 == 1) && (*(int *)(param_3 + 0x45c) == 0)) {
    uVar4 = (**(code **)(*(int *)(param_3 + 0x88) + 0x58))(0xf0018,0xc7a9e31,0,param_3);
    *(undefined4 *)(param_3 + 0x45c) = uVar4;
    return;
  }
  return;
}


