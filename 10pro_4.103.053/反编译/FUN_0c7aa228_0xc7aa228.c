// FUN_0c7aa228 @ 0xc7aa228  (thumb)

undefined4 FUN_0c7aa228(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc88578,0x2cc95400,0);
  if (iVar1 != 0) {
    iVar2 = FUN_0c1ff808(iVar1,0x2cc95400);
    iVar3 = FUN_0c200298();
    if ((iVar3 != 0) && (param_1 != 0)) {
      *(bool *)param_1 = *(int *)(iVar2 + 0x18) == 1 && *(int *)(iVar2 + 0x1c) == 0;
      FUN_0c1feff0(iVar1);
      goto LAB_0c7aa28c;
    }
  }
  FUN_0c1feff0(iVar1);
  FUN_0ca4ef40(3,0,0x2cc9a454,0x2cc9a444,0x2cde3fa4);
LAB_0c7aa28c:
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc88578,0x2cc95414,0);
  if (iVar1 != 0) {
    iVar2 = FUN_0c1ff808(iVar1,0x2cc95414);
    iVar3 = FUN_0c200298();
    if ((iVar3 != 0) && (param_2 != (undefined4 *)0x0)) {
      *param_2 = *(undefined4 *)(iVar2 + 0x18);
      FUN_0c1feff0(iVar1);
      return 1;
    }
  }
  FUN_0c1feff0(iVar1);
  FUN_0ca4ef40(3,0,0x2cc9a474,0x2cc9a444,0x2cde3fa4);
  return 0;
}


