// FUN_0c36e934 @ 0xc36e934  (thumb)

undefined4 FUN_0c36e934(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_stack_00000004;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined4 *puStack_1c;
  
  uVar4 = *in_stack_00000004;
  uVar5 = in_stack_00000004[1];
  iVar1 = FUN_0c36e330();
  piVar2 = *(int **)(iVar1 + 0x30);
  if (piVar2 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar3 = 0x2c62996e;
    auStack_20[0] = 0;
    puStack_1c = &uStack_24;
    uStack_24 = 0x2c62996e;
    iVar1 = (**(code **)(*piVar2 + 0xa0))
                      (piVar2,0x2c70c55a,auStack_20,*(code **)(*piVar2 + 0xa0),uVar4,uVar5);
    if (iVar1 == 0) {
      uVar3 = *puStack_1c;
    }
    uVar4 = FUN_0c14ea7a(param_1,uVar3);
  }
  return uVar4;
}


