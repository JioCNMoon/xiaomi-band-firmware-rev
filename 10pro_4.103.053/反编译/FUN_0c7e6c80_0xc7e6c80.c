// FUN_0c7e6c80 @ 0xc7e6c80  (thumb)

void FUN_0c7e6c80(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_30;
  int aiStack_2c [3];
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9d188,0x2cc966e4,0x2cde771c);
    return;
  }
  if (piRam201122c8 == (int *)0x0) {
    piVar3 = (int *)func_0x0c596910(0x34);
    piRam201122c8 = piVar3;
    if (piVar3 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cca48b4,0x2cc966e4,0x2cde771c);
      return;
    }
    iVar2 = func_0x0c596660(0xc);
    piVar3[10] = iVar2;
    piVar3 = piRam201122c8;
    iVar2 = FUN_0c7a5a3c(piRam201122c8[9],0);
    piVar4 = piRam201122c8;
    piVar3[9] = iVar2;
    iVar2 = piVar4[9];
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cca48d8,0x2cc966e4,0x2cde771c);
      return;
    }
    (**(code **)(iVar2 + 0x1c))(iVar2,0xc7e5afd,param_2,0);
    (**(code **)(piRam201122c8[9] + 0x18))(piRam201122c8[9],0xc7e5add,param_2,0);
  }
  piVar3 = piRam201122c8;
  piVar4 = (int *)piRam201122c8[10];
  if (piVar4 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cca48f0,0x2cc966e4,0x2cde771c);
  }
  else {
    cVar1 = *(char *)((int)piRam201122c8 + 0x1f);
    *piRam201122c8 = param_2;
    *(undefined1 *)(piVar3 + 0xc) = 0;
    *(undefined1 *)((int)piVar3 + 0x1d) = 0;
    iVar2 = param_3;
    if (cVar1 != '\0') {
      iVar2 = 0x21;
      piVar3[8] = param_3;
      *(undefined1 *)((int)piVar3 + 0x1d) = 1;
    }
    *piVar4 = iVar2;
    aiStack_2c[0] = piVar3[8];
    aiStack_2c[1] = 0;
    uStack_30 = 0;
    aiStack_2c[2] = (int)*(byte *)((int)piVar3 + 0x1d);
    (**(code **)(piVar3[9] + 0xa8))(piVar3[9],aiStack_2c,&uStack_30);
    piVar3 = piRam201122c8;
    *(undefined4 *)(piRam201122c8[10] + 4) = uStack_30;
    if (*(int *)(piVar3[10] + 4) == 0) {
      FUN_0ca4ef40(3,0,0x2cca4910,0x2cc966e4,0x2cde771c);
      return;
    }
    iVar2 = FUN_0c79f528();
    piVar4 = piRam201122c8;
    piVar3[8] = iVar2;
    iVar2 = piVar4[10];
    *(int *)(param_1 + 0x44) = iVar2;
    FUN_0c7e6800(param_2,iVar2,0);
    if (*(int *)piRam201122c8[10] == 0x12) {
      (**(code **)(piRam201122c8[9] + 0x34))(piRam201122c8[9],0xc7e5b35,param_2,0x200e7868);
    }
    *(undefined1 *)(piRam201122c8 + 0xc) = 1;
  }
  return;
}


