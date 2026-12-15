// FUN_0c86c060 @ 0xc86c060  (thumb)

void FUN_0c86c060(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  
  FUN_0c86be30(param_2,param_3,param_4,param_5);
  for (piVar1 = (int *)func_0x0c597308(0x2011689c); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0c597628(0x2011689c,piVar1)) {
    (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar1 + 0x14));
    for (iVar2 = func_0x0c597308(piVar1 + 3); iVar2 != 0; iVar2 = func_0x0c597628(piVar1 + 3,iVar2))
    {
    }
  }
  for (piVar1 = (int *)func_0x0c597308(0x2011688c); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0c597628(0x2011688c,piVar1)) {
    (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar1 + 0x14));
    for (iVar2 = func_0x0c597308(piVar1 + 3); iVar2 != 0; iVar2 = func_0x0c597628(piVar1 + 3,iVar2))
    {
    }
  }
  return;
}


