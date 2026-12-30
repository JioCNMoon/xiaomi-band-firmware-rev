// FUN_0c17a964 @ 0xc17a964  (thumb)

undefined4 FUN_0c17a964(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  
  iVar1 = loca_id(param_1,param_3[1]);
  if (iVar1 == 0) {
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb120,*param_3);
  }
  else {
    iVar2 = FUN_0c11361c(iVar1,param_1 + 0x30,0x400);
    FUN_0c17cf4c(iVar1);
    if (-1 < iVar2) {
      (**(code **)(param_1 + 0x1c))(param_1,0x2ccbbf4c,param_1 + 0x30);
      return 0;
    }
    pcVar4 = *(code **)(param_1 + 0x18);
    puVar3 = (undefined4 *)FUN_0c1245bc();
    (*pcVar4)(param_1,0x2ccdb138,0x2cb327a4,0x2cb2dc34,*puVar3);
  }
  return 0xffffffff;
}


