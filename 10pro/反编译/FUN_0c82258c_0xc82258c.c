// FUN_0c82258c @ 0xc82258c  (thumb)

undefined8 FUN_0c82258c(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  int in_stack_00000000;
  int in_stack_00000004;
  
  if (in_stack_00000000 == 3) {
    piVar1 = (int *)FUN_0c81f69c();
    if (piVar1 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar1 + 0x34))();
      if ((int)uVar4 != 0) {
        uVar2 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar4 >> 0x20),
                             *(undefined4 *)(in_stack_00000004 + 8),
                             *(undefined4 *)(in_stack_00000004 + 0xc));
        iVar3 = FUN_0c803528(param_1,(int)uVar4,uVar2,in_stack_00000004,
                             *(undefined8 *)(in_stack_00000004 + 0x10));
        uVar4 = FUN_0c7d6b60(param_1,*(undefined4 *)(iVar3 + 4));
        return uVar4;
      }
      FUN_0c85475c(3,0x2cc960e0,0x2cc9e25c,0x58,0x2cc9e2e8,0x2cc9e290,0x2cb343d8,0x2cc9e270);
      FUN_0c124180(0x2cc9e324,0x58,0);
    }
    FUN_0c85475c(2,0x2cc99368,0x2cc9e25c,0x58);
  }
  return 0x300000000;
}


