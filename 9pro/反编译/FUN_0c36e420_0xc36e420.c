// FUN_0c36e420 @ 0xc36e420  (thumb)

undefined8 FUN_0c36e420(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *in_stack_00000004;
  
  uVar3 = *in_stack_00000004;
  uVar4 = in_stack_00000004[1];
  iVar1 = FUN_0c36e330();
  piVar5 = *(int **)(iVar1 + 0x30);
  if (piVar5 != (int *)0x0) {
    puVar2 = (undefined1 *)FUN_0c4916d8(8);
    *(undefined4 *)(puVar2 + 4) = 0;
    *puVar2 = 2;
    iVar1 = (**(code **)(*piVar5 + 0xa0))
                      (piVar5,0x2c6a3946,puVar2,*(code **)(*piVar5 + 0xa0),uVar3,uVar4);
    FUN_0c4908d4(puVar2,8);
    if (iVar1 == 0) {
      uVar3 = 1;
      goto LAB_0c36e464;
    }
  }
  uVar3 = 0;
LAB_0c36e464:
  return CONCAT44(1,uVar3);
}


