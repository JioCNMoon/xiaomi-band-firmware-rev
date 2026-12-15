// FUN_0c80b754 @ 0xc80b754  (thumb)

void FUN_0c80b754(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = iRam20114170;
  if (param_2 == 2) {
    piVar2 = (int *)func_0x0c5971d0(iRam20114170 + 0x74);
    FUN_0c808b2c(piVar2 + 2,param_1);
    if (*(char *)((int)piVar2 + 0x1f) == '\x03') {
      *(undefined1 *)(iVar1 + 0x84) = 1;
      FUN_0c808f2c(piVar2,0);
    }
    else {
      FUN_0c808f2c(piVar2,0);
    }
  }
  else {
    piVar2 = (int *)func_0x0c5971d0(iRam20114170 + 0x68);
    FUN_0c808b2c(piVar2 + 2,param_1);
    if (*(char *)((int)piVar2 + 0x1f) == '\x03') {
      *(undefined1 *)(iVar1 + 0x84) = 1;
    }
    FUN_0c808f2c(piVar2,0);
    if ((param_2 == 1) && (*(char *)(param_1 + 0xc) != '\x0f')) {
      FUN_0c80974c(piVar2);
      goto LAB_0c80b7a2;
    }
  }
  piVar2[0x10] = 5;
  piVar2[0x11] = 0;
LAB_0c80b7a2:
  iVar3 = *(int *)(iVar1 + 0x80);
  *(int *)(iVar1 + 0x80) = iVar3 + 1;
  *piVar2 = iVar3;
  *(undefined1 *)(iVar1 + 0x84) = 0;
  *(undefined1 *)(piVar2 + 0x14) = 1;
  return;
}


