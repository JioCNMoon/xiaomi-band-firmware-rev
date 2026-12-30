// FUN_0c9c1640 @ 0xc9c1640  (thumb)

void FUN_0c9c1640(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar1 = FUN_0c9c1554((undefined4 *)(param_1 + 0x1c));
  if ((iVar1 == 0) || (*(char *)((int)param_2 + 9) != *(char *)(param_1 + 0x25))) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    *(undefined4 *)(param_1 + 0x1c) = *param_2;
    *(undefined4 *)(param_1 + 0x20) = uVar2;
    *(undefined4 *)(param_1 + 0x24) = uVar3;
    uStack_2c = *param_2;
    uStack_28 = param_2[1];
    uVar2 = param_2[2];
    for (iVar1 = *(int *)(param_1 + 0xc); iVar1 != param_1 + 8; iVar1 = *(int *)(iVar1 + 4)) {
      while( true ) {
        uStack_2c = CONCAT22(uStack_2c._2_2_,*(undefined2 *)(iVar1 + 8));
        if (*(char *)(param_2 + 2) == '\0') {
          uStack_28 = FUN_0c9c4c98(param_2[1]);
          pcVar4 = *(code **)(iVar1 + 0x10);
        }
        else {
          pcVar4 = *(code **)(iVar1 + 0x10);
        }
        if (pcVar4 != (code *)0x0) break;
        iVar1 = *(int *)(iVar1 + 4);
        if (iVar1 == param_1 + 8) {
          return;
        }
      }
      (*pcVar4)(*(undefined4 *)(iVar1 + 0xc),uStack_2c,uStack_28,uVar2,*(undefined4 *)(iVar1 + 0x18)
               );
    }
  }
  return;
}


