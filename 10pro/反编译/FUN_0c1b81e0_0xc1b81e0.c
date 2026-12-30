// FUN_0c1b81e0 @ 0xc1b81e0  (thumb)

void FUN_0c1b81e0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  switch(param_4) {
  case -7:
    if (*(byte *)(param_3 + 0xb) < 0x40) {
      (**(code **)(param_1 + 4))(param_1 + 0x10);
      return;
    }
  case -8:
    FUN_0c1b3ab0(param_1);
    return;
  default:
LAB_0c1b8274:
    FUN_0c130d20(6,0x2cb3a5b4,param_4);
  case -3:
    heapcheck();
code_r0x0c1b8282:
    *(undefined1 *)(param_1 + 0x68) = 0;
    return;
  case -2:
  case -1:
    break;
  }
  if (*(char *)(param_1 + 0x68) != '\x02') {
    iVar2 = *(int *)(param_3 + 8);
    piVar1 = *(int **)(param_3 + 0xc);
    *(int **)(iVar2 + 4) = piVar1;
    *piVar1 = iVar2;
    *(undefined4 *)(param_3 + 8) = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    piVar1 = *(int **)(param_1 + 0x5c);
    *(int *)(param_1 + 0x5c) = param_3 + 8;
    *(int *)(param_3 + 8) = param_1 + 0x58;
    *(int **)(param_3 + 0xc) = piVar1;
    *piVar1 = param_3 + 8;
    if (*(char *)(param_1 + 0x68) == '\0') {
      iVar2 = *(int *)(param_1 + 0x5c);
      *(undefined1 *)(param_1 + 0x68) = 1;
      while (param_1 + 0x58 != iVar2) {
        param_4 = *(int *)(iVar2 + -8);
        if (param_4 != 0) {
          FUN_0c124180(0x2cb3a3ec,0x1604,0);
          goto LAB_0c1b8274;
        }
        FUN_0c1b9d48(param_1,iVar2 + -8);
        iVar2 = *(int *)(param_1 + 0x5c);
      }
      goto code_r0x0c1b8282;
    }
  }
  return;
}


