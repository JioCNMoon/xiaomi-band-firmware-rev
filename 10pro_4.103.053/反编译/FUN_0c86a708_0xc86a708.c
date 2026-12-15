// FUN_0c86a708 @ 0xc86a708  (thumb)

int FUN_0c86a708(uint param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    piVar1 = (int *)func_0x0c597308(0x2011689c);
    while (piVar1 != (int *)0x0) {
      if (*(ushort *)(*piVar1 + 0x14) == param_1) goto LAB_0c86a744;
      piVar1 = (int *)func_0x0c597628(0x2011689c);
    }
    piVar1 = (int *)func_0x0c597308(0x2011688c);
    while (piVar1 != (int *)0x0) {
      if (*(ushort *)(*piVar1 + 0x14) == param_1) {
LAB_0c86a744:
        puVar2 = (undefined4 *)func_0x0c597308(piVar1 + 3);
        if (puVar2 == (undefined4 *)0x0) {
          return 0;
        }
        iVar4 = 0;
        puVar3 = (undefined4 *)(param_2 + -4);
        do {
          puVar3 = puVar3 + 1;
          *puVar3 = *puVar2;
          puVar2 = (undefined4 *)func_0x0c597628(piVar1 + 3);
          iVar4 = iVar4 + 1;
          if (puVar2 == (undefined4 *)0x0) {
            return iVar4;
          }
        } while (param_3 != iVar4);
        return iVar4;
      }
      piVar1 = (int *)func_0x0c597628(0x2011688c);
    }
  }
  return 0;
}


