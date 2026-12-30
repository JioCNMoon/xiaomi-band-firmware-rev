// sensor_uv @ 0xc4022cc  (FUN_0c3a2658)

void sensor_uv(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((*(short *)(param_2 + 8) == 0x18) || (iVar1 = func_0x0c4c8cc8(0x2cd198dc), iVar1 == 1)) {
    iVar1 = func_0x0c4c8210(param_2);
    iVar2 = func_0x0c4c79e0(param_2);
    if (iVar1 == 0x16) {
      puVar3 = (undefined4 *)func_0x0c4c8da8(param_2);
      *puVar3 = *(undefined4 *)(iVar2 + 0x44);
      return;
    }
    if (iVar1 == 0x18) {
      func_0x0c401d68(param_2);
      return;
    }
  }
  return;
}


