// FUN_0c855424 @ 0xc855424  (thumb)

void FUN_0c855424(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    if (piRam20116600 == (int *)0x0) {
      piRam20116600 = (int *)func_0x0c596910(0x14);
    }
    piVar1 = piRam20116600;
    *piRam20116600 = param_2;
    iVar3 = FUN_0c8532c0();
    piVar2 = piRam20116600;
    piVar1[1] = iVar3;
    iVar3 = piVar2[1];
    *(undefined1 *)(piVar2 + 2) = 0;
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x20))(iVar3,0xc8553a1,param_2,0);
      (**(code **)(piRam20116600[1] + 0x1c))(piRam20116600[1],0xc8552d9,param_2,0);
    }
    FUN_0c8552f0(param_2);
    *(undefined1 *)(piRam20116600 + 2) = 1;
    return;
  }
  return;
}


