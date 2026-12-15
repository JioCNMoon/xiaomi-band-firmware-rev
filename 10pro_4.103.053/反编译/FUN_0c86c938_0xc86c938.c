// FUN_0c86c938 @ 0xc86c938  (thumb)

void FUN_0c86c938(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)func_0x0c597308(0x2011689c);
  while (piVar1 != (int *)0x0) {
    if (*(ushort *)(*piVar1 + 0x14) == param_1) goto LAB_0c86c96a;
    piVar1 = (int *)func_0x0c597628(0x2011689c);
  }
  piVar1 = (int *)func_0x0c597308(0x2011688c);
  while (piVar1 != (int *)0x0) {
    if (*(ushort *)(*piVar1 + 0x14) == param_1) goto LAB_0c86c96a;
    piVar1 = (int *)func_0x0c597628(0x2011688c);
  }
LAB_0c86ca3a:
  iVar3 = (**(code **)(iRam200eb21c + 0x50))(param_1);
  if (iVar3 == 0) {
    return;
  }
LAB_0c86c978:
  iVar2 = FUN_0c714c3c(iVar3,param_2);
  if (iVar2 == 0) {
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0x19) << 0x19)) {
      *(byte *)(iVar3 + 0x19) = *(byte *)(iVar3 + 0x19) & 0x3f | 0x40;
      *(undefined4 *)(iVar3 + 0x88) = 0;
      *(undefined4 *)(iVar3 + 0x8c) = 0;
      FUN_0c390d64(0xc869689,iVar3);
    }
    FUN_0c86be30(*(undefined4 *)(iVar3 + 0x14),param_2,param_3,param_4);
    for (piVar1 = (int *)func_0x0c597308(0x2011689c); piVar1 != (int *)0x0;
        piVar1 = (int *)func_0x0c597628(0x2011689c,piVar1)) {
      (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar1 + 0x14));
      for (iVar3 = func_0x0c597308(piVar1 + 3); iVar3 != 0;
          iVar3 = func_0x0c597628(piVar1 + 3,iVar3)) {
      }
    }
    for (piVar1 = (int *)func_0x0c597308(0x2011688c); piVar1 != (int *)0x0;
        piVar1 = (int *)func_0x0c597628(0x2011688c,piVar1)) {
      (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar1 + 0x14));
      for (iVar3 = func_0x0c597308(piVar1 + 3); iVar3 != 0;
          iVar3 = func_0x0c597628(piVar1 + 3,iVar3)) {
      }
    }
  }
  return;
LAB_0c86c96a:
  piVar1 = (int *)func_0x0c5961e0(piVar1 + 3);
  iVar3 = *piVar1;
  if (iVar3 != 0) goto LAB_0c86c978;
  goto LAB_0c86ca3a;
}


