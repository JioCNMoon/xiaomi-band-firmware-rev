// FUN_0c7f4c5c @ 0xc7f4c5c  (FUN_0c3a2658)

undefined8 FUN_0c7f4c5c(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 *in_stack_00000004;
  undefined4 uVar4;
  undefined1 auStack_19 [5];
  
  uVar4 = uRam2013ceb4;
  iVar1 = set_flex_grow();
  if ((iVar1 != 0) && (piVar3 = *(int **)(iVar1 + 0x28), piVar3 != (int *)0x0)) {
    auStack_19[0] = 0;
    remove_style_all(param_1,auStack_19,*in_stack_00000004,in_stack_00000004[1],uVar4);
    puVar2 = (undefined1 *)func_0x0c689664(8);
    if (puVar2 != (undefined1 *)0x0) {
      *(undefined4 *)(puVar2 + 4) = 0;
    }
    *puVar2 = 3;
    puVar2[4] = auStack_19[0];
    iVar1 = (**(code **)(*piVar3 + 0xac))(piVar3,0x2cc9926c,puVar2);
    func_0x0c688864(puVar2,8);
    if (iVar1 == 0) {
      return 0x100000001;
    }
  }
  return 0x100000000;
}


