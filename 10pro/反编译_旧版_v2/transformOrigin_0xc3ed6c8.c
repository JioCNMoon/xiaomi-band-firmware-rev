// transformOrigin @ 0xc3ed6c8  (FUN_0c3a2658)

void transformOrigin(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_14;
  
  if (((*(int *)(param_1 + 0x14c) == param_2) && (iVar1 = func_0x0c31ae94(0x2cb81a74,0), iVar1 != 0)
      ) && (iVar1 = func_0x0c31ae94(0x2cb71ca0,0), iVar1 != 0)) {
    func_0x0c130d20(6,0x2cb81a94,0x2cb81674,0x2cb9d7e0);
    uStack_14 = 0;
    iVar1 = func_0x0c22965c(0x2cd463ec,0,&uStack_14,1,0);
    *(int *)(param_1 + 0x164) = iVar1;
    if (iVar1 < 0) {
      func_0x0c130d20(3,0x2cb81ab4,0x2cb81674,0x2cb9d7e0);
    }
    func_0x0c361024(param_1,*(undefined4 *)(param_1 + 0x14c));
    *(undefined4 *)(param_1 + 0x14c) = 0;
  }
  func_0x0c130d20(4,0x2cb81ae4,0x2cb81674,0x2cb9d7e0,param_2);
  if (*(char *)(param_1 + 0xa0) != '\0') {
    func_0x0c3ed57c(param_1);
  }
  return;
}


