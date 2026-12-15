// FUN_0c5ec488 @ 0xc5ec488  (thumb)

undefined4 FUN_0c5ec488(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  if (*(char *)(param_1 + 0xa0) != '\0') {
    piVar1 = *(int **)(param_1 + 0x150);
    cVar2 = *(char *)(param_1 + 0x14c);
    if (((piVar1 != (int *)0x0) && (cVar2 != '\x03')) &&
       (*(code **)(*piVar1 + 0x28) != (code *)0xc5eacb1)) {
      (**(code **)(*piVar1 + 0x28))(piVar1,&uStack_14);
      cVar2 = *(char *)(param_1 + 0x14c);
    }
    FUN_0c5ec250(param_1,cVar2 == '\x01');
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    func_0x0c596e18(param_1 + 0xbc,0,0x40);
    func_0x0c596e18(param_1 + 0xfc,0,0x40);
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined1 *)(param_1 + 0x14c) = 0;
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cc3fc54,0x2cc3f990,0x2cc3fc70);
  return 1;
}


