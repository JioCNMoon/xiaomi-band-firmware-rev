// FUN_0c62199c @ 0xc62199c  (thumb)

undefined4 FUN_0c62199c(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 == (int *)0x0) {
LAB_0c621a36:
    return 0;
  }
  switch((char)piVar1[4]) {
  case '\x03':
    piVar1[2] = 0;
    piVar1[3] = 0;
    *(undefined1 *)(piVar1 + 0x26) = 0;
    *(undefined1 *)(piVar1 + 4) = 2;
    *(undefined1 *)((int)piVar1 + 0xad) = 0;
    *(undefined2 *)((int)piVar1 + 0xae) = 0;
    func_0x0c5972e8(piVar1[1]);
    FUN_0c620510(piVar1);
    break;
  case '\x04':
    piVar1[2] = 0;
    piVar1[3] = 0;
    *(undefined1 *)(piVar1 + 0x26) = 0;
    *(undefined1 *)(piVar1 + 4) = 3;
    *(undefined1 *)((int)piVar1 + 0xad) = 0;
    *(undefined2 *)((int)piVar1 + 0xae) = 0;
    func_0x0c5972e8(piVar1[1]);
    FUN_0c620984(piVar1);
    break;
  case '\x05':
    break;
  case '\x06':
    if (piVar1[0x2d] != 0) {
      func_0x0c596ec8();
      piVar1[0x2d] = 0;
    }
  case '\x01':
  case '\x02':
  case '\a':
    if (*piVar1 != 0) {
      (**(code **)(*piVar1 + 0x54))();
    }
    *(undefined1 *)(piVar1 + 4) = 0;
    func_0x0c5972e8(piVar1[1]);
    FUN_0c621300(piVar1[1]);
    if (*piVar1 != 0) {
      (**(code **)(*piVar1 + 0xc))();
    }
    break;
  default:
    goto LAB_0c621a36;
  }
  return 1;
}


