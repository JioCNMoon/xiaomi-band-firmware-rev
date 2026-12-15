// FUN_0c8b826c @ 0xc8b826c  (thumb)

void FUN_0c8b826c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0x24);
  do {
    for (piVar2 = (int *)*piVar3; piVar2 != piVar3; piVar2 = (int *)*piVar2) {
      uVar1 = *(ushort *)(piVar2 + 6);
      piVar2[8] = 0xff7fffff;
      piVar2[7] = 0;
      piVar2[9] = 0;
      switch(uVar1 >> 0xc) {
      case 1:
      case 3:
      case 5:
        FUN_0c8bda0c(uVar1,piVar2);
        break;
      case 2:
        FUN_0c8bd6d8(uVar1,piVar2);
        break;
      case 4:
        FUN_0c8be688(uVar1,piVar2,param_3,(uVar1 >> 0xc) - 1,param_4);
      }
    }
    piVar3 = piVar3 + 2;
  } while (piVar3 != (int *)(param_1 + 0x9c));
  return;
}


