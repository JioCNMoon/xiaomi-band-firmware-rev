// FUN_0c86c108 @ 0xc86c108  (thumb)

void FUN_0c86c108(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return;
  }
  uVar3 = param_4;
  iVar1 = FUN_0c86ba04();
  if (iVar1 == 0) {
    iVar1 = 0x200eaec8;
    do {
      if (param_1 == *(int *)(iVar1 + 0x14)) goto LAB_0c86c126;
      iVar1 = *(int *)(iVar1 + 0x4c);
    } while (iVar1 != 0);
  }
  else {
LAB_0c86c126:
    if (*(char *)(iVar1 + 0x2f) != '\x04') {
      FUN_0c86be30(param_1,param_2,param_3,param_4,uVar3);
      for (piVar2 = (int *)func_0x0c597308(0x2011689c); piVar2 != (int *)0x0;
          piVar2 = (int *)func_0x0c597628(0x2011689c,piVar2)) {
        (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar2 + 0x14));
        for (iVar1 = func_0x0c597308(piVar2 + 3); iVar1 != 0;
            iVar1 = func_0x0c597628(piVar2 + 3,iVar1)) {
        }
      }
      for (piVar2 = (int *)func_0x0c597308(0x2011688c); piVar2 != (int *)0x0;
          piVar2 = (int *)func_0x0c597628(0x2011688c,piVar2)) {
        (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar2 + 0x14));
        for (iVar1 = func_0x0c597308(piVar2 + 3); iVar1 != 0;
            iVar1 = func_0x0c597628(piVar2 + 3,iVar1)) {
        }
      }
      for (piVar2 = (int *)func_0x0c597308(0x2011689c); piVar2 != (int *)0x0;
          piVar2 = (int *)func_0x0c597628(0x2011689c,piVar2)) {
        (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar2 + 0x14));
        for (iVar1 = func_0x0c597308(piVar2 + 3); iVar1 != 0;
            iVar1 = func_0x0c597628(piVar2 + 3,iVar1)) {
        }
      }
      for (piVar2 = (int *)func_0x0c597308(0x2011688c); piVar2 != (int *)0x0;
          piVar2 = (int *)func_0x0c597628(0x2011688c,piVar2)) {
        (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar2 + 0x14));
        for (iVar1 = func_0x0c597308(piVar2 + 3); iVar1 != 0;
            iVar1 = func_0x0c597628(piVar2 + 3,iVar1)) {
        }
      }
    }
  }
  return;
}


