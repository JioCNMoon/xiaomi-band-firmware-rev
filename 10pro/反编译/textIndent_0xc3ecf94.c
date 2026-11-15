// textIndent @ 0xc3ecf94  (FUN_0c3a2658)

undefined4 textIndent(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  if (*(char *)(param_1 + 0xa0) != '\0') {
    piVar1 = *(int **)(param_1 + 0x154);
    cVar2 = *(char *)(param_1 + 0x150);
    if (((piVar1 != (int *)0x0) && (cVar2 != '\x03')) &&
       (*(code **)(*piVar1 + 0x28) != (code *)&UNK_0c4aba65)) {
      (**(code **)(*piVar1 + 0x28))(piVar1,&uStack_14);
      cVar2 = *(char *)(param_1 + 0x150);
    }
    func_0x0c3ece48(param_1,cVar2 == '\x01');
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    func_0x0c4c8980(param_1 + 0xbc,0,0x40);
    func_0x0c4c8980(param_1 + 0xfc,0,0x40);
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined1 *)(param_1 + 0x150) = 0;
    return 0;
  }
  func_0x0c130d20(6,0x2cb818b0,0x2cb81674,0x2cb818a0);
  return 1;
}


