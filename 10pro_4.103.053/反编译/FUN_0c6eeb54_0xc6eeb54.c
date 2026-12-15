// FUN_0c6eeb54 @ 0xc6eeb54  (thumb)

int * FUN_0c6eeb54(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar1 = *(undefined4 *)(param_2 + -8);
  uVar5 = *(undefined4 *)(param_2 + -4);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar2 = FUN_0c8a2ff8(uVar1,uVar5,param_3,0,param_4);
  if (iVar2 != 0) {
    iVar3 = FUN_0c8a2eb0(*(undefined4 *)(param_2 + -8),*(undefined4 *)(param_2 + -4));
    iVar4 = FUN_0c6ee788();
    if (iVar4 != 0) {
      iVar4 = (**(code **)(iVar4 + 0x40))(iVar4,iVar2);
    }
    *(char *)(param_1 + 1) = (char)iVar4;
    *param_1 = iVar2;
    param_1[2] = iVar3;
    return param_1;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  param_1[2] = 0;
  return param_1;
}


