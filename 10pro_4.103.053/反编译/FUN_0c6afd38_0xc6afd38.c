// FUN_0c6afd38 @ 0xc6afd38  (thumb)

void FUN_0c6afd38(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  cVar1 = *(char *)(param_2 + 0x2d);
  if (cVar1 == '\x11') {
    if (*(code **)(param_2 + 0x68) != (code *)0x0) {
      (**(code **)(param_2 + 0x68))(param_2);
      *(undefined1 *)(param_2 + 0x2d) = 0x12;
    }
  }
  else if ((cVar1 != '\x12') && (cVar1 != '\x05')) goto SUB_0c5972e8;
  if (*(code **)(param_2 + 0x70) != (code *)0x0) {
    (**(code **)(param_2 + 0x70))(param_2);
    *(undefined1 *)(param_2 + 0x2d) = 4;
    iVar2 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
    if (((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x44), iVar2 != 0)) &&
       (*(int *)(iVar2 + 0x24) != 0)) {
      FUN_0c90ebe4();
      func_0x0c597748(*(undefined4 *)(iVar2 + 0x24));
      *(undefined4 *)(iVar2 + 0x24) = 0;
    }
    FUN_0c81e9d0();
  }
SUB_0c5972e8:
  (*(code *)0x1c02f85d)(param_1);
  return;
}


