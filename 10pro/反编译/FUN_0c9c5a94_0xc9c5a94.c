// FUN_0c9c5a94 @ 0xc9c5a94  (thumb)

void FUN_0c9c5a94(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (((param_3 != 0) || (iVar3 = FUN_0c9c1554((undefined4 *)(param_1 + 0x1c)), iVar3 == 0)) ||
     (*(char *)((int)param_2 + 9) != *(char *)(param_1 + 0x25))) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    *(undefined4 *)(param_1 + 0x1c) = *param_2;
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    uStack_2c = *param_2;
    uStack_28 = param_2[1];
    uVar1 = param_2[2];
    for (iVar3 = *(int *)(param_1 + 0xc); iVar3 != param_1 + 8; iVar3 = *(int *)(iVar3 + 4)) {
      while( true ) {
        uStack_2c = CONCAT22(uStack_2c._2_2_,*(undefined2 *)(iVar3 + 8));
        if (*(char *)(param_2 + 2) == '\0') {
          uStack_28 = FUN_0c9c4c98(param_2[1]);
          pcVar4 = *(code **)(iVar3 + 0x10);
        }
        else {
          pcVar4 = *(code **)(iVar3 + 0x10);
        }
        if (pcVar4 != (code *)0x0) break;
        iVar3 = *(int *)(iVar3 + 4);
        if (iVar3 == param_1 + 8) {
          return;
        }
      }
      (*pcVar4)(*(undefined4 *)(iVar3 + 0xc),uStack_2c,uStack_28,uVar1,*(undefined4 *)(iVar3 + 0x18)
               );
    }
  }
  return;
}


