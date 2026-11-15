//  @ 0xc3de93c  (thumb)

int FUN_0c3de93c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_118 [256];
  
  iVar3 = *(int *)(param_1 + 0x58);
  if (*(int *)(iVar3 + 0x38) == 0) {
LAB_0c3de9d2:
    iVar3 = 1;
  }
  else {
    iVar1 = FUN_0c3de648(*(undefined4 *)(param_1 + 0x60),param_3);
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c75619f,0x2c69dc67,0x2c75817b);
    }
    else {
      func_0x0c45ffc8(param_2,auStack_118);
      func_0x0c478536(auStack_118,0x2c65f041,0x100);
      func_0x0c478536(auStack_118,*(undefined4 *)(iVar1 + 0x10),0x100);
      uVar2 = func_0x0c1e0b70(*(undefined4 *)(iVar1 + 0x10),auStack_118);
      *(undefined4 *)(param_1 + 0x34) = uVar2;
      iVar3 = func_0x0c1e65f0(*(undefined4 *)(iVar1 + 0x10),*(undefined2 *)(iVar3 + 0x30),0);
      *(int *)(param_1 + 0x38) = iVar3;
      if ((iVar3 != 0) && (iVar3 != 0x2c681730)) goto LAB_0c3de9d2;
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      func_0x0c1e0c1c();
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    iVar3 = *(int *)(param_1 + 0x34);
    if (iVar3 != 0) {
      func_0x0c474294();
      iVar3 = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
  }
  return iVar3;
}


