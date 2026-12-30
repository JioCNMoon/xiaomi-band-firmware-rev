// FUN_0c1bad94 @ 0xc1bad94  (thumb)

void FUN_0c1bad94(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x10);
  switch(param_4) {
  case -7:
    if (*(byte *)(param_3 + 0xb) < 0x40) {
      (**(code **)(iVar2 + 4))(iVar2 + 0x10);
      return;
    }
  case -8:
    FUN_0c1b3ab0(iVar2);
    return;
  default:
LAB_0c1bae28:
    FUN_0c130d20(6,0x2cb3a5b4,param_4);
  case -3:
    heapcheck();
code_r0x0c1bae36:
    *(undefined1 *)(iVar2 + 0x68) = 0;
    return;
  case -2:
  case -1:
    break;
  }
  if (*(char *)(iVar2 + 0x68) != '\x02') {
    iVar3 = *(int *)(param_3 + 8);
    piVar1 = *(int **)(param_3 + 0xc);
    *(int **)(iVar3 + 4) = piVar1;
    *piVar1 = iVar3;
    *(undefined4 *)(param_3 + 8) = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    piVar1 = *(int **)(iVar2 + 0x5c);
    *(int *)(iVar2 + 0x5c) = param_3 + 8;
    *(int *)(param_3 + 8) = iVar2 + 0x58;
    *(int **)(param_3 + 0xc) = piVar1;
    *piVar1 = param_3 + 8;
    if (*(char *)(iVar2 + 0x68) == '\0') {
      iVar3 = *(int *)(iVar2 + 0x5c);
      *(undefined1 *)(iVar2 + 0x68) = 1;
      while (iVar2 + 0x58 != iVar3) {
        param_4 = *(int *)(iVar3 + -8);
        if (param_4 != 0) {
          FUN_0c124180(0x2cb3a3ec,0x1604,0);
          goto LAB_0c1bae28;
        }
        FUN_0c1b9d48(iVar2,iVar3 + -8);
        iVar3 = *(int *)(iVar2 + 0x5c);
      }
      goto code_r0x0c1bae36;
    }
  }
  return;
}


