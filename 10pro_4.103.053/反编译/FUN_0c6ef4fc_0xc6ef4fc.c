// FUN_0c6ef4fc @ 0xc6ef4fc  (thumb)

int * FUN_0c6ef4fc(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)FUN_0c8a2fb0(param_3);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_0c8a2eb0(*puVar1,puVar1[1]);
    iVar3 = FUN_0c6ee788();
    if (iVar3 != 0) {
      iVar3 = (**(code **)(iVar3 + 0x40))(iVar3,puVar1);
    }
    *(char *)(param_1 + 1) = (char)iVar3;
    *param_1 = (int)puVar1;
    param_1[2] = iVar2;
    return param_1;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  param_1[2] = 0;
  return param_1;
}


