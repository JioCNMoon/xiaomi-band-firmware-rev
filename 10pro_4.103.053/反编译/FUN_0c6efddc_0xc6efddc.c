// FUN_0c6efddc @ 0xc6efddc  (thumb)

undefined4 * FUN_0c6efddc(undefined4 *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar2 = *(int *)(param_2 + -0x10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (((iVar2 != 0) && (iVar2 = (**(code **)(iVar2 + 0x78))(), iVar2 != 0)) &&
     (puVar3 = (undefined4 *)func_0x0c597308(), puVar3 != (undefined4 *)0x0)) {
    if (param_3 != 0) {
      do {
        puVar3 = (undefined4 *)func_0x0c597628(iVar2,puVar3);
        iVar5 = iVar5 + 1;
        if (puVar3 == (undefined4 *)0x0) {
          return param_1;
        }
      } while (param_3 != iVar5);
    }
    uVar4 = FUN_0c8a2eb0(*puVar3,puVar3[1]);
    uVar1 = (**(code **)(*(int *)(param_2 + -0x10) + 0x40))(*(int *)(param_2 + -0x10),puVar3);
    *param_1 = puVar3;
    *(undefined1 *)(param_1 + 1) = uVar1;
    param_1[2] = uVar4;
    return param_1;
  }
  return param_1;
}


